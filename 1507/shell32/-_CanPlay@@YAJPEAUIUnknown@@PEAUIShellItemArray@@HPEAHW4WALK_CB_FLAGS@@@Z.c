/*
 * XREFs of ?_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z @ 0x18023A95C
 * Callers:
 *     ?GetState@CPlayAll@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180238810 (-GetState@CPlayAll@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CPlayCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180238830 (-GetState@CPlayCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180238890 (-GetState@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_CanSlideShow@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18023AEC0 (-_CanSlideShow@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18001E2B8 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1802078DC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?IsItemPlayable@?A0x5fcd5303@@YA_NPEAUIShellItem@@W4tagPERCEIVED@@W4WALK_CB_FLAGS@@@Z @ 0x180239EAC (-IsItemPlayable@-A0x5fcd5303@@YA_NPEAUIShellItem@@W4tagPERCEIVED@@W4WALK_CB_FLAGS@@@Z.c)
 *     ?_HasItemInViewFromSite@@YAHPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18023C930 (-_HasItemInViewFromSite@@YAHPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall _CanPlay(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, _DWORD *a4, int a5)
{
  unsigned int v5; // eax
  int EstimatedCount; // esi
  __int64 v10; // rcx
  WCHAR *v11; // rcx
  unsigned int v13; // [rsp+20h] [rbp-30h] BYREF
  void *v14; // [rsp+28h] [rbp-28h] BYREF
  LPCWSTR pszStr1; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0;
  *a4 = 2;
  v13 = 0;
  if ( a2 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a2, &v13);
    v5 = v13;
  }
  else
  {
    EstimatedCount = 0;
  }
  if ( EstimatedCount >= 0 )
  {
    if ( v5 )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v14);
      EstimatedCount = IShellItemArray_GetItemAt(a2, 0, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v14);
      if ( EstimatedCount >= 0 )
      {
        pszStr1 = 0LL;
        if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)v14 + 136LL))(
               v14,
               &PKEY_ItemType,
               &pszStr1) >= 0
          && (!StrCmpICW(pszStr1, L"Stack") || !StrCmpICW(pszStr1, L"Directory"))
          || (EstimatedCount = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, int *))(*(_QWORD *)v14 + 128LL))(
                                 v14,
                                 &PKEY_PerceivedType,
                                 &v16),
              EstimatedCount >= 0)
          && `anonymous namespace'::IsItemPlayable(v10, v16, a5) )
        {
          *a4 = 0;
        }
        v11 = (WCHAR *)pszStr1;
        pszStr1 = 0LL;
        CoTaskMemFree(v11);
      }
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v14);
    }
    else if ( (unsigned int)_HasItemInViewFromSite(a1, a2) )
    {
      *a4 = 0;
    }
  }
  return (unsigned int)EstimatedCount;
}
