/*
 * XREFs of ?_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z @ 0x18035A980
 * Callers:
 *     BBPurgeAll @ 0x1802A4750 (BBPurgeAll.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RecycleBinEmptyBinFriendlyName@@@details@wil@@QEAA_NXZ @ 0x18035AB84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RecycleBinEmptyBinFrien.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _GetOneRecycleItem(struct IRecycle *a1, struct IShellItem **a2)
{
  __int64 (__fastcall *v4)(struct IRecycle *, __int64, __int64 *); // rbx
  HRESULT v5; // ebx
  __int128 v7; // [rsp+30h] [rbp-40h] BYREF
  PCWSTR pszName[2]; // [rsp+40h] [rbp-30h]
  int v9; // [rsp+50h] [rbp-20h] BYREF
  IShellItem *psiParent; // [rsp+58h] [rbp-18h] BYREF
  __int64 v11; // [rsp+60h] [rbp-10h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct IRecycle *, __int64, __int64 *))(*(_QWORD *)a1 + 120LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v5 = v4(a1, 64LL, &v11);
  if ( v5 >= 0 )
  {
    v7 = 0LL;
    *(_OWORD *)pszName = 0LL;
    v9 = 0;
    if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int128 *, int *))(*(_QWORD *)v11 + 24LL))(
           v11,
           1LL,
           &v7,
           &v9)
      || v9 != 1 )
    {
      v5 = -2147467259;
    }
    else if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RecycleBinEmptyBinFriendlyName>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_RecycleBinEmptyBinFriendlyName>::GetImpl'::`2'::impl)
           || (unsigned int)SHWindowsPolicy(&POLID_EnableShellShortcutIconRemotePath) )
    {
      v5 = SHCreateItemFromParsingName(pszName[1], 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
    }
    else
    {
      psiParent = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psiParent);
      v5 = SHGetKnownFolderItem(
             &FOLDERID_RecycleBinFolder,
             KF_FLAG_DEFAULT,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)&psiParent);
      if ( v5 >= 0 )
        v5 = SHCreateItemFromRelativeName(
               psiParent,
               pszName[1],
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psiParent);
    }
    UnInitDeletedItem((struct tagDELETEDITEM *)&v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v5;
}
