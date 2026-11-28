/*
 * XREFs of ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x18031F554
 * Callers:
 *     ?Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18031C5F0 (-Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x18009BB00 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?SetString@CPropVariant@@QEAAJPEBG@Z @ 0x18022DA1C (-SetString@CPropVariant@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsHighRelevanceOnlyQuery@@YA_NPEAUICondition@@@Z @ 0x18031C498 (-IsHighRelevanceOnlyQuery@@YA_NPEAUICondition@@@Z.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x18031DBE4 (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 *     ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x18031F098 (-_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ.c)
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180534630 (-SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PE.c)
 *     ?SetHighRelevanceOnlyQuery@@YAJPEAUICondition@@@Z @ 0x18058F50C (-SetHighRelevanceOnlyQuery@@YAJPEAUICondition@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPCSettingsFolder::_SetCondition(CPCSettingsFolder *this, struct ICondition *a2)
{
  struct ISearchFolderItemFactory **v4; // rsi
  CPCSettingsFolder *v5; // rcx
  int Instance; // ebx
  void *v8; // [rsp+30h] [rbp-29h] BYREF
  void *v9; // [rsp+38h] [rbp-21h] BYREF
  struct ICondition *v10; // [rsp+40h] [rbp-19h] BYREF
  struct IConditionFactory2 *ppv; // [rsp+48h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-9h] BYREF
  PROPVARIANT v13; // [rsp+68h] [rbp+Fh] BYREF

  v4 = (struct ISearchFolderItemFactory **)((char *)this + 120);
  if ( *((_QWORD *)this + 15)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15),
        Instance = CPCSettingsFolder::_CreateFactory(v5, v4),
        Instance >= 0) )
  {
    v13.vt = 0;
    Instance = CPropVariant::SetString(&v13, L".settingcontent-ms");
    if ( Instance >= 0 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      Instance = SHCreateLeafCondition(
                   &PKEY_FileExtension,
                   COP_EQUAL,
                   &v13,
                   &pszStart,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   &v9);
      if ( Instance >= 0 )
      {
        v8 = 0LL;
        if ( CPCSettingsFolder::_IsPCSettingsEnabled(this) )
        {
          pvar.vt = 0;
          Instance = CPropVariant::SetString(&pvar, L"(filtered)");
          if ( Instance >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
            Instance = SHCreateLeafCondition(
                         &PKEY_Setting_GroupID,
                         COP_NOTEQUAL,
                         &pvar,
                         &pszStart,
                         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                         &v8);
          }
          PropVariantClear(&pvar);
        }
        if ( IsHighRelevanceOnlyQuery(a2) )
          *((_DWORD *)this + 24) = 2;
        if ( Instance >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          Instance = CoCreateInstance(
                       &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                       0LL,
                       1u,
                       &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                       (LPVOID *)&ppv);
          if ( Instance >= 0 )
          {
            v10 = 0LL;
            *(_QWORD *)&pvar.vt = a2;
            pvar.hVal.QuadPart = (LONGLONG)v9;
            pvar.bstrblobVal.pData = (BYTE *)v8;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
            Instance = SHCombineMultipleConditionsEx(
                         0,
                         (struct ICondition **)&pvar,
                         3u,
                         ppv,
                         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                         (void **)&v10);
            if ( Instance >= 0 )
            {
              if ( *((_DWORD *)this + 24) != 2 || (Instance = SetHighRelevanceOnlyQuery(v10), Instance >= 0) )
                Instance = ((__int64 (__fastcall *)(struct ISearchFolderItemFactory *, struct ICondition *))(*v4)->lpVtbl->SetCondition)(
                             *v4,
                             v10);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    }
    PropVariantClear(&v13);
  }
  return (unsigned int)Instance;
}
