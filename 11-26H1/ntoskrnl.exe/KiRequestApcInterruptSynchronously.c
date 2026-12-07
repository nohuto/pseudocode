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
  __int64 v6; // rdx
  __int64 result; // rax
  __int128 v8; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C0h]
  void (__fastcall *v10)(void *, void *, void *, void *); // [rsp+48h] [rbp-B8h]
  __int64 v11; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v12[33]; // [rsp+58h] [rbp-A8h] BYREF

  v1 = a1;
  memset_0(v12, 0, 0x100uLL);
  v11 = 2097153LL;
  memset_0(v12, 0, 0x100uLL);
  v2 = *((_DWORD *)KiGlobalState + v1);
  v3 = v2 >> 6;
  if ( (_DWORD)v3 )
  {
    if ( WORD1(v11) <= (unsigned int)v3 )
    {
      goto LABEL_5;
    }
    LOWORD(v11) = v3 + 1;
  }
  v12[(unsigned int)v3] = v12[v3] | (1LL << (v2 & 0x3F));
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
  v9 = 0LL;
  v8 = 0LL;
  v10 = KiRequestApcInterruptSynchronouslyWorker;
  KiIpiSendRequest((__int64)KeGetCurrentPrcb(), 0, (unsigned __int16 *)&v11, &v8, 5LL);
  KiIpiStallOnPacketTargetsPrcb(v5, (__int64)KeGetCurrentPrcb());
  if ( KiIrqlFlags )
  {
    LOBYTE(v6) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
