/*
 * XREFs of ?_UpdateMouseVisuals@CTileElement@@IEAAX_N@Z @ 0x18034D230
 * Callers:
 *     ?DisableActions@CTileElement@@UEAAJI@Z @ 0x18034BC60 (-DisableActions@CTileElement@@UEAAJI@Z.c)
 *     ?EnableActions@CTileElement@@UEAAJI@Z @ 0x18034BCD0 (-EnableActions@CTileElement@@UEAAJI@Z.c)
 *     ?OnPropertyChanged@CTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18034C1B0 (-OnPropertyChanged@CTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileElement::_UpdateMouseVisuals(CTileElement *this, char a2)
{
  unsigned int Color; // eax
  struct HGADGET__ *v4; // rax
  __int64 v5; // rdx
  struct HGADGET__ *v6; // rax
  struct HGADGET__ *DisplayNode; // rax

  if ( a2 && *((_BYTE *)this + 497) )
  {
    Color = CImmersiveColor::GetColor(0x12u);
    DirectUI::Element::SetBackgroundColor(this, Color);
    (*(void (__fastcall **)(CTileElement *, _QWORD))(*(_QWORD *)this + 456LL))(this, 0LL);
LABEL_7:
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    InvalidateGadget(DisplayNode);
    return;
  }
  DirectUI::Element::SetBackgroundColor(this, 0);
  if ( !*((_BYTE *)this + 496) )
  {
    v4 = DirectUI::Element::GetDisplayNode(this);
    if ( (GetGadgetFlags(v4) & 1) == 0 )
    {
      LOBYTE(v5) = 1;
      (*(void (__fastcall **)(CTileElement *, __int64))(*(_QWORD *)this + 456LL))(this, v5);
      v6 = DirectUI::Element::GetDisplayNode(this);
      SetGadgetFlags(v6, 128LL, 128LL);
      goto LABEL_7;
    }
  }
}
