/*
 * XREFs of KiIpiTargetCall
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     KeAddProcessorAffinityEx
 *     KiIpiSendPacket
 *     KiIpiStallOnPacketTargets
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

__int64 __fastcall KiIpiTargetCall(unsigned int a1, __int64 a2, __int64 a3)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-148h] BYREF
  __int64 v10; // [rsp+40h] [rbp-138h] BYREF
  _BYTE v11[264]; // [rsp+48h] [rbp-130h] BYREF

  v9 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 12 )
  {
    __writecr8(0xCuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  if ( KeGetCurrentPrcb()->Number == a1 )
  {
    v9 = guard_dispatch_icall_no_overrides(a3);
  }
  else
  {
    memset_0(v11, 0, 0x100uLL);
    v10 = 2097153LL;
    memset_0(v11, 0, 0x100uLL);
    KeAddProcessorAffinityEx((unsigned __int16 *)&v10, a1);
    KiIpiSendPacket(0, (unsigned __int16 *)&v10, (__int64)KiIpiTargetCallIpi, a2, a3, (__int64)&v9);
    KiIpiStallOnPacketTargets(v7);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v9;
}
