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

__int64 __fastcall IsForegroundLocked(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int v4; // ebx

  v4 = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2) + 20024) || *(_QWORD *)(W32GetUserSessionState(v3, v2) + 20016) )
  {
    return 1;
  }
  return v4;
}
