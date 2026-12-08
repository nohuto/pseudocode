/*
 * XREFs of KiInitializeDynamicProcessorDpc
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     KeAddProcessorAffinityEx
 *     KeIpiGenericCall
 *     KeRestoreMtrrBroadcast
 *     KeSetAffinityProcess
 *     KeSignalCallDpcSynchronize
 *     KiConfigureCooperativeIdleSearchTargets
 *     KiConfigureProcessorBlock
 *     KiConfigureSchedulingInformation
 *     KiConfigureSubNodeShareCounts
 *     KiFinalizeCoreControlBlockAssignment
 *     KiInitializeProcessor
 *     KiIpiSendPacket
 *     KiIpiStallOnPacketTargets
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReconfigureSubNodeSchedulingInformation
 *     memset_0
 */

__int64 __fastcall KiInitializeDynamicProcessorDpc(
        __int64 a1,
        __int64 *a2,
        volatile signed __int32 *a3,
        unsigned __int64 a4)
{
  __int64 v7; // rax
  unsigned __int8 CurrentIrql; // bl
  __int64 v9; // rcx
  char v10; // dl
  __int64 result; // rax
  _DWORD Context[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v14[264]; // [rsp+58h] [rbp-A8h] BYREF

  memset_0(v14, 0, 0x100uLL);
  if ( (unsigned int)KeSignalCallDpcSynchronize(a4) )
  {
    v7 = *a2;
    *(_OWORD *)&Context[1] = 0LL;
    Context[0] = *(_DWORD *)(v7 + 36);
    Context[1] = KeGetPcr()->Prcb.Number;
    Context[2] = KeNumberProcessors_0 - 1;
    Context[3] = KeNumberProcessors_0 - 1;
    Context[4] = 0;
    KeIpiGenericCall((PKIPI_BROADCAST_WORKER)KiUpdateNumberProcessorsIpi, (ULONG_PTR)Context);
    KiInitializeProcessor(*a2);
    KiConfigureProcessorBlock((struct _KPRCB *)*a2);
    KeSetAffinityProcess((__int64)PsInitialSystemProcess, 0, &KeActiveProcessors);
    v13 = 2097153LL;
    memset_0(v14, 0, 0x100uLL);
    KeAddProcessorAffinityEx((unsigned __int16 *)&v13, *(_DWORD *)(*a2 + 36));
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 12 )
    {
      __writecr8(0xCuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
    }
    KiIpiSendPacket(0, (unsigned __int16 *)&v13, (__int64)KiInitDynamicProcessorIpi, 0LL, 0LL, 0LL);
    KiIpiStallOnPacketTargets(v9);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    KeRestoreMtrrBroadcast();
    guard_dispatch_icall_no_overrides(0LL, *a2 + 36);
    KiConfigureSchedulingInformation((struct _KPRCB *)*a2);
    KiFinalizeCoreControlBlockAssignment(*a2, v10);
    KiReconfigureSubNodeSchedulingInformation(*(_QWORD *)(*a2 + 192), (_QWORD *)*a2);
    KiConfigureSubNodeShareCounts();
    KiConfigureCooperativeIdleSearchTargets();
    KiBarrierWait = 0;
    *((_BYTE *)a2 + 8) = 1;
  }
  else
  {
    while ( !*((_BYTE *)a2 + 8) )
    {
      _mm_pause();
    }
  }
  result = KiConfigureSchedulingInformation(KeGetCurrentPrcb());
  _InterlockedDecrement(a3);
  return result;
}
