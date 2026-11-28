/*
 * XREFs of IPropertyStore_GetBool @ 0x18012A0CC
 * Callers:
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800D7CE0 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 *     ?_OpenFirstItem@CSummaryPage@@AEAAJXZ @ 0x18037E798 (-_OpenFirstItem@CSummaryPage@@AEAAJXZ.c)
 *     GetSearchOnlyPropFromLibrary @ 0x1804D51F0 (GetSearchOnlyPropFromLibrary.c)
 *     IsDefaultPublicSaveLocation @ 0x1804D5430 (IsDefaultPublicSaveLocation.c)
 *     IsDefaultSaveLocation @ 0x1804D54D8 (IsDefaultSaveLocation.c)
 *     IsSearchOnlyLocation @ 0x1804F5814 (IsSearchOnlyLocation.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IPropertyStore_GetBool(__int64 *a1, __int64 a2, BOOL *a3)
{
  __int64 v3; // rax
  HRESULT v5; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF
  BOOL pfRet; // [rsp+60h] [rbp+8h] BYREF

  v3 = *a1;
  pfRet = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, PROPVARIANT *))(v3 + 40))(a1, a2, &pvar);
  if ( v5 >= 0 )
  {
    if ( pvar.vt )
      v5 = PropVariantToBoolean(&pvar, &pfRet);
    else
      v5 = -2147023728;
    PropVariantClear(&pvar);
  }
  *a3 = pfRet;
  return (unsigned int)v5;
}
