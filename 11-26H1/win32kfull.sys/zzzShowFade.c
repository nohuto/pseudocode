/*
 * XREFs of zzzShowFade
 * Callers:
 *     ?zzzMNFadeSelection@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     xxxMenuWindowProc
 *     zzzStartFade
 * Callees:
 *     ?zzzUpdateFade@@YAXPEAUtagPOINT@@PEAUtagSIZE@@PEAUHDC__@@0PEAU_BLENDFUNCTION@@@Z
 */

void __fastcall zzzShowFade(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  int v3; // eax
  struct _BLENDFUNCTION v4; // [rsp+40h] [rbp+8h] BYREF
  struct tagPOINT v5; // [rsp+48h] [rbp+10h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  v3 = *(_DWORD *)(UserSessionState + 44192);
  if ( (v3 & 4) == 0 )
  {
    v5 = 0LL;
    *(_WORD *)&v4.BlendOp = 0;
    v4.AlphaFormat = 0;
    v4.SourceConstantAlpha = (v3 & 1) != 0 ? 40 : -41;
    zzzUpdateFade(
      (struct tagPOINT *)(UserSessionState + 44168),
      (struct tagSIZE *)(UserSessionState + 44176),
      *(HDC *)(UserSessionState + 44152),
      &v5,
      &v4);
    *(_DWORD *)(UserSessionState + 44192) |= 4u;
  }
}
