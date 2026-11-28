/*
 * XREFs of ?_UnanimatedDim@CGridListTileElement@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x18035A908
 * Callers:
 *     ?_UpdateOpacity@CGridListTileElement@@AEAAX_N@Z @ 0x18035AC7C (-_UpdateOpacity@CGridListTileElement@@AEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall CGridListTileElement::_UnanimatedDim(CGridListTileElement *this, struct DirectUI::Element *a2, char a3)
{
  float v5; // xmm0_4
  struct HGADGET__ *DisplayNode; // [rsp+20h] [rbp-98h] BYREF
  int v7; // [rsp+30h] [rbp-88h]
  int v8; // [rsp+34h] [rbp-84h]
  float v9; // [rsp+64h] [rbp-54h]

  if ( DirectUI::Element::IsHosted(this) )
  {
    v7 = 0;
    DisplayNode = DirectUI::Element::GetDisplayNode(a2);
    v8 = 2;
    if ( a3 )
      v5 = FLOAT_0_60000002;
    else
      v5 = FLOAT_1_0;
    v9 = v5;
    SetTransitionVisualProperties(0LL, 1LL, &DisplayNode);
  }
}
