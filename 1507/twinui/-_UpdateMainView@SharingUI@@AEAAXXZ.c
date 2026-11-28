/*
 * XREFs of ?_UpdateMainView@SharingUI@@AEAAXXZ @ 0x180491A40
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18048EB50 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x18048F69C (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x180490DC8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 */

void __fastcall SharingUI::_UpdateMainView(SharingUI *this)
{
  signed int v2; // eax
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rax
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 26) + 40LL))(*((_QWORD *)this + 26), &v7);
  if ( v2 < 0 )
    goto LABEL_9;
  if ( !v7 )
    return;
  if ( v7 == 1 )
  {
    v3 = StrToID(L"eGlyph");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    v2 = DirectUI::Element::SetVisible(Descendent, 0);
    if ( v2 < 0 )
      goto LABEL_9;
    v2 = DirectUI::Element::SetLayoutPos(Descendent, -3);
    if ( v2 < 0 )
      goto LABEL_9;
    v5 = StrToID(L"eSelectorButton");
    v6 = DirectUI::Element::FindDescendent(this, v5);
    v2 = DirectUI::Element::SetEnabled(v6, 0);
  }
  if ( v2 >= 0 )
  {
    SharingUI::_SelectSharableItem(this, 0);
    return;
  }
LABEL_9:
  SharingUI::_ConvertHResultIntoUserMessage((__int64)this, 0, v2, 0LL, 1);
}
