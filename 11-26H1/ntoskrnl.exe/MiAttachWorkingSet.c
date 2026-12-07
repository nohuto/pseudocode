/*
 * XREFs of MiAttachWorkingSet
 * Callers:
 *     MiEmptyThisWorkingSet
 *     MiWalkAllHardLimitWorkingSets
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 */

__int64 __fastcall MiAttachWorkingSet(__int64 a1, _OWORD *a2)
{
  _KPROCESS *v2; // rcx
  struct _KTHREAD *CurrentThread; // r8
  _OWORD v5[3]; // [rsp+30h] [rbp-48h] BYREF

  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
  {
    return 0LL;
  }
  v2 = (_KPROCESS *)(a1 - 1024);
  if ( KeGetCurrentThread()->ApcState.Process == v2 )
  {
    return 0LL;
  }
  memset(v5, 0, sizeof(v5));
  if ( !a2 )
  {
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread->ApcStateIndex )
    {
      KeBugCheckEx(5u, (ULONG_PTR)v2, (ULONG_PTR)CurrentThread->ApcState.Process, CurrentThread->ApcStateIndex, 0LL);
    }
    a2 = v5;
  }
  KiStackAttachProcess(v2, 1, (__int64)a2);
  return 1LL;
}
