/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_89fd1ae7150c8179df4f45b759eba07a_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_89fd1ae7150c8179df4f45b759eba07a_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802DF6B8
 * Callers:
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_652120afcedbb04fe0593d38ad42e7df_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_652120afcedbb04fe0593d38ad42e7df_@@@Z @ 0x1802DF4F4 (--$Enumerate@_KPEAVCGridGroup@@V_lambda_652120afcedbb04fe0593d38ad42e7df_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     ?IsZoomInProgress@CZoom@@QEBA_NXZ @ 0x18011DE18 (-IsZoomInProgress@CZoom@@QEBA_NXZ.c)
 *     ?InvalidateFakeTiles@CGridGroup@@UEAAXXZ @ 0x1802E7070 (-InvalidateFakeTiles@CGridGroup@@UEAAXXZ.c)
 *     ?UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z @ 0x1802E8374 (-UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_89fd1ae7150c8179df4f45b759eba07a_>(
        __int64 **a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // r8
  char v7; // [rsp+20h] [rbp-18h]

  v3 = *a3;
  v4 = **a1;
  if ( !CZoom::IsZoomInProgress(*(DirectUI::TouchScrollViewer ***)v4) )
  {
    v7 = 1;
    CGridGroup::UpdateForZoom(v3, **(unsigned int **)(v4 + 8), v5, 0LL, v7);
  }
  CGridGroup::InvalidateFakeTiles((CGridGroup *)(v3 + 200));
  return 1LL;
}
