/*
 * XREFs of ?SelectableTileSortChildrenZOrder@@YAXPEAVElement@DirectUI@@@Z @ 0x18059D3DC
 * Callers:
 *     ?_UpdateZOrderForChildren@CGridTileElement@@AEAAXXZ @ 0x180348F40 (-_UpdateZOrderForChildren@CGridTileElement@@AEAAXXZ.c)
 *     ?UpdateBadge@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@_N@Z @ 0x180355DBC (-UpdateBadge@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMO.c)
 *     ?UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEB_N_N@Z @ 0x180356090 (-UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_CO.c)
 *     ?_UpdateZOrderForChildren@CGridListTileElement@@AEAAXXZ @ 0x18035B528 (-_UpdateZOrderForChildren@CGridListTileElement@@AEAAXXZ.c)
 *     ?_CreateProgressBar@CTileProgressBarWrapper@@AEAAJPEAVElement@DirectUI@@P6AHPEBX1@Z@Z @ 0x18036B0D0 (-_CreateProgressBar@CTileProgressBarWrapper@@AEAAJPEAVElement@DirectUI@@P6AHPEBX1@Z@Z.c)
 *     ?_CreateStatusText@CStatusTextWrapper@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18036B478 (-_CreateStatusText@CStatusTextWrapper@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall SelectableTileSortChildrenZOrder(struct DirectUI::Element *a1)
{
  _DWORD *Children; // rax
  _DWORD *v2; // rbx
  int v3; // ecx
  __int64 v4; // rdi
  _DWORD *v5; // rcx
  DirectUI::Element *v6; // rcx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Value *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v8);
  v2 = Children;
  if ( Children )
  {
    v3 = *Children;
    v4 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v3 & 0x10000000) != 0 )
          v5 = (_DWORD *)*((_QWORD *)v2 + 1);
        else
          v5 = v2 + 2;
        v6 = *(DirectUI::Element **)&v5[2 * v4];
        if ( v6 )
        {
          DisplayNode = DirectUI::Element::GetDisplayNode(v6);
          SetGadgetOrder(DisplayNode, 0LL, 3LL);
        }
        v3 = *v2;
        v4 = (unsigned int)(v4 + 1);
      }
      while ( (unsigned int)v4 < (*v2 & 0xFFFFFFFu) );
    }
  }
  CValuePtr::Release(&v8);
}
