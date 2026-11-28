/*
 * XREFs of ?_DisableLayeredHighQualityLogoForTile@CTileView@@AEAAJI@Z @ 0x1802D427C
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_6be15ada505bb441e238b82b7107d3b9_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_6be15ada505bb441e238b82b7107d3b9_@@AEBIAEA_N@Z @ 0x1802CC548 (--$s_EnumAdaptor@V_lambda_6be15ada505bb441e238b82b7107d3b9_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UILayeredHighQualityLogoElement@@@@YAPEAUILayeredHighQualityLogoElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBED8 (--$element_interface_cast@UILayeredHighQualityLogoElement@@@@YAPEAUILayeredHighQualityLogoElemen.c)
 */

__int64 __fastcall CTileView::_DisableLayeredHighQualityLogoForTile(CTileView *this, int a2)
{
  __int64 v2; // rbx
  struct CGridContent *CurrentContent; // rax
  unsigned int Item; // eax
  unsigned int v6; // edi
  __int64 v7; // rax
  int v9; // [rsp+38h] [rbp+10h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v9 = a2;
  v2 = 0LL;
  v10 = 0LL;
  if ( CTileView::_GetCurrentContent(this) )
  {
    CurrentContent = CTileView::_GetCurrentContent(this);
    Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             (__int64)CurrentContent + 216,
             (__int64)&v9,
             &v10);
    v2 = v10;
    v6 = Item;
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v2 )
  {
    v7 = element_interface_cast<ILayeredHighQualityLogoElement>(v2);
    if ( v7 )
      return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  }
  return v6;
}
