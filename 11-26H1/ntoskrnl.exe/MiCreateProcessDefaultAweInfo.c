/*
 * XREFs of MiCreateProcessDefaultAweInfo
 * Callers:
 *     MiAllocateUserPhysicalPagesPrepare
 *     MiCreateUserPhysicalView
 * Callees:
 *     MiAllocateAweInfo
 *     MiDeleteAweInfo
 *     MiLockAweVadsExclusive
 *     MiUnlockAweVadsExclusive
 */

__int64 __fastcall MiCreateProcessDefaultAweInfo(_QWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  _KPROCESS *Process; // rbp
  volatile _KAFFINITY_EX *ActiveProcessors; // r15
  _DWORD *v5; // rbx
  __int64 result; // rax
  int v7; // esi
  PVOID P; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  ActiveProcessors = Process[2].ActiveProcessors;
  v5 = (_DWORD *)ActiveProcessors[4].StaticBitmap[29];
  P = v5;
  if ( !v5 )
  {
    result = MiAllocateAweInfo(0LL, 1, 0, &P);
    if ( (int)result < 0 )
    {
      return result;
    }
    v7 = 0;
    MiLockAweVadsExclusive((__int64)CurrentThread);
    v5 = P;
    if ( !Process[2].ActiveProcessors[4].StaticBitmap[29] )
    {
      ActiveProcessors[4].StaticBitmap[29] = (unsigned __int64)P;
      v7 = 1;
    }
    MiUnlockAweVadsExclusive((__int64)CurrentThread);
    if ( !v7 )
    {
      MiDeleteAweInfo(v5, (ULONG_PTR)KeGetCurrentThread()->ApcState.Process);
      v5 = (_DWORD *)Process[2].ActiveProcessors[4].StaticBitmap[29];
    }
  }
  *a1 = v5;
  return 0LL;
}
