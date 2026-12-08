/*
 * XREFs of KiRequestApcInterruptSynchronously
 * Callers:
 *     KiSignalThreadForApc
 *     KiSuspendThread
 * Callees:
 *     __security_check_cookie
 *     KiIpiSendRequest
 *     KiIpiStallOnPacketTargetsPrcb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

__int64 __fastcall KiRequestApcInterruptSynchronously(unsigned int a1)
{
  __int64 v1; // rbx
  unsigned int v2; // r8d
  __int64 v3; // rcx
  unsigned __int8 CurrentIrql; // bl
  __int64 v5; // rcx
  __int64 result; // rax
  __int128 v7; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+40h] [rbp-C0h]
  void (__fastcall *v9)(void *, void *, void *, void *); // [rsp+48h] [rbp-B8h]
  __int64 v10; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v11[33]; // [rsp+58h] [rbp-A8h] BYREF

  v1 = a1;
  memset_0(v11, 0, 0x100uLL);
  v10 = 2097153LL;
  memset_0(v11, 0, 0x100uLL);
  v2 = *((_DWORD *)KiGlobalState + v1);
  v3 = v2 >> 6;
  if ( (_DWORD)v3 )
  {
    if ( WORD1(v10) <= (unsigned int)v3 )
    {
      goto LABEL_5;
    }
    LOWORD(v10) = v3 + 1;
  }
  v11[(unsigned int)v3] = v11[v3] | (1LL << (v2 & 0x3F));
LABEL_5:
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 12 )
  {
    __writecr8(0xCuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  v8 = 0LL;
  v7 = 0LL;
  v9 = KiRequestApcInterruptSynchronouslyWorker;
  KiIpiSendRequest(KeGetCurrentPrcb(), 0, (unsigned __int16 *)&v10, &v7, 5LL);
  KiIpiStallOnPacketTargetsPrcb(v5, KeGetCurrentPrcb());
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
