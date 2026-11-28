/*
 * XREFs of ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x180249C7C
 * Callers:
 *     ?Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180247110 (-Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateConditionFactory @ 0x180129560 (SHCreateConditionFactory.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SetString@CPropVariant@@QEAAJPEBG@Z @ 0x1802480B8 (-SetString@CPropVariant@@QEAAJPEBG@Z.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x18024816C (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 *     ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x180249780 (-_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ.c)
 *     SHCombineMultipleConditionsEx @ 0x180521690 (SHCombineMultipleConditionsEx.c)
 *     SHCreateLeafCondition @ 0x180521A50 (SHCreateLeafCondition.c)
 *     ?IsHighRelevanceOnlyQuery@@YA_NPEAUICondition@@@Z @ 0x18059203C (-IsHighRelevanceOnlyQuery@@YA_NPEAUICondition@@@Z.c)
 *     ?SetHighRelevanceOnlyQuery@@YAJPEAUICondition@@@Z @ 0x180592188 (-SetHighRelevanceOnlyQuery@@YAJPEAUICondition@@@Z.c)
 */

__int64 __fastcall CPCSettingsFolder::_SetCondition(CPCSettingsFolder *this, struct ICondition *a2)
{
  struct ISearchFolderItemFactory **v2; // r14
  CPCSettingsFolder *v5; // rcx
  HRESULT Factory; // edi
  BYTE *v7; // rbx
  HRESULT v8; // eax
  struct ICondition *v10; // [rsp+30h] [rbp-29h] BYREF
  BYTE *v11; // [rsp+38h] [rbp-21h] BYREF
  LARGE_INTEGER v12; // [rsp+40h] [rbp-19h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-11h] BYREF
  PROPVARIANT v14; // [rsp+50h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp+Fh] BYREF

  v2 = (struct ISearchFolderItemFactory **)((char *)this + 112);
  if ( *((_QWORD *)this + 14)
    || (Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)this + 14),
        Factory = CPCSettingsFolder::_CreateFactory(v5, v2),
        Factory >= 0) )
  {
    v14.vt = 0;
    Factory = CPropVariant::SetString(&v14, L".settingcontent-ms");
    if ( Factory >= 0 )
    {
      v12.QuadPart = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
      Factory = SHCreateLeafCondition(
                  &PKEY_FileExtension,
                  1LL,
                  &v14,
                  &pvParam,
                  &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                  &v12);
      if ( Factory >= 0 )
      {
        v7 = 0LL;
        v11 = 0LL;
        if ( CPCSettingsFolder::_IsPCSettingsEnabled(this) )
        {
          pvar.vt = 0;
          Factory = CPropVariant::SetString(&pvar, L"(filtered)");
          if ( Factory >= 0 )
          {
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
            v8 = SHCreateLeafCondition(
                   &PKEY_Setting_GroupID,
                   2LL,
                   &pvar,
                   &pvParam,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   &v11);
            v7 = v11;
            Factory = v8;
          }
          PropVariantClear(&pvar);
        }
        if ( IsHighRelevanceOnlyQuery(a2) )
          *((_DWORD *)this + 22) = 2;
        if ( Factory >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
          Factory = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv);
          if ( Factory >= 0 )
          {
            pvar.hVal = v12;
            v10 = 0LL;
            *(_QWORD *)&pvar.vt = a2;
            pvar.bstrblobVal.pData = v7;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
            Factory = SHCombineMultipleConditionsEx(
                        0,
                        (unsigned int)&pvar,
                        3,
                        (_DWORD)ppv,
                        (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                        (__int64)&v10);
            if ( Factory >= 0 )
            {
              if ( *((_DWORD *)this + 22) == 2 )
                Factory = SetHighRelevanceOnlyQuery(v10);
              if ( Factory >= 0 )
                Factory = ((__int64 (__fastcall *)(struct ISearchFolderItemFactory *, struct ICondition *))(*v2)->lpVtbl->SetCondition)(
                            *v2,
                            v10);
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
    }
    PropVariantClear(&v14);
  }
  return (unsigned int)Factory;
}
