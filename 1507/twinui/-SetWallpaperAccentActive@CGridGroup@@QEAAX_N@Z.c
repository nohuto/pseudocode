/*
 * XREFs of ?SetWallpaperAccentActive@CGridGroup@@QEAAX_N@Z @ 0x1802E8200
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_7d5cded7a91c676843207b050c7ec711_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7d5cded7a91c676843207b050c7ec711_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC56C (--$s_EnumAdaptor@V_lambda_7d5cded7a91c676843207b050c7ec711_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 *     ?_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802D44F8 (-_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z.c)
 * Callees:
 *     ?_UpdateEditBoxClass@CGridGroup@@AEAAXXZ @ 0x1802E9DBC (-_UpdateEditBoxClass@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateGroupHeaderClass@CGridGroup@@AEAAXXZ @ 0x1802EA26C (-_UpdateGroupHeaderClass@CGridGroup@@AEAAXXZ.c)
 */

void __fastcall CGridGroup::SetWallpaperAccentActive(CGridGroup *this, char a2)
{
  if ( *((_BYTE *)this + 586) != a2 )
  {
    *((_BYTE *)this + 586) = a2;
    CGridGroup::_UpdateGroupHeaderClass(this);
    CGridGroup::_UpdateEditBoxClass(this);
  }
}
