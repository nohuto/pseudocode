/*
 * XREFs of ?_ShowBackgroundCheck@CCrossSlideSelectionBehavior@@AEAAX_N@Z @ 0x18034A1B4
 * Callers:
 *     ?OnEvent@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803492C0 (-OnEvent@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_BeginMotion@CCrossSlideSelectionBehavior@@AEAAXXZ @ 0x180349790 (-_BeginMotion@CCrossSlideSelectionBehavior@@AEAAXXZ.c)
 *     ?_ChangeSelection@CCrossSlideSelectionBehavior@@AEAAX_NW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x180349870 (-_ChangeSelection@CCrossSlideSelectionBehavior@@AEAAX_NW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 *     ?_EndSlide@CCrossSlideSelectionBehavior@@AEAAX_N0@Z @ 0x1803498CC (-_EndSlide@CCrossSlideSelectionBehavior@@AEAAX_N0@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_EnsureSelectionElements@CCrossSlideSelectionBehavior@@AEAAXXZ @ 0x180349A34 (-_EnsureSelectionElements@CCrossSlideSelectionBehavior@@AEAAXXZ.c)
 *     ?DUI_SetGadgetOpacity@@YAXPEAUHGADGET__@@E@Z @ 0x1805473C4 (-DUI_SetGadgetOpacity@@YAXPEAUHGADGET__@@E@Z.c)
 *     ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x180547478 (-DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x180547548 (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
 */

