/*
 * XREFs of ?_AnimatedDim@CGridListTileElement@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x18035A3F4
 * Callers:
 *     ?_UpdateOpacity@CGridListTileElement@@AEAAX_N@Z @ 0x18035AC7C (-_UpdateOpacity@CGridListTileElement@@AEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

void __fastcall CGridListTileElement::_AnimatedDim(CGridListTileElement *this, struct DirectUI::Element *a2, char a3)
{
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v6; // rax
  int GadgetTicket; // eax
  struct HGADGET__ *v8; // rax
  _QWORD v9[4]; // [rsp+30h] [rbp-59h] BYREF
  _QWORD v10[2]; // [rsp+50h] [rbp-39h] BYREF
  int v11; // [rsp+60h] [rbp-29h]
  int v12; // [rsp+64h] [rbp-25h]
  int v13; // [rsp+68h] [rbp-21h]
  int v14; // [rsp+6Ch] [rbp-1Dh]
  float v15; // [rsp+70h] [rbp-19h]
  int v16; // [rsp+78h] [rbp-11h]
  int v17; // [rsp+94h] [rbp+Bh]
  __int128 v18; // [rsp+B0h] [rbp+27h]

  if ( DirectUI::Element::IsHosted(this) )
  {
    memset_0(v10, 0, 0x80uLL);
    v18 = _xmm;
    v15 = FLOAT_0_167;
    v14 = 0;
    DisplayNode = DirectUI::Element::GetDisplayNode(a2);
    v12 = 2;
    v10[0] = DisplayNode;
    v11 = 9;
    v6 = DirectUI::Element::GetDisplayNode(a2);
    GadgetTicket = GetGadgetTicket(v6);
    v16 = 1065353216;
    v13 = GadgetTicket;
    if ( a3 )
    {
      v17 = 1058642330;
    }
    else
    {
      v16 = 1058642330;
      v17 = 1065353216;
    }
    memset(v9, 0, 24);
    v8 = DirectUI::Element::GetDisplayNode(a2);
    ScheduleGadgetTransitions(0LL, 1LL, v10, v8, v9);
  }
}
