/*
 * XREFs of ?PrepareTileForNextAppSpace@CGridTileElement@@UEAAJPEAVCAppSpaceElement@@@Z @ 0x1803473F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TILE_COMMON_TRAITS@@QEAA@XZ @ 0x180345A18 (--1TILE_COMMON_TRAITS@@QEAA@XZ.c)
 *     ?_PrepareTooltips@CTileElement@@IEAAXPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@@Z @ 0x18034CBE4 (-_PrepareTooltips@CTileElement@@IEAAXPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRAN.c)
 *     ?_UpdateAutomationProperties@CTileElement@@MEAAJAEBUTILE_COMMON_TRAITS@@@Z @ 0x18034CCE0 (-_UpdateAutomationProperties@CTileElement@@MEAAJAEBUTILE_COMMON_TRAITS@@@Z.c)
 *     ?_UpdateTileData@CTileElement@@IEAAJPEAUITileRenderingData@@@Z @ 0x18034D2FC (-_UpdateTileData@CTileElement@@IEAAJPEAUITileRenderingData@@@Z.c)
 *     ?ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z @ 0x1803556C8 (-ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z @ 0x180413A0C (-Assign@-$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z.c)
 */

__int64 __fastcall CGridTileElement::PrepareTileForNextAppSpace(CGridTileElement *this, struct CAppSpaceElement *a2)
{
  struct ITileRenderingData *v4; // rdx
  int updated; // ebx
  struct ITileRenderingData *v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-30h] BYREF
  int v9; // [rsp+30h] [rbp-20h]
  int v10; // [rsp+38h] [rbp-18h]
  int v11; // [rsp+3Ch] [rbp-14h]
  int v12; // [rsp+40h] [rbp-10h]
  int v13; // [rsp+44h] [rbp-Ch]
  int v14; // [rsp+48h] [rbp-8h]
  int v15; // [rsp+4Ch] [rbp-4h]

  CSafeElementPtr<DirectUI::TouchSwitch>::Assign((char *)this + 192, *((_QWORD *)this - 13));
  v4 = (struct ITileRenderingData *)*((_QWORD *)this + 26);
  *((_QWORD *)this - 13) = a2;
  updated = CTileElement::_UpdateTileData((CGridTileElement *)((char *)this - 528), v4);
  if ( updated >= 0 )
  {
    v6 = (struct ITileRenderingData *)*((_QWORD *)this + 26);
    v9 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v8 = 0LL;
    v11 = 0xFFFFFF;
    v12 = 0xFFFFFF;
    v10 = 100;
    updated = TILE_COMMON_TRAITS::ExtractTraitsFromTileData(v6, (struct TILE_COMMON_TRAITS *)&v8);
    if ( updated >= 0 )
    {
      CTileElement::_PrepareTooltips(
        (char *)this - 528,
        *((_QWORD *)this + 26),
        &v8,
        *(unsigned int *)(*((_QWORD *)this - 13) + 212LL));
      updated = CTileElement::_UpdateAutomationProperties(
                  (CGridTileElement *)((char *)this - 528),
                  (const struct TILE_COMMON_TRAITS *)&v8);
    }
    TILE_COMMON_TRAITS::~TILE_COMMON_TRAITS((LPVOID *)&v8);
  }
  return (unsigned int)updated;
}
