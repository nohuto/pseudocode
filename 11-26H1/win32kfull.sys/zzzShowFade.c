/*
 * XREFs of zzzShowFade
 * Callers:
 *     ?zzzMNFadeSelection@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     xxxMenuWindowProc
 *     zzzStartFade
 * Callees:
 *     ?zzzUpdateFade@@YAXPEAUtagPOINT@@PEAUtagSIZE@@PEAUHDC__@@0PEAU_BLENDFUNCTION@@@Z
 */

void __fastcall zzzShowFade(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rbx
  int v5; // eax
  struct _BLENDFUNCTION v6; // [rsp+40h] [rbp+8h] BYREF
  struct tagPOINT v7; // [rsp+48h] [rbp+10h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v5 = *(_DWORD *)(UserSessionState + 44192);
  if ( (v5 & 4) == 0 )
  {
    v7 = 0LL;
    *(_WORD *)&v6.BlendOp = 0;
    v6.AlphaFormat = 0;
    v6.SourceConstantAlpha = (v5 & 1) != 0 ? 40 : -41;
    zzzUpdateFade(
      (struct tagPOINT *)(UserSessionState + 44168),
      (struct tagSIZE *)(UserSessionState + 44176),
      *(HDC *)(UserSessionState + 44152),
      &v7,
      &v6);
    *(_DWORD *)(UserSessionState + 44192) |= 4u;
  }
}