void __fastcall CCrossSlideSelectionBehavior::_ShowBackgroundCheck(DirectUI::Element **this, char a2)
{
  DirectUI::Element *v4; // r8
  void ***v5; // rbp
  void ***v6; // rax
  void ***v7; // rcx
  struct DirectUI::Element *Parent; // rbx
  void ***v9; // rcx
  void ***v10; // rcx
  void ***v11; // rax
  struct DirectUI::Element *v12; // rbx
  DirectUI::Element *v13; // rax
  void ***v14; // rbx
  struct DirectUI::Element *v15; // rbx
  DirectUI::Element *v16; // rax
  DirectUI::Element *v17; // rcx
  const struct tagSIZE *Extent; // rax
  int v19; // ebx
  void ***v20; // rcx
  int v21; // edi
  void ***v22; // rcx
  void ***v23; // rcx
  void ***v24; // rcx
  struct HGADGET__ *DisplayNode; // rax
  void ***v26; // rcx
  struct HGADGET__ *v27; // rax
  const struct tagRECT *Padding; // rax
  void ***v29; // rcx
  void ***v30; // rcx
  void ***v31; // rcx
  struct HGADGET__ *v32; // rax
  void ***v33; // rcx
  void ***v34; // rcx
  void ***v35; // rcx
  void ***v36; // rcx
  void ***v37; // rax
  struct DirectUI::Element *v38; // rbx
  DirectUI::Element *v39; // rax
  struct HGADGET__ *v40; // rax
  struct DirectUI::Value *v41; // [rsp+50h] [rbp+8h] BYREF

  CCrossSlideSelectionBehavior::_EnsureSelectionElements((CCrossSlideSelectionBehavior *)this);
  v4 = this[12];
  v5 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
  v6 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
  if ( v4 )
    v6 = (void ***)this[12];
  if ( v6[1] )
  {
    v7 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
    if ( a2 )
    {
      if ( v4 )
        v7 = (void ***)this[12];
      Parent = DirectUI::Element::GetParent((DirectUI::Element *)v7[1]);
      if ( Parent != DirectUI::Element::GetParent(this[4]) )
      {
        v9 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
        if ( this[12] )
          v9 = (void ***)this[12];
        if ( DirectUI::Element::GetParent((DirectUI::Element *)v9[1]) )
        {
          v10 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
          v11 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
          if ( this[12] )
          {
            v10 = (void ***)this[12];
            v11 = v10;
          }
          v12 = (struct DirectUI::Element *)v11[1];
          v13 = DirectUI::Element::GetParent((DirectUI::Element *)v10[1]);
          DirectUI::Element::Remove(v13, v12);
        }
        v14 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
        if ( this[12] )
          v14 = (void ***)this[12];
        v15 = (struct DirectUI::Element *)v14[1];
        v16 = DirectUI::Element::GetParent(this[4]);
        DirectUI::Element::Add(v16, v15);
      }
      v17 = this[4];
      v41 = 0LL;
      Extent = DirectUI::Element::GetExtent(v17, &v41);
      v19 = *((_DWORD *)this + 11);
      v20 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
      v21 = *((_DWORD *)this + 12);
      if ( this[12] )
        v20 = (void ***)this[12];
      DUI_SetSize((struct DirectUI::Element *)v20[1], Extent->cx, Extent->cy);
      v22 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
      if ( this[12] )
        v22 = (void ***)this[12];
      DirectUI::Element::SetX((DirectUI::Element *)v22[1], v19);
      v23 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
      if ( this[12] )
        v23 = (void ***)this[12];
      DirectUI::Element::SetY((DirectUI::Element *)v23[1], v21);
      v24 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
      if ( this[12] )
        v24 = (void ***)this[12];
      DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v24[1]);
      SetGadgetOrder(DisplayNode, 0LL, 4LL);
      v26 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
      if ( this[12] )
        v26 = (void ***)this[12];
      v27 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v26[1]);
      DUI_SetGadgetOpacity(v27, 0x80u);
      CValuePtr::Release(&v41);
      Padding = DirectUI::Element::GetPadding(this[4], &v41);
      v29 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
      if ( this[12] )
        v29 = (void ***)this[12];
      DirectUI::Element::SetPadding(
        (DirectUI::Element *)v29[1],
        Padding->left + *((_DWORD *)this + 32),
        Padding->top + *((_DWORD *)this + 33),
        Padding->right + *((_DWORD *)this + 34),
        Padding->bottom + *((_DWORD *)this + 35));
      v30 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
      if ( this[12] )
        v30 = (void ***)this[12];
      DirectUI::Element::SetVisible((DirectUI::Element *)v30[1], 1);
      if ( !*((_BYTE *)this + 117) )
      {
        v31 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
        if ( this[12] )
          v31 = (void ***)this[12];
        v32 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v31[1]);
        AddLayeredRef(v32);
        if ( this[12] )
          v5 = (void ***)this[12];
        DUI_SetGadgetZOrder((struct DirectUI::Element *)v5[1], 0x18u);
        *((_BYTE *)this + 117) = 1;
      }
      CValuePtr::Release(&v41);
    }
    else
    {
      if ( v4 )
        v7 = (void ***)this[12];
      if ( DirectUI::Element::GetX((DirectUI::Element *)v7[1]) == *((_DWORD *)this + 11) )
      {
        v33 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
        if ( this[12] )
          v33 = (void ***)this[12];
        if ( DirectUI::Element::GetY((DirectUI::Element *)v33[1]) == *((_DWORD *)this + 12) )
        {
          v34 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
          if ( this[12] )
            v34 = (void ***)this[12];
          DirectUI::Element::SetVisible((DirectUI::Element *)v34[1], 0);
          v35 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
          if ( this[12] )
            v35 = (void ***)this[12];
          if ( DirectUI::Element::GetParent((DirectUI::Element *)v35[1]) )
          {
            v36 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
            v37 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
            if ( this[12] )
            {
              v36 = (void ***)this[12];
              v37 = v36;
            }
            v38 = (struct DirectUI::Element *)v37[1];
            v39 = DirectUI::Element::GetParent((DirectUI::Element *)v36[1]);
            DirectUI::Element::Remove(v39, v38);
          }
        }
      }
      if ( *((_BYTE *)this + 117) )
      {
        if ( this[12] )
          v5 = (void ***)this[12];
        v40 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v5[1]);
        ReleaseLayeredRef(v40);
        *((_BYTE *)this + 117) = 0;
      }
    }
  }
}
