/*
 * XREFs of ?SetEnabled@CScaledBehavior@@QEAAX_N@Z @ 0x18057ED54
 * Callers:
 *     ?_UpdateCustomHitTesting@CGridGroup@@AEAAXXZ @ 0x1802E9C90 (-_UpdateCustomHitTesting@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateCustomHitTesting@CGridTower@@AEAAXXZ @ 0x1802EC078 (-_UpdateCustomHitTesting@CGridTower@@AEAAXXZ.c)
 *     ?DisableActions@CGridTileElement@@UEAAJI@Z @ 0x180345EF0 (-DisableActions@CGridTileElement@@UEAAJI@Z.c)
 *     ?EnableActions@CGridTileElement@@UEAAJI@Z @ 0x180346040 (-EnableActions@CGridTileElement@@UEAAJI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CScaledBehavior::SetEnabled(DirectUI::Element **this, char a2)
{
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v5; // rax
  __int64 v6; // rdx
  struct HGADGET__ *v7; // rax

  if ( !*((_BYTE *)this + 48) )
  {
    if ( !a2 )
      goto LABEL_8;
    DisplayNode = DirectUI::Element::GetDisplayNode(this[3]);
    SetGadgetStyle(DisplayNode, 0x2000LL, 0x2000LL);
    v5 = DirectUI::Element::GetDisplayNode(this[3]);
    v6 = 0x10000LL;
    goto LABEL_7;
  }
  if ( !a2 )
  {
    v7 = DirectUI::Element::GetDisplayNode(this[3]);
    SetGadgetStyle(v7, 0LL, 0x2000LL);
    v5 = DirectUI::Element::GetDisplayNode(this[3]);
    v6 = 0LL;
LABEL_7:
    SetGadgetFlags(v5, v6, 0x10000LL);
  }
LABEL_8:
  *((_BYTE *)this + 48) = a2;
}
