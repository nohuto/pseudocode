/*
 * XREFs of ?_CreateAutoCompleteObjectCollection@CUNCBar@@IEAAJPEAVCImmersiveLauncherSearchTaskBase@@PEAPEAUIObjectCollection@@@Z @ 0x180434D4C
 * Callers:
 *     ?OnTaskComplete@CUNCBar@@UEAAJKJ@Z @ 0x180432B20 (-OnTaskComplete@CUNCBar@@UEAAJKJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsRealFolderSuggestion@CUNCBar@@IEAA_NPEAUIShellItem@@@Z @ 0x1804368A4 (-_IsRealFolderSuggestion@CUNCBar@@IEAA_NPEAUIShellItem@@@Z.c)
 *     IPropertyStore_GetIDList @ 0x18051BD34 (IPropertyStore_GetIDList.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CUNCBar::_CreateAutoCompleteObjectCollection(
        struct IShellItem *this,
        struct CImmersiveLauncherSearchTaskBase *a2,
        struct IObjectCollection **a3)
{
  HRESULT IDList; // ebx
  _DWORD *v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // rbx
  CUNCBar *v10; // rcx
  ITEMIDLIST *v11; // rcx
  struct IShellItem *v13; // [rsp+80h] [rbp+40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+90h] [rbp+50h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+58h] BYREF

  v13 = this;
  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
  IDList = CoCreateInstance(
             &CLSID_ShellItemArrayAsCollection,
             0LL,
             3u,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             &ppv);
  if ( IDList >= 0 )
  {
    v6 = (_DWORD *)*((_QWORD *)a2 + 9);
    if ( v6 )
      LODWORD(v6) = *v6;
    v7 = 0LL;
    v8 = (int)v6;
    do
    {
      if ( v7 >= v8 )
        break;
      v9 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 9) + 8LL) + 8 * v7);
      pidl = 0LL;
      if ( (int)IPropertyStore_GetIDList(v9, &PKEY_DelegateIDList, &pidl) < 0 )
      {
        IDList = IPropertyStore_GetIDList(v9, &PKEY_ParsingPath, &pidl);
        if ( IDList < 0 )
          continue;
      }
      v13 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      IDList = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v13);
      if ( IDList >= 0 && CUNCBar::_IsRealFolderSuggestion(v10, v13) )
        IDList = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)ppv + 40LL))(ppv, v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      v11 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      CoTaskMemFree(v11);
      ++v7;
    }
    while ( IDList >= 0 );
    if ( IDList >= 0 )
      IDList = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IObjectCollection **))ppv)(
                 ppv,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 a3);
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
  return (unsigned int)IDList;
}
