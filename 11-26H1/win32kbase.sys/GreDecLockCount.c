/*
 * XREFs of GreDecLockCount
 * Callers:
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 * Callees:
 *     <none>
 */

__int64 GreDecLockCount()
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v1; // rcx
  __int64 result; // rax
  __int64 v3; // rcx

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
  v1 = 0LL;
  if ( CurrentThreadWin32Thread )
  {
    v1 = *CurrentThreadWin32Thread;
  }
  result = v1 + 8;
  v3 = -v1;
  if ( (result & -(__int64)(v3 != 0)) != 0 )
  {
    --*(_DWORD *)((result & -(__int64)(v3 != 0)) + 0x154);
  }
  return result;
}
