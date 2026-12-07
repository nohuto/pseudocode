/*
 * XREFs of MmUnlockPhysicalPagesByVa
 * Callers:
 *     MiProbeAndLockComplete
 *     MiProbeAndLockPages
 *     VmpPinMemoryRanges
 *     VmpUnpinMemoryRangeHelper
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

volatile _KAFFINITY_EX *__fastcall MmUnlockPhysicalPagesByVa(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _KPROCESS *Process; // r15
  unsigned __int64 v8; // r14
  char v9; // bl
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  volatile _KAFFINITY_EX *result; // rax
  _DWORD v13[2]; // [rsp+20h] [rbp-B9h] BYREF
  char v14; // [rsp+29h] [rbp-B0h]
  struct _LIST_ENTRY **p_Blink; // [rsp+40h] [rbp-99h]
  unsigned __int64 v16; // [rsp+48h] [rbp-91h]
  unsigned __int64 v17; // [rsp+50h] [rbp-89h]
  __int64 (__fastcall *v18)(int, int, int, int, int, int, int, int, int, int, int, ULONG_PTR, ULONG_PTR); // [rsp+C8h] [rbp-11h]
  __int128 *v19; // [rsp+D8h] [rbp-1h]
  __int128 v20; // [rsp+E0h] [rbp+7h] BYREF
  unsigned __int64 v21; // [rsp+F0h] [rbp+17h]

  memset_0(v13, 0, 0xC0uLL);
  LODWORD(v21) = 0;
  v20 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  LODWORD(v20) = a4;
  v13[0] = 23;
  v8 = ((unsigned __int64)(a1 & 0xFFF) + a2 + 4095) >> 12;
  v19 = &v20;
  v21 = v8;
  v18 = MiUnlockPhysicalPageByVa;
  v16 = a1 & 0xFFFFFFFFFFFFF000uLL;
  p_Blink = &Process[2].ReadyListHead.Blink;
  v17 = (a1 & 0xFFFFFFFFFFFFF000uLL) - 1 + (v8 << 12);
  v14 = MiLockWorkingSetShared((__int64)&Process[2].ReadyListHead.Blink);
  v9 = v14;
  MiWalkPageTables((__int64)v13);
  LOBYTE(v10) = v9;
  MiUnlockWorkingSetShared(&Process[2].ReadyListHead.Blink, v10);
  LODWORD(v11) = KeGetPcr()->Prcb.Number;
  result = Process[2].ActiveProcessors;
  _InterlockedAdd64((volatile signed __int64 *)&result[2].StaticBitmap[8 * ((v11 >> 1) & 3) + 5], -(__int64)v8);
  return result;
}
