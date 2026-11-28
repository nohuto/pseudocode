/*
 * XREFs of ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x1802AE974
 * Callers:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1802B3700 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800918B0 (--1-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C705C (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x1802AD888 (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBA.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1802AD910 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x1802AE3FC (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     ?GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z @ 0x1802AE6E4 (-GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z.c)
 *     ?GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x1802AF790 (-GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x1802AFFA0 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall GetDefaultSaveLocation(int a1, struct ILibraryDescription *a2, __int64 a3, _QWORD *a4)
{
  const PROPERTYKEY *v6; // r15
  const wchar_t *v7; // r13
  int AsBoolWith; // ebx
  unsigned int v9; // esi
  __int64 (__fastcall *v10)(struct ILibraryDescription *, _QWORD, struct ILocationDescription **); // rbx
  struct ILocationDescription *v11; // rbx
  __int64 (__fastcall *v12)(struct ILocationDescription *, GUID *, _QWORD); // rdi
  __int64 v13; // r8
  char v14; // di
  const struct _GUID *v15; // rdx
  __int64 v16; // r8
  const struct _GUID *v17; // rdx
  const struct _GUID *v18; // rdx
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-58h] BYREF
  void *v21; // [rsp+28h] [rbp-50h] BYREF
  void *v22; // [rsp+30h] [rbp-48h] BYREF
  void *v23; // [rsp+38h] [rbp-40h] BYREF
  __int64 v24[2]; // [rsp+40h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-28h] BYREF
  int v26; // [rsp+C0h] [rbp+48h] BYREF
  int v27; // [rsp+C8h] [rbp+50h]
  __int64 v28; // [rsp+D0h] [rbp+58h] BYREF
  struct ILocationDescription *v29; // [rsp+D8h] [rbp+60h] BYREF

  v28 = a3;
  v26 = a1;
  *a4 = 0LL;
  v6 = &PKEY_IsDefaultNonOwnerSaveLocation;
  if ( DoesCurrentUserOwnLibrary(a2) )
    v6 = &PKEY_IsDefaultSaveLocation;
  v7 = L"IsFallbackNonOwnerSaveLocation";
  if ( DoesCurrentUserOwnLibrary(a2) )
    v7 = L"IsFallbackSaveLocation";
  v27 = operator==((__int64)v6, (__int64)&PKEY_IsDefaultNonOwnerSaveLocation);
  v23 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  LODWORD(v28) = 0;
  AsBoolWith = (*(__int64 (__fastcall **)(struct ILibraryDescription *, __int64 *))(*(_QWORD *)a2 + 104LL))(a2, &v28);
  v9 = 0;
  if ( (_DWORD)v28 )
  {
    while ( 1 )
    {
      if ( AsBoolWith < 0 )
        goto LABEL_38;
      v29 = 0LL;
      v10 = *(__int64 (__fastcall **)(struct ILibraryDescription *, _QWORD, struct ILocationDescription **))(*(_QWORD *)a2 + 112LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      AsBoolWith = v10(a2, v9, &v29);
      if ( AsBoolWith >= 0 )
      {
        if ( (unsigned int)IsAccessibleLibraryLocation(v29) )
          break;
      }
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      if ( ++v9 >= (unsigned int)v28 )
        goto LABEL_26;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
    v11 = v29;
    v12 = *(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, _QWORD))(*(_QWORD *)v29 + 176LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
    AsBoolWith = v12(v11, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v20);
    v14 = 0;
    if ( AsBoolWith < 0
      || (LOBYTE(v26) = 0,
          *(GUID *)&pvar.vt = v6->fmtid,
          *((_DWORD *)&pvar.decVal + 4) = v6->pid,
          AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         &v20,
                         (__int128 *)&pvar,
                         v13,
                         (bool *)&v26),
          AsBoolWith < 0) )
    {
LABEL_24:
      Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass>::~ComPtr<Windows::Foundation::IUriRuntimeClass>((__int64 *)&v20);
      goto LABEL_25;
    }
    if ( (_BYTE)v26 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
      AsBoolWith = GetValidatedLocationItem(v29, v15, &v23);
      goto LABEL_24;
    }
    if ( v23 || v22 )
      goto LABEL_24;
    v24[0] = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v24);
    AsBoolWith = (**v20)(v20, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, v24);
    if ( AsBoolWith >= 0 )
    {
      LOBYTE(v26) = 0;
      pvar.vt = 0;
      AsBoolWith = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
                     v24,
                     (__int64)v7,
                     &pvar);
      if ( AsBoolWith >= 0 )
      {
        AsBoolWith = wil::PropVariant::GetAsBoolean(&pvar, (bool *)&v26);
        v14 = v26;
      }
      PropVariantClear(&pvar);
      if ( AsBoolWith == -2147023728 )
      {
        v14 = 0;
        AsBoolWith = 0;
        goto LABEL_21;
      }
      if ( AsBoolWith >= 0 )
      {
LABEL_21:
        if ( v14 )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
          AsBoolWith = GetValidatedLocationItem(v29, v17, &v22);
        }
        else if ( v27 )
        {
          if ( !v21 )
          {
            *(GUID *)&pvar.vt = PKEY_IsDefaultSaveLocation.fmtid;
            *((_DWORD *)&pvar.decVal + 4) = PKEY_IsDefaultSaveLocation.pid;
            AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                           &v20,
                           (__int128 *)&pvar,
                           v16,
                           (bool *)&v26);
            if ( AsBoolWith >= 0 )
            {
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
              AsBoolWith = GetValidatedLocationItem(v29, v18, &v21);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v24);
    goto LABEL_24;
  }
LABEL_26:
  if ( AsBoolWith >= 0 )
  {
    if ( v23 )
    {
      AsBoolWith = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v23)(
                     v23,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     a4);
    }
    else if ( v22 )
    {
      AsBoolWith = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v22)(
                     v22,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     a4);
    }
    else if ( v21 )
    {
      AsBoolWith = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v21)(
                     v21,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     a4);
    }
    else
    {
      AsBoolWith = -2144927232;
    }
  }
LABEL_38:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  return (unsigned int)AsBoolWith;
}
