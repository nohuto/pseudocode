/*
 * XREFs of ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z
 * Callers:
 *     ?IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z
 * Callees:
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ
 *     ?DoesStorageProviderShowState@@YAJPEAUIStorageProviderInfo@@PEA_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IsPathUnderStorageProviderAndShowsState(
        Windows::Internal::SyncRootHelpers *a1,
        const unsigned __int16 **a2,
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

  *(_BYTE *)a2 = 0;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  if ( !Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(a1, a2) )
  {
    return 0LL;
  }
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
      {
        *(_BYTE *)a2 = 1;
      }
    }
    else
    {
      if ( v12 < 0 )
      {
        v13 = 145LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
          (const char *)(unsigned int)v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        goto LABEL_24;
      }
      v12 = DoesStorageProviderShowState(v15, (bool *)a2);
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
      121LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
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
