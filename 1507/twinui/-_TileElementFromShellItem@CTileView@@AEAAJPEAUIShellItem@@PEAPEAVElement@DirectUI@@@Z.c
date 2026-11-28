/*
 * XREFs of ?_TileElementFromShellItem@CTileView@@AEAAJPEAUIShellItem@@PEAPEAVElement@DirectUI@@@Z @ 0x1802D9FA8
 * Callers:
 *     ?_GetDockRect@CTileView@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@PEAUtagRECT@@@Z @ 0x1802D4FFC (-_GetDockRect@CTileView@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPP.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801E56C0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801E56C0.c)
 */

__int64 __fastcall CTileView::_TileElementFromShellItem(
        CTileView *this,
        struct IShellItem *a2,
        struct DirectUI::Element **a3)
{
  int Item; // ebx
  __int64 v7; // rdi
  struct CGridContent *CurrentContent; // rax
  _QWORD v10[2]; // [rsp+20h] [rbp-30h] BYREF
  PROPERTYKEY v11; // [rsp+30h] [rbp-20h] BYREF
  int v12; // [rsp+80h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+38h] BYREF

  *a3 = 0LL;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v10, 0LL);
  Item = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)v10, a2, 1u);
  if ( Item >= 0 )
  {
    pv = 0LL;
    v11 = PKEY_AppUserModel_ID;
    CoTaskMemFree(0LL);
    Item = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             v10,
             (__int128 *)&v11,
             (LARGE_INTEGER *)&pv);
    if ( Item >= 0 )
    {
      v7 = *((_QWORD *)this + 34);
      v12 = 0;
      Item = (*(__int64 (__fastcall **)(__int64, LPVOID, int *))(*(_QWORD *)v7 + 24LL))(v7, pv, &v12);
      if ( Item >= 0 )
      {
        if ( CTileView::_GetCurrentContent(this) )
        {
          CurrentContent = CTileView::_GetCurrentContent(this);
          Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                   (__int64)CurrentContent + 216,
                   (__int64)&v12,
                   a3);
        }
      }
    }
    CoTaskMemFree(pv);
  }
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)v10);
  return (unsigned int)Item;
}
