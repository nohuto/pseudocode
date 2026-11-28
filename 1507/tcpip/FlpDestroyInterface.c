/*
 * XREFs of FlpDestroyInterface @ 0x1C00986DC
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0073210 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C00799A0 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FlUnbindAdapter @ 0x1C0094F20 (FlUnbindAdapter.c)
 *     FllpCreateLoopbackInterface @ 0x1C009596C (FllpCreateLoopbackInterface.c)
 *     FlSetAllWolPatternParameters @ 0x1C0096160 (FlSetAllWolPatternParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C0096350 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlBindAdapter @ 0x1C0096B50 (FlBindAdapter.c)
 *     FlpDestroyClientInterface @ 0x1C0098698 (FlpDestroyClientInterface.c)
 *     FltpUninitializeInterface @ 0x1C00A7B20 (FltpUninitializeInterface.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00B1334 (FlpProcessIsolationConfiguration.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C00B13E0 (FlpDeleteStaleIsolationConfiguration.c)
 *     FlSetAllInterfaceParameters @ 0x1C00B3140 (FlSetAllInterfaceParameters.c)
 *     FlRdmaBindAdapter @ 0x1C00B32D0 (FlRdmaBindAdapter.c)
 *     FlpDisableIsolationConfiguration @ 0x1C0180B08 (FlpDisableIsolationConfiguration.c)
 *     FlGetAllInterfaceParameters @ 0x1C0180F80 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C0181050 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C0181260 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C0185388 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 *     FlRdmaNsiGetAllInterfaceParameters @ 0x1C0185970 (FlRdmaNsiGetAllInterfaceParameters.c)
 *     FlRdmaUnbindAdapter @ 0x1C0185BC0 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C0185E30 (FlRdmapNSINotificationWorkerRoutine.c)
 *     FllDeleteInterfaceComplete @ 0x1C018F1A0 (FllDeleteInterfaceComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpDestroyInterface(char *P)
{
  __int64 v1; // rdi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v4; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v5; // rcx

  v1 = *((_QWORD *)P + 4);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(P + 152));
  IoFreeWorkItem(*((PIO_WORKITEM *)P + 12));
  v3 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 10);
  if ( v3 )
    ExFreeCacheAwareRundownProtection(v3);
  v4 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 9);
  if ( v4 )
    ExFreeCacheAwareRundownProtection(v4);
  v5 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)P + 8);
  if ( v5 )
    ExFreeCacheAwareRundownProtection(v5);
  ExFreePoolWithTag(P, 0);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v1 + 304) + 32LL), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v1 + 304) + 16LL));
}
