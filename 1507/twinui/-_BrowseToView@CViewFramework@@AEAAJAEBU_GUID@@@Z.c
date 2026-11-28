/*
 * XREFs of ?_BrowseToView@CViewFramework@@AEAAJAEBU_GUID@@@Z @ 0x18027B6C4
 * Callers:
 *     ?SwitchToView@CViewFramework@@UEAAJAEBU_GUID@@@Z @ 0x18027B3C0 (-SwitchToView@CViewFramework@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CViewFramework::_BrowseToView(CViewFramework *this, const struct _GUID *a2)
{
  __int64 v2; // rdi
  HRESULT v5; // edi
  void *v6; // rbx
  __int128 v7; // xmm0
  __int64 v8; // rsi
  __int128 v9; // xmm6
  __int64 v10; // rsi
  void *ppv; // [rsp+60h] [rbp+8h] BYREF
  void *v13; // [rsp+70h] [rbp+18h] BYREF

  v2 = *((_QWORD *)this + 14);
  if ( v2 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, 0LL);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = SHGetKnownFolderItem(
         &FOLDERID_AppsFolder,
         KF_FLAG_DONT_VERIFY,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v5 < 0 )
  {
    v6 = v13;
  }
  else
  {
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&ppv);
    v6 = ppv;
    v5 = 0;
    v13 = ppv;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( v5 >= 0 )
  {
    v7 = (__int128)*a2;
    v8 = *((_QWORD *)this + 12);
    v9 = *((_OWORD *)this + 11);
    *((_OWORD *)this + 11) = v7;
    v5 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v8 + 112LL))(v8, v6, 0LL);
    if ( v5 < 0
      || (v10 = *((_QWORD *)this + 12),
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11),
          v5 = (*(__int64 (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v10 + 136LL))(
                 v10,
                 &GUID_000214e3_0000_0000_c000_000000000046,
                 (char *)this + 88),
          v5 < 0) )
    {
      *((_OWORD *)this + 11) = v9;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v5;
}
