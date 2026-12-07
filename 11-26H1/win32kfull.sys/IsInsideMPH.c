/*
 * XREFs of ?IsInsideMPH@@YAHXZ
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     NtUserRealWaitMessageEx
 * Callees:
 *     <none>
 */

__int64 __fastcall IsInsideMPH(__int64 a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  unsigned int v3; // edx
  __int64 v4; // rcx

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v3 = 0;
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  else
  {
    v4 = 0LL;
  }
  LOBYTE(v3) = *(_DWORD *)(*(_QWORD *)(v4 + 480) + 28LL) > 0;
  return v3;
}
