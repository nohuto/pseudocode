/*
 * XREFs of UserSurfaceAccessCheck
 * Callers:
 *     UserScreenAccessCheck
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserUnsafeIsProcessDwm
 */

__int64 __fastcall UserSurfaceAccessCheck(__int64 a1)
{
  unsigned int v2; // ebx
  struct tagTHREADINFO *v3; // rax
  _QWORD *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rax
  _QWORD *v8; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rdx

  v2 = 0;
  v3 = PtiCurrent();
  v6 = (__int64)v3;
  if ( !a1
    || (v7 = *((_QWORD *)v3 + 61)) != 0 && (v8 = *(_QWORD **)(v7 + 8), v4 = (_QWORD *)*v8, *(_QWORD *)*v8 == a1)
    || (_InterlockedCompareExchange((volatile signed __int32 *)(v6 + 520), 0, 0) & 8) != 0
    || (unsigned int)UserUnsafeIsProcessDwm(**(_QWORD **)(v6 + 456), v6, v5) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4);
    v10 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( (*(_DWORD *)(v10 + 12) & 0x40010) == 0x40010 )
    {
      return 1;
    }
  }
  return v2;
}
