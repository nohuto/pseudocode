/*
 * XREFs of ?_TTWindowPenalty@@YAIPEAUtagWND@@PEAUtagPNTRWINDOWHITTTESTARGS@@I@Z
 * Callers:
 *     ?xxxTargetingHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@1PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@KW4tagTARGETING_PROPERTY@@@Z
 * Callees:
 *     _GetProp
 *     TouchTargetingBigTargetWindow
 *     TouchTargetingDownrank
 */

__int64 __fastcall _TTWindowPenalty(struct tagWND *a1, struct tagPNTRWINDOWHITTTESTARGS *a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rdx
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  __int64 UserSessionState; // rax
  __int64 v11; // r9
  int Prop; // eax
  __int128 v14; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( !a3 )
  {
    v6 = *((_QWORD *)a2 + 5);
    v14 = *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL);
    if ( TouchTargetingBigTargetWindow(&v14, v6) )
    {
      UserSessionState = W32GetUserSessionState(v8, v7, v9);
      Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42532), 1LL, v11);
      return (unsigned int)TouchTargetingDownrank(*((_QWORD *)a2 + 5), Prop);
    }
  }
  return v3;
}
