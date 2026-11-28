/*
 * XREFs of ?_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandler@@@Z @ 0x180276364
 * Callers:
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18027772C (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CE628 (-GetItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_FindAssocHandlerByExe(
        CImmersiveOpenWithUI *this,
        struct DirectUI::Element *a2,
        const WCHAR *a3,
        struct IAssocHandler **a4)
{
  unsigned int v6; // r14d
  struct IAssocHandler **v7; // rsi
  struct IAssocHandler *v8; // rdi
  const WCHAR *FileNameW; // rbx
  const WCHAR *v10; // rax
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp-10h]
  struct IAssocHandler **v15; // [rsp+80h] [rbp+30h] BYREF
  struct DirectUI::Element *v16; // [rsp+88h] [rbp+38h] BYREF

  v16 = a2;
  *a4 = 0LL;
  v6 = -2147024809;
  if ( (int)CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
              (char *)this + 320,
              &v16,
              &v15) >= 0 )
  {
    pszPath = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v7 = v15;
    v8 = *v15;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v13 = -1LL;
    v14 = -1LL;
    if ( ((int (__fastcall *)(struct IAssocHandler *, LPCWSTR *))v8->lpVtbl->GetName)(v8, &pszPath) >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      v10 = PathFindFileNameW(a3);
      if ( CompareStringOrdinal(v10, -1, FileNameW, -1, 1) == 2 )
      {
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v7);
        v6 = 0;
        *a4 = *v7;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
  return v6;
}
