/*
 * XREFs of ?OnInput@CTileTapBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18057E4E0
 * Callers:
 *     ?OnInput@CSummaryGridTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802DD8E0 (-OnInput@CSummaryGridTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?OnInput@CTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18034C150 (-OnInput@CTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?OnInput@CGridListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180359510 (-OnInput@CGridListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?OnInput@CFileSystemElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180365FF0 (-OnInput@CFileSystemElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180513E90 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x180513F24 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 *     ?_TriggerTap@CTileTapBehavior@@AEAAX_NUtagPOINT@@@Z @ 0x18057E7D4 (-_TriggerTap@CTileTapBehavior@@AEAAX_NUtagPOINT@@@Z.c)
 */

__int64 __fastcall CTileTapBehavior::OnInput(
        CTileTapBehavior *this,
        struct DirectUI::Element *a2,
        const struct tagPOINT *a3)
{
  char x; // al
  char v6; // dl
  bool v7; // cl
  bool v8; // al
  unsigned int v9; // eax
  char v10; // dl
  struct tagPOINT v11; // r8
  unsigned int y; // eax
  char v13; // al
  POINT pt; // [rsp+20h] [rbp-28h] BYREF
  RECT rc; // [rsp+28h] [rbp-20h] BYREF

  if ( !*((_BYTE *)this + 25) )
    return 0LL;
  if ( a3[2].x )
  {
    if ( a3[2].x != 3 )
      return 0LL;
    if ( (*((_BYTE *)this + 36) & 1) == 0 )
      return 0LL;
    y = a3[2].y;
    if ( !y || y > 2 && y != 5 )
      return 0LL;
    v13 = y == 1;
    if ( *((_BYTE *)this + 24) == v13 )
      return 0LL;
    *((_BYTE *)this + 24) = v13;
    DwmShowContact((unsigned int)a3[5].x, 0LL);
    v10 = *((_BYTE *)this + 24);
    goto LABEL_35;
  }
  x = a3[5].x;
  if ( x == 1 && (*((_BYTE *)this + 36) & 2) != 0 )
    v6 = a3[5].x;
  else
    v6 = 0;
  v7 = x == 2 && (*((_BYTE *)this + 36) & 4) != 0;
  v8 = x == 3 && (*((_BYTE *)this + 36) & 8) != 0;
  if ( !v6 && !v7 && !v8 )
    return 0LL;
  v9 = a3[2].y;
  if ( !v9 )
    return 0LL;
  if ( v9 > 2 )
  {
    if ( v9 != 3 )
    {
      if ( v9 != 7 )
        return 0LL;
      goto LABEL_22;
    }
    if ( (int)DUI_GetElementScreenBounds(*((struct DirectUI::Element **)this + 2), &rc) < 0 )
      return 0LL;
    if ( (int)DUI_GetMouseEventAbsolutePos(*(struct DirectUI::Element **)a3, a3 + 4, &pt) < 0 )
      return 0LL;
    v10 = PtInRect(&rc, pt);
    if ( v10 == *((_BYTE *)this + 24) )
      return 0LL;
    *((_BYTE *)this + 24) = v10;
LABEL_35:
    v11 = a3[4];
    goto LABEL_36;
  }
LABEL_22:
  v10 = v9 == 1;
  if ( *((_BYTE *)this + 24) != (v9 == 1) )
  {
    *((_BYTE *)this + 24) = v10;
    v11 = a3[4];
LABEL_36:
    CTileTapBehavior::_TriggerTap(this, v10, v11);
  }
  return 0LL;
}
