/*
 * XREFs of ?CitpGetInteractiveUserLUID@@YA?AU_LUID@@XZ
 * Callers:
 *     CitProcessCallout
 * Callees:
 *     <none>
 */

struct _LUID __fastcall CitpGetInteractiveUserLUID(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  _QWORD *i; // rbx
  __int64 v6; // r8

  for ( i = *(_QWORD **)(W32GetUserSessionState(a1, a2, a3) + 64648); i; i = (_QWORD *)i[1] )
  {
    if ( i[3] == W32GetUserSessionState(v4, v3, v6) + 69824 )
    {
      return (struct _LUID)i[19];
    }
  }
  return 0LL;
}
