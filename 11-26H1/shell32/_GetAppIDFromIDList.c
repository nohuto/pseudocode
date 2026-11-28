/*
 * XREFs of _GetAppIDFromIDList @ 0x180144CB4
 * Callers:
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180058AAC (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x180144B68 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180245EDC (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804C42A8 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     _CacheAppIDInIDList @ 0x1804C7BFC (_CacheAppIDInIDList.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x18005A4E8 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x18030D3A0 (-GenerateAppID@@YAJPEBG00PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetAppIDFromIDList(__int64 a1, const ITEMIDLIST *a2, unsigned __int16 **a3, _DWORD *a4)
{
  HRESULT AppID; // edi
  int (__fastcall *v9)(void *, GUID *, LPVOID *); // rbx
  LPVOID v10; // rcx
  const WCHAR *ExtensionW; // rax
  const WCHAR *v12; // rbx
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-28h] BYREF
  LPVOID v16; // [rsp+40h] [rbp-20h] BYREF
  int v17; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  ppv = 0LL;
  AppID = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( AppID >= 0 )
  {
    v17 = 0;
    if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 0x10000LL, &v17) < 0
      || (v17 & 0x10000) == 0
      || (AppID = (*(__int64 (__fastcall **)(__int64, void *, unsigned __int16 **))(*(_QWORD *)a1 + 24LL))(a1, ppv, a3),
          AppID >= 0) )
    {
      if ( !*a3 )
      {
        v16 = 0LL;
        v9 = **(int (__fastcall ***)(void *, GUID *, LPVOID *))ppv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        if ( v9(ppv, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v16) >= 0 )
          (*(void (__fastcall **)(LPVOID, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v16 + 136LL))(
            v16,
            &PKEY_AppUserModel_ID,
            a3);
        v10 = v16;
        if ( v16 )
        {
          v16 = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
        }
        if ( !*a3 )
        {
          pszPath = 0LL;
          AppID = (*(__int64 (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)ppv + 40LL))(
                    ppv,
                    2147844096LL,
                    &pszPath);
          if ( AppID < 0 )
            goto LABEL_14;
          ExtensionW = PathFindExtensionW(pszPath);
          v12 = ExtensionW;
          if ( !ExtensionW || StrCmpICW(ExtensionW, L".EXE") && StrCmpICW(v12, L".MSC") )
          {
            AppID = -2147467259;
          }
          else if ( ILGetHiddenStringAllocW(a2, -1091633123, (void **)a3) )
          {
            if ( a4 )
              *a4 = 1;
            AppID = 0;
          }
          else
          {
            AppID = GenerateAppID(pszPath, 0LL, 0LL, a3);
          }
          CoTaskMemFree((LPVOID)pszPath);
          if ( AppID < 0 )
          {
LABEL_14:
            v16 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
            if ( CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, &v16) >= 0
              && (*(int (__fastcall **)(LPVOID, const ITEMIDLIST *))(*(_QWORD *)v16 + 40LL))(v16, a2) >= 0
              && (*(int (__fastcall **)(__int64, LPVOID, void *, unsigned __int16 **))(*(_QWORD *)a1 + 32LL))(
                   a1,
                   v16,
                   ppv,
                   a3) >= 0 )
            {
              AppID = 0;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          }
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)AppID;
}
