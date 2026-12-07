/*
 * XREFs of IsForegroundLocked
 * Callers:
 *     _anonymous_namespace_::CanSetForegroundWindow
 *     _anonymous_namespace_::CheckCanonicalForegroundAccess
 *     _anonymous_namespace_::FAllowForegroundActivate
 *     xxxActiveWindowTracking
 * Callees:
 *     <none>
 */

__int64 __fastcall IsForegroundLocked(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // ebx

  v8 = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20024)
    || *(_QWORD *)(W32GetUserSessionState(v5, v4, v6, v7) + 20016) )
  {
    return 1;
  }
  return v8;
}
