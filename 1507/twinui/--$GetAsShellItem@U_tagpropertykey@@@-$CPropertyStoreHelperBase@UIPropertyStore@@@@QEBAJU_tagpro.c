/*
 * XREFs of ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18002A32C
 * Callers:
 *     ?Execute@CImmersiveAppOpenExecute@@UEAAJXZ @ 0x1800295C0 (-Execute@CImmersiveAppOpenExecute@@UEAAJXZ.c)
 *     ?GetThumbnail@CThumbnailAndIconExtractorClassic@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMAP__@@@Z @ 0x180281CE0 (-GetThumbnail@CThumbnailAndIconExtractorClassic@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMAP_.c)
 *     ?Execute@CDualModeAppOpen@@UEAAJXZ @ 0x180287310 (-Execute@CDualModeAppOpen@@UEAAJXZ.c)
 *     ?_IncrementLaunchMFUDatapoint@CTileExecuteHostBase@@AEAAXPEBGPEAUIShellItem@@@Z @ 0x1802A8364 (-_IncrementLaunchMFUDatapoint@CTileExecuteHostBase@@AEAAXPEBGPEAUIShellItem@@@Z.c)
 *     ?_RemoveDuplicatedCommandingSuggestion@CTileItemDataSource@@AEAAJAEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1802B3174 (-_RemoveDuplicatedCommandingSuggestion@CTileItemDataSource@@AEAAJAEAV-$CCoSimpleArray@UTILE_ITEM.c)
 *     ?GetPropertyStoreShellItem@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18051C794 (-GetPropertyStoreShellItem@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1805415E8 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002A2C4 (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18002A650 (--$GetObjectW@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
        __int64 a1,
        __int64 a2,
        const IID *a3,
        void **a4)
{
  __int128 v4; // xmm0
  int Object; // ebx
  __int128 v10; // xmm0
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+30h] [rbp-28h]
  LPCITEMIDLIST pidl; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(_OWORD *)a2;
  v13 = *(_DWORD *)(a2 + 16);
  v12 = v4;
  Object = CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(a1, &v12);
  if ( Object < 0 )
  {
    v10 = *(_OWORD *)a2;
    v13 = *(_DWORD *)(a2 + 16);
    v12 = v10;
    Object = CPropertyStoreHelperBase<IPropertyStore>::GetAsIDList<_tagpropertykey>(a1, &v12, &pidl);
    if ( Object >= 0 )
    {
      Object = SHCreateItemFromIDList(pidl, a3, a4);
      CoTaskMemFree((LPVOID)pidl);
    }
  }
  return (unsigned int)Object;
}
