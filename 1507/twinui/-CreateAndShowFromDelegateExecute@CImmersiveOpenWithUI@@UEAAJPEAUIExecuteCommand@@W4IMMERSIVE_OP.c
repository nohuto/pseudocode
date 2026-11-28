/*
 * XREFs of ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x180271AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x1802723B0 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180274EF8 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     IUnknown_GetSelection @ 0x180515ECC (IUnknown_GetSelection.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::CreateAndShowFromDelegateExecute(__int64 a1, __int64 a2, int a3)
{
  struct IShellItemArray **v3; // r14
  __int64 v6; // rdx
  int Selection; // ebx
  unsigned int v8; // edx
  __int64 v9; // rdi
  LPCWSTR pszPath; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+30h] [rbp-18h]

  v3 = (struct IShellItemArray **)(a1 + 248);
  *(_DWORD *)(a1 + 392) = a3;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 248));
  Selection = IUnknown_GetSelection(a2, v6, v3);
  if ( Selection >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 240));
    Selection = IShellItemArray_GetItemAt(*v3, v8, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)(a1 + 240));
    if ( Selection >= 0 )
    {
      pszPath = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      v9 = *(_QWORD *)(a1 + 240);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v12 = -1LL;
      v13 = -1LL;
      if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v9 + 40LL))(v9, 2147647488LL, &pszPath) >= 0
        && PathIsURLW(pszPath) )
      {
        *(_DWORD *)(a1 + 392) |= 8u;
      }
      Selection = CImmersiveOpenWithUI::_CreateAndShow((CImmersiveOpenWithUI *)(a1 - 16));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
  }
  return (unsigned int)Selection;
}
