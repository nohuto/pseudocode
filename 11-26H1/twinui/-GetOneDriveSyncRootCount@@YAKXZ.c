/*
 * XREFs of ?GetOneDriveSyncRootCount@@YAKXZ @ 0x18028F440
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_ac57269b8cc504f1eed07d275eb404b5_@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x180287C20 (-_lambda_invoker_cdecl_@_lambda_ac57269b8cc504f1eed07d275eb404b5_@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsOneDriveProvider@@YA_NPEAUIStorageProviderInfo@@@Z @ 0x180291CE0 (-IsOneDriveProvider@@YA_NPEAUIStorageProviderInfo@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 GetOneDriveSyncRootCount(void)
{
  unsigned int v0; // esi
  HRESULT Instance; // eax
  LPVOID v2; // rbx
  __int64 (__fastcall *v3)(LPVOID, __int64 *); // rdi
  int v4; // eax
  int v5; // eax
  unsigned int i; // r14d
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, _QWORD, GUID *, struct IStorageProviderInfo **); // rdi
  bool v9; // cl
  unsigned int v10; // eax
  const char *v11; // r9
  int ppv; // [rsp+20h] [rbp-48h]
  LPVOID v14[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v16; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+78h] [rbp+10h]
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF
  struct IStorageProviderInfo *v19; // [rsp+88h] [rbp+20h] BYREF

  v0 = 0;
  v17 = 0;
  v14[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
  Instance = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad, v14);
  try
  {
    if ( Instance < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5C,
        (int)"shell\\inc\\SyncRootUtils.h",
        (const char *)(unsigned int)Instance,
        ppv);
    v18 = 0LL;
    v2 = v14[0];
    v3 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v14[0] + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    v4 = v3(v2, &v18);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5F,
        (int)"shell\\inc\\SyncRootUtils.h",
        (const char *)(unsigned int)v4,
        ppv);
    v16 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v16);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x62,
        (int)"shell\\inc\\SyncRootUtils.h",
        (const char *)(unsigned int)v5,
        ppv);
    for ( i = 0; i < v16; ++i )
    {
      v19 = 0LL;
      v7 = v18;
      v8 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IStorageProviderInfo **))(*(_QWORD *)v18 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      if ( v8(v7, i, &GUID_ca01c124_2769_4576_bf12_8a54ee671a86, &v19) >= 0 )
      {
        v9 = IsOneDriveProvider(v19);
        v10 = v0 + 1;
        if ( !v9 )
          v10 = v0;
        v0 = v10;
        v17 = v10;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, (void *)0x70, (int)"shell\\inc\\SyncRootUtils.h", v11);
    return v17;
  }
  return v0;
}
