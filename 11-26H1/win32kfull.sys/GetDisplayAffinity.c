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
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 UserSessionState; // rax
  __int64 v10; // r9

  v2 = 0;
  *a2 = 0;
  if ( IsTopLevelWindow(a1) && (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 26LL) & 8) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v6, v5, v7);
    v2 = 1;
    *a2 = GetProp(a1, *(unsigned __int16 *)(UserSessionState + 42544), 1LL, v10);
  }
  return v2;
}
