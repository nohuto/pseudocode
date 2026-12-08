/*
 * XREFs of GetDisplayAffinity
 * Callers:
 *     NtUserGetWindowDisplayAffinity
 *     SetDisplayAffinity
 * Callees:
 *     _GetProp
 *     _IsTopLevelWindow
 */

__int64 __fastcall GetDisplayAffinity(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax

  v2 = 0;
  *a2 = 0;
  if ( IsTopLevelWindow(a1) && (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 26LL) & 8) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v6, v5);
    v2 = 1;
    *a2 = GetProp(a1, *(unsigned __int16 *)(UserSessionState + 42544), 1u);
  }
  return v2;
}
