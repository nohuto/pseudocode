/*
 * XREFs of ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z @ 0x1802302BC
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18023A234 (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Initialize@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIShellItem2@@@Z @ 0x18022D964 (--$Initialize@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAU.c)
 *     ??$Make@VCAppInfo@StorageSenseHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppInfo@StorageSenseHandlers@SystemSettings@@@12@XZ @ 0x18022D9A0 (--$Make@VCAppInfo@StorageSenseHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCA.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::Create(struct IAppListItem *a1, HSTRING **a2)
{
  HSTRING *v4; // r14
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v9; // [rsp+68h] [rbp+48h] BYREF
  __int64 v10; // [rsp+70h] [rbp+50h] BYREF
  HSTRING *v11; // [rsp+78h] [rbp+58h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppInfo>((__int64 *)&v11);
  v4 = v11;
  if ( v11 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v5 = (*(__int64 (__fastcall **)(struct IAppListItem *, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v10);
    if ( v5 >= 0 )
    {
      v9 = 0LL;
      v6 = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v9);
      if ( v5 >= 0 )
      {
        v7 = v9;
        WindowsDeleteString(v4[18]);
        v4[18] = 0LL;
        v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 72LL))(v7, v4 + 18);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    if ( v5 >= 0 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      v5 = (*(__int64 (__fastcall **)(struct IAppListItem *, GUID *, __int64 *))(*(_QWORD *)a1 + 32LL))(
             a1,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v9);
      if ( v5 >= 0 )
      {
        v5 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Initialize<IShellItem2>((__int64)(v4 + 6), v9);
        if ( v5 >= 0 )
        {
          v11 = 0LL;
          *a2 = v4;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v5;
}
