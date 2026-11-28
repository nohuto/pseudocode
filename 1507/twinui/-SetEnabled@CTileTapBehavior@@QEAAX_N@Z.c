/*
 * XREFs of ?SetEnabled@CTileTapBehavior@@QEAAX_N@Z @ 0x18057E6C8
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_83ef23244bd8c589986ce034f4f2baa6_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_83ef23244bd8c589986ce034f4f2baa6_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC5C0 (--$s_EnumAdaptor@V_lambda_83ef23244bd8c589986ce034f4f2baa6_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 *     ?Initialize@CSummaryGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802DD69C (-Initialize@CSummaryGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z @ 0x1802E8374 (-UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_489cab132abb8a024f9bb11208675037_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_489cab132abb8a024f9bb11208675037_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802F45F4 (--$s_EnumAdaptor@V_lambda_489cab132abb8a024f9bb11208675037_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 *     ?DisableActions@CTileElement@@UEAAJI@Z @ 0x18034BC60 (-DisableActions@CTileElement@@UEAAJI@Z.c)
 *     ?EnableActions@CTileElement@@UEAAJI@Z @ 0x18034BCD0 (-EnableActions@CTileElement@@UEAAJI@Z.c)
 *     ?DisableActions@CGridListTileElement@@UEAAJI@Z @ 0x180358A30 (-DisableActions@CGridListTileElement@@UEAAJI@Z.c)
 *     ?EnableActions@CGridListTileElement@@UEAAJI@Z @ 0x180358B00 (-EnableActions@CGridListTileElement@@UEAAJI@Z.c)
 *     ?DisableActions@CFileSystemElement@@UEAAJI@Z @ 0x180365250 (-DisableActions@CFileSystemElement@@UEAAJI@Z.c)
 *     ?EnableActions@CFileSystemElement@@UEAAJI@Z @ 0x1803653B0 (-EnableActions@CFileSystemElement@@UEAAJI@Z.c)
 * Callees:
 *     ?_TriggerTap@CTileTapBehavior@@AEAAX_NUtagPOINT@@@Z @ 0x18057E7D4 (-_TriggerTap@CTileTapBehavior@@AEAAX_NUtagPOINT@@@Z.c)
 */

void __fastcall CTileTapBehavior::SetEnabled(CTileTapBehavior *this, char a2)
{
  *((_BYTE *)this + 25) = a2;
  if ( *((_BYTE *)this + 24) )
  {
    if ( !a2 )
    {
      *((_BYTE *)this + 24) = 0;
      CTileTapBehavior::_TriggerTap(this, 0, 0LL);
    }
  }
}
