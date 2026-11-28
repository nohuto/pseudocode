/*
 * XREFs of ?_LayerSelectionRectAndSiblings@CCrossSlideSelectionBehavior@@AEAAX_N@Z @ 0x180349C2C
 * Callers:
 *     ?OnEvent@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803492C0 (-OnEvent@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_SetElementVisibility@CCrossSlideSelectionBehavior@@AEAAXPEAVElement@DirectUI@@_N1@Z @ 0x18034A0B0 (-_SetElementVisibility@CCrossSlideSelectionBehavior@@AEAAXPEAVElement@DirectUI@@_N1@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CCrossSlideSelectionBehavior::_LayerSelectionRectAndSiblings(
        CCrossSlideSelectionBehavior *this,
        char a2)
{
  void ***v2; // rbx
  void ***v4; // rcx
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v7; // rax
  void ***v8; // rcx
  struct DirectUI::Element *Parent; // rax
  _DWORD *Children; // rax
  _DWORD *v11; // r14
  int v12; // ecx
  __int64 v13; // rbp
  _DWORD *v14; // rcx
  void ***v15; // rax
  DirectUI::Element *v16; // rcx
  void ***v17; // rax
  struct HGADGET__ *v18; // rcx
  struct HGADGET__ *v19; // rax
  struct HGADGET__ *v20; // rax
  DirectUI::Value *v21; // [rsp+40h] [rbp+8h] BYREF

  v2 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
  v4 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
  if ( a2 )
  {
    if ( *((_QWORD *)this + 11) )
      v4 = (void ***)*((_QWORD *)this + 11);
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v4[1]);
    AddLayeredRef(DisplayNode);
  }
  else
  {
    if ( *((_QWORD *)this + 11) )
      v4 = (void ***)*((_QWORD *)this + 11);
    v7 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v4[1]);
    ReleaseLayeredRef(v7);
  }
  v21 = 0LL;
  v8 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
  if ( *((_QWORD *)this + 11) )
    v8 = (void ***)*((_QWORD *)this + 11);
  Parent = DirectUI::Element::GetParent((DirectUI::Element *)v8[1]);
  Children = (_DWORD *)DirectUI::Element::GetChildren(Parent, &v21);
  v11 = Children;
  if ( Children )
  {
    v12 = *Children;
    v13 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v12 & 0x10000000) != 0 )
          v14 = (_DWORD *)*((_QWORD *)v11 + 1);
        else
          v14 = v11 + 2;
        v15 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
        v16 = *(DirectUI::Element **)&v14[2 * v13];
        if ( *((_QWORD *)this + 11) )
          v15 = (void ***)*((_QWORD *)this + 11);
        if ( v16 != (DirectUI::Element *)v15[1] )
        {
          v17 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
          if ( *((_QWORD *)this + 10) )
            v17 = (void ***)*((_QWORD *)this + 10);
          if ( v16 != (DirectUI::Element *)v17[1] )
          {
            v18 = DirectUI::Element::GetDisplayNode(v16);
            if ( a2 )
              AddLayeredRef(v18);
            else
              ReleaseLayeredRef(v18);
          }
        }
        v12 = *v11;
        v13 = (unsigned int)(v13 + 1);
      }
      while ( (unsigned int)v13 < (*v11 & 0xFFFFFFFu) );
    }
  }
  if ( a2 )
  {
    if ( *((_QWORD *)this + 10) )
      v2 = (void ***)*((_QWORD *)this + 10);
    v19 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v2[1]);
    AddLayeredRef(v19);
  }
  else
  {
    if ( *((_QWORD *)this + 10) )
      v2 = (void ***)*((_QWORD *)this + 10);
    v20 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v2[1]);
    ReleaseLayeredRef(v20);
  }
  CValuePtr::Release(&v21);
}
