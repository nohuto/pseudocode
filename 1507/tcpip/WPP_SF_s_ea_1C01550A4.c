/*
 * XREFs of WPP_SF_s @ 0x1C01550A4
 * Callers:
 *     IpAttachNlClient @ 0x1C0094C90 (IpAttachNlClient.c)
 *     Ipv4AttachFlProvider @ 0x1C009FF50 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C00A00A0 (Ipv6AttachFlProvider.c)
 *     IpDetachNlClient @ 0x1C00A3370 (IpDetachNlClient.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C00A33E0 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IpAttachNsiClient @ 0x1C00A5160 (IpAttachNsiClient.c)
 *     IppStartValidater @ 0x1C00A6140 (IppStartValidater.c)
 *     IppStartLoopback @ 0x1C00A6280 (IppStartLoopback.c)
 *     IpDetachFlProvider @ 0x1C0154980 (IpDetachFlProvider.c)
 *     IpDetachNsiClient @ 0x1C0154A10 (IpDetachNsiClient.c)
 *     IppDetachFlProviderComplete @ 0x1C0154C90 (IppDetachFlProviderComplete.c)
 *     IppWaitFlc @ 0x1C0154E70 (IppWaitFlc.c)
 *     IppWaitModules @ 0x1C0154EDC (IppWaitModules.c)
 *     IppWaitNsip @ 0x1C0154F80 (IppWaitNsip.c)
 *     IppWaitNlp @ 0x1C01654F0 (IppWaitNlp.c)
 *     WfpTraceEnterFunction @ 0x1C018EBA8 (WfpTraceEnterFunction.c)
 *     IppCleanupModules @ 0x1C01EF3E4 (IppCleanupModules.c)
 *     IppStopModules @ 0x1C01EF494 (IppStopModules.c)
 *     IPSecCanOffloadV1 @ 0x1C020A94C (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C020B064 (IPSecCanOffloadV2.c)
 *     IppStartModules @ 0x1C02149E0 (IppStartModules.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v5; // r10
  __int64 v6; // r10
  const char *v7; // rcx

  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  v7 = "NULL";
  if ( a4 )
    v7 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           v7,
           v6,
           0LL);
}
