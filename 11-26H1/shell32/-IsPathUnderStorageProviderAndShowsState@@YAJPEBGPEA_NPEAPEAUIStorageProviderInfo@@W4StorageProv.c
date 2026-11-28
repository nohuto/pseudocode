/*
 * XREFs of ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z @ 0x180119658
 * Callers:
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z @ 0x1801191A8 (-IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStat.c)
 *     ?IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802878C0 (-IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x180388C10 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ @ 0x18006D94C (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DoesStorageProviderShowState@@YAJPEAUIStorageProviderInfo@@PEA_N@Z @ 0x1802DCB94 (-DoesStorageProviderShowState@@YAJPEAUIStorageProviderInfo@@PEA_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IsPathUnderStorageProviderAndShowsState(
        Windows::Internal::SyncRootHelpers *a1,
        bool *a2,
        struct IStorageProviderInfo **a3)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  LPVOID v9; // rcx
  LPVOID v10; // rdi
  __int64 (__fastcall *v11)(LPVOID, Windows::Internal::SyncRootHelpers *, struct IStorageProviderInfo **, _QWORD, int *); // rbx
  int v12; // eax
  __int64 v13; // rdx
  struct IStorageProviderInfo *v14; // rax
  struct IStorageProviderInfo *v15; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  int v17; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a2 = 0;
  if ( a3 )
    *a3 = 0LL;
  if ( !Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(a1) )
    return 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v7 = CoCreateInstance(
         &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
         0LL,
         1u,
         &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64,
         &ppv);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v15 = 0LL;
    v17 = 0;
    v10 = ppv;
    v11 = *(__int64 (__fastcall **)(LPVOID, Windows::Internal::SyncRootHelpers *, struct IStorageProviderInfo **, _QWORD, int *))(*(_QWORD *)ppv + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v12 = v11(v10, a1, &v15, 0LL, &v17);
    v8 = v12;
    if ( v12 == -2147023728 || v12 == -2147024891 || v12 == -2147024637 )
    {
      if ( (v17 & 4) != 0 )
        *a2 = 1;
    }
    else
    {
      if ( v12 < 0 )
      {
        v13 = 145LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
          (const char *)(unsigned int)v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        goto LABEL_24;
      }
      v12 = DoesStorageProviderShowState(v15, a2);
      v8 = v12;
      if ( v12 < 0 )
      {
        v13 = 147LL;
        goto LABEL_16;
      }
      if ( a3 )
      {
        v14 = v15;
        v15 = 0LL;
        *a3 = v14;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v8 = 0;
    goto LABEL_24;
  }
  if ( v7 != -2147221164 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x79,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
      (const char *)(unsigned int)v7);
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v8;
  }
  v9 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return 2147746132LL;
}
