/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_7d5cded7a91c676843207b050c7ec711_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7d5cded7a91c676843207b050c7ec711_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC56C
 * Callers:
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_3abbd89f0176bc3eb281ed3818608e58_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_3abbd89f0176bc3eb281ed3818608e58_@@@Z @ 0x1802CB23C (--$Enumerate@_KPEAVCGridGroup@@V_lambda_3abbd89f0176bc3eb281ed3818608e58_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     ?SetWallpaperAccentActive@CGridGroup@@QEAAX_N@Z @ 0x1802E8200 (-SetWallpaperAccentActive@CGridGroup@@QEAAX_N@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_7d5cded7a91c676843207b050c7ec711_>(
        __int64 a1,
        __int64 a2,
        CGridGroup **a3)
{
  CGridGroup::SetWallpaperAccentActive(*a3, *(_BYTE *)(***(_QWORD ***)a1 + 1367LL));
  return 1LL;
}
