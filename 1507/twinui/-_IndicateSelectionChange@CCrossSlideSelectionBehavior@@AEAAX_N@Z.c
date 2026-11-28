/*
 * XREFs of ?_IndicateSelectionChange@CCrossSlideSelectionBehavior@@AEAAX_N@Z @ 0x180349AB8
 * Callers:
 *     ?GestureDetected@CCrossSlideSelectionBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x180349070 (-GestureDetected@CCrossSlideSelectionBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geomet.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_EnsureSelectionElements@CCrossSlideSelectionBehavior@@AEAAXXZ @ 0x180349A34 (-_EnsureSelectionElements@CCrossSlideSelectionBehavior@@AEAAXXZ.c)
 *     ?_SetElementVisibility@CCrossSlideSelectionBehavior@@AEAAXPEAVElement@DirectUI@@_N1@Z @ 0x18034A0B0 (-_SetElementVisibility@CCrossSlideSelectionBehavior@@AEAAXPEAVElement@DirectUI@@_N1@Z.c)
 */

void __fastcall CCrossSlideSelectionBehavior::_IndicateSelectionChange(DirectUI::Element **this, char a2)
{
  bool Selected; // al
  bool v5; // cl
  void ***v6; // rdi
  void ***v7; // rdx
  DirectUI::Element *v8; // rdx
  void ***v9; // rax
  void ***v10; // rcx
  struct HGADGET__ *DisplayNode; // rax
  void ***v12; // rcx
  struct HGADGET__ *v13; // rax
  bool v14; // zf
  void ***v15; // rcx
  struct HGADGET__ *v16; // rax
  int v17; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+24h] [rbp-24h]
  __int64 v19; // [rsp+2Ch] [rbp-1Ch]

  CCrossSlideSelectionBehavior::_EnsureSelectionElements((CCrossSlideSelectionBehavior *)this);
  Selected = DirectUI::Element::GetSelected(this[4]);
  if ( a2 )
    v5 = !Selected;
  else
    v5 = Selected;
  v6 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
  v7 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
  if ( this[11] )
    v7 = (void ***)this[11];
  CCrossSlideSelectionBehavior::_SetElementVisibility(
    (CCrossSlideSelectionBehavior *)this,
    (struct DirectUI::Element *)v7[1],
    v5,
    1);
  v8 = this[12];
  v9 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
  if ( v8 )
    v9 = (void ***)this[12];
  if ( v9[1] )
  {
    v10 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
    if ( v8 )
      v10 = (void ***)this[12];
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v10[1]);
    SetGadgetStyle(DisplayNode, 2048LL, 2048LL);
    v12 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
    if ( this[12] )
      v12 = (void ***)this[12];
    v13 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v12[1]);
    SetGadgetStyle(v13, 8LL, 8LL);
    v17 = 20;
    v19 = 0LL;
    v18 = 2LL;
    v14 = this[12] == 0LL;
    v19 = (unsigned __int8)(a2 != 0 ? -1 : 0x80);
    v15 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
    if ( !v14 )
      v15 = (void ***)this[12];
    v16 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v15[1]);
    SetGadgetBufferInfo(v16, &v17);
  }
  if ( DirectUI::Element::GetSelected(this[4]) )
  {
    if ( this[10] )
      v6 = (void ***)this[10];
    CCrossSlideSelectionBehavior::_SetElementVisibility(
      (CCrossSlideSelectionBehavior *)this,
      (struct DirectUI::Element *)v6[1],
      a2 == 0,
      1);
  }
}
