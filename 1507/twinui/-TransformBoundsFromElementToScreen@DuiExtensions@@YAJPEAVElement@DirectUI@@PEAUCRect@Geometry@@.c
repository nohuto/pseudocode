/*
 * XREFs of ?TransformBoundsFromElementToScreen@DuiExtensions@@YAJPEAVElement@DirectUI@@PEAUCRect@Geometry@@@Z @ 0x1802F4084
 * Callers:
 *     ?TransformBoundsFromContentToScreen@CTileView@@UEAAJPEAUCRect@Geometry@@@Z @ 0x1802D2640 (-TransformBoundsFromContentToScreen@CTileView@@UEAAJPEAUCRect@Geometry@@@Z.c)
 *     ?_GetTile@CTileView@@AEAAJIPEAUGET_TILE_INFO@@@Z @ 0x1802D5560 (-_GetTile@CTileView@@AEAAJIPEAUGET_TILE_INFO@@@Z.c)
 *     ?_ShouldCreateNewGroup@CTileRearrangeEngine@@AEAA_N_KPEAURearrangeEvent@@@Z @ 0x1802FBACC (-_ShouldCreateNewGroup@CTileRearrangeEngine@@AEAA_N_KPEAURearrangeEvent@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall DuiExtensions::TransformBoundsFromElementToScreen(
        DuiExtensions *this,
        struct DirectUI::Element *a2,
        struct Geometry::CRect *a3)
{
  unsigned int v4; // edi
  struct HGADGET__ *DisplayNode; // rax
  int v6; // eax
  int v7; // eax
  int v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+24h] [rbp-24h]

  v4 = 0;
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  if ( (unsigned int)GetGadgetRect(DisplayNode, &v9, 16LL) )
  {
    v6 = v9;
    *(_DWORD *)a2 += v9;
    *((_DWORD *)a2 + 2) += v6;
    v7 = v10;
    *((_DWORD *)a2 + 3) += v10;
    *((_DWORD *)a2 + 1) += v7;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v4;
}
