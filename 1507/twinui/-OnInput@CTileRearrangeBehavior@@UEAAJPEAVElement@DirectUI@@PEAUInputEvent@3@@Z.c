/*
 * XREFs of ?OnInput@CTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1803445C0
 * Callers:
 *     ?OnInput@CGridTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180347110 (-OnInput@CGridTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?OnInput@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18027EAF0 (-OnInput@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 */

__int64 __fastcall CTileRearrangeBehavior::OnInput(
        CTileRearrangeBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  char v3; // di
  unsigned int v5; // ecx
  unsigned int v6; // eax
  bool v7; // zf

  v3 = *((_BYTE *)a3 + 8);
  v5 = CRearrangeBehavior::OnInput(this, a2, a3);
  if ( (v5 & 0x80000000) == 0 && *((_BYTE *)a3 + 8) && !v3 && !*((_DWORD *)a3 + 4) && *((_BYTE *)a3 + 40) == 1 )
  {
    v6 = *((_DWORD *)a3 + 5);
    if ( v6 == 1 )
    {
      v7 = !CRearrangeBehavior::s_fIsAnyOtherRearrangeActive;
    }
    else
    {
      if ( v6 <= 1 )
        return v5;
      if ( v6 <= 3 )
      {
LABEL_12:
        *((_BYTE *)a3 + 8) = 0;
        return v5;
      }
      v7 = v6 == 7;
    }
    if ( v7 )
      goto LABEL_12;
  }
  return v5;
}
