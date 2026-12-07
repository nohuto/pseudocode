/*
 * XREFs of ProtectedContentAccessCheck
 * Callers:
 *     ValidateNewParent
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetTopLevelWindow
 *     IsWindowContentProtected
 */

__int64 __fastcall ProtectedContentAccessCheck(__int64 a1)
{
  __int64 TopLevelWindow; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rdx

  TopLevelWindow = GetTopLevelWindow(a1);
  v5 = TopLevelWindow;
  if ( !TopLevelWindow )
  {
    return 1LL;
  }
  v6 = *(_QWORD *)(TopLevelWindow + 40);
  if ( *(char *)(v6 + 232) < 0 )
  {
    v6 = *(_QWORD *)(TopLevelWindow + 16);
    v3 = *(_QWORD *)(v6 + 1648);
    if ( v3 )
    {
      v5 = *(_QWORD *)(v6 + 1648);
    }
  }
  if ( !(unsigned int)IsWindowContentProtected(v5, v6, v3, v4) )
  {
    return 1LL;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  v8 = *(_QWORD *)(*(_QWORD *)(v5 + 16) + 456LL);
  if ( v8 == CurrentProcessWin32Process )
  {
    return 1LL;
  }
  if ( v8 == *(_QWORD *)(*(_QWORD *)(a1 + 16) + 456LL) )
  {
    return (*((_DWORD *)PtiCurrent() + 340) >> 18) & 1;
  }
  return 0LL;
}
