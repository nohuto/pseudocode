/*
 * XREFs of ?FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@@P6AJ1HPEBG222@ZP6AJ2@Z@Z @ 0x1805939E8
 * Callers:
 *     ?_UpdateSecondaryTile@CPackageInformation@@AEAAJPEBGPEAUIPropertyStore@@1@Z @ 0x1803D539C (-_UpdateSecondaryTile@CPackageInformation@@AEAAJPEBGPEAUIPropertyStore@@1@Z.c)
 *     ?CopyRoamedSecondaryTile@@YAJPEAUIPropertyStore@@PEBGPEAUIShellItem2@@@Z @ 0x18059365C (-CopyRoamedSecondaryTile@@YAJPEAUIPropertyStore@@PEBGPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002587C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18009DC7C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GLOGO_URI_CACHE_ITEM@@QEAAPEAXI@Z @ 0x1805933B0 (--_GLOGO_URI_CACHE_ITEM@@QEAAPEAXI@Z.c)
 *     ?CopyFileAndUpdatePS@SecondaryTileHelpers@@SAJPEAUIPropertyStore@@HPEBG111@Z @ 0x1805933F0 (-CopyFileAndUpdatePS@SecondaryTileHelpers@@SAJPEAUIPropertyStore@@HPEBG111@Z.c)
 *     ?IsRoamingEnabled@SecondaryTileHelpers@@SA_NPEAUIPropertyStore@@@Z @ 0x1805942B4 (-IsRoamingEnabled@SecondaryTileHelpers@@SA_NPEAUIPropertyStore@@@Z.c)
 *     ?_FormatImagePathUri@SecondaryTileHelpers@@CAJPEBG0000PEAGH@Z @ 0x180594578 (-_FormatImagePathUri@SecondaryTileHelpers@@CAJPEBG0000PEAGH@Z.c)
 *     ?_GenerateTargetPath@@YAJPEBG000PEAPEAG@Z @ 0x180594714 (-_GenerateTargetPath@@YAJPEBG000PEAPEAG@Z.c)
 *     ?_GetCacheItemForUri@@YAPEAULOGO_URI_CACHE_ITEM@@AEBV?$CCoSimpleArray@PEAULOGO_URI_CACHE_ITEM@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAULOGO_URI_CACHE_ITEM@@@@@@PEBG@Z @ 0x1805947B8 (-_GetCacheItemForUri@@YAPEAULOGO_URI_CACHE_ITEM@@AEBV-$CCoSimpleArray@PEAULOGO_URI_CACHE_ITEM@@$.c)
 *     ?_PreserveExistingCycleFlags@@YAXPEBGPEAUIPropertyStore@@@Z @ 0x1805948DC (-_PreserveExistingCycleFlags@@YAXPEBGPEAUIPropertyStore@@@Z.c)
 *     ?_ResolveImageUri@@YAJPEAUIAppUriResolver@@W4FUIPACFOPTIONS@@PEBG2PEAPEAG@Z @ 0x1805949FC (-_ResolveImageUri@@YAJPEAUIAppUriResolver@@W4FUIPACFOPTIONS@@PEBG2PEAPEAG@Z.c)
 *     ?_ResolveLocalAppDataPath@@YAJPEBG0PEAPEAG@Z @ 0x180594B10 (-_ResolveLocalAppDataPath@@YAJPEBG0PEAPEAG@Z.c)
 *     ?HasAppDataLocalUriPrefix@UriHelpers@@YA_NPEBG@Z @ 0x180594D0C (-HasAppDataLocalUriPrefix@UriHelpers@@YA_NPEBG@Z.c)
 *     ?HasFileUriPrefix@UriHelpers@@YA_NPEBG@Z @ 0x180594D44 (-HasFileUriPrefix@UriHelpers@@YA_NPEBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall SecondaryTileHelpers::FixUpImagePropertiesAndCopyFiles(__int64 a1, struct IPropertyStore *a2)
{
  int v3; // r12d
  int v4; // ebx
  const unsigned __int16 **v5; // r12
  _QWORD *v6; // r14
  unsigned __int64 v7; // rsi
  GUID *v8; // rax
  GUID v9; // xmm0
  const unsigned __int16 *v10; // rdx
  const WCHAR *v11; // r15
  const unsigned __int16 *v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  const unsigned __int16 *v15; // rdx
  unsigned __int16 *v16; // rdi
  __int64 v17; // rax
  __int128 v18; // xmm0
  int v19; // r13d
  __int64 CacheItemForUri; // rax
  const unsigned __int16 *v21; // rbx
  const unsigned __int16 *ExtensionW; // rax
  const unsigned __int16 *v23; // rdx
  const unsigned __int16 *v24; // rdi
  const unsigned __int16 *v25; // rbx
  const unsigned __int16 *v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // rbx
  int v29; // eax
  _QWORD *v30; // rax
  unsigned __int64 i; // rbx
  LPVOID *v32; // rcx
  int v34; // [rsp+38h] [rbp-D0h]
  int v35; // [rsp+48h] [rbp-C0h]
  struct IPropertyStore *v36; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+60h] [rbp-A8h]
  LPCWSTR lpNewFileName; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+70h] [rbp-98h]
  __int64 v41; // [rsp+78h] [rbp-90h]
  unsigned __int16 *v42; // [rsp+80h] [rbp-88h] BYREF
  __int64 v43; // [rsp+88h] [rbp-80h]
  __int64 v44; // [rsp+90h] [rbp-78h]
  LPCWSTR pszPath; // [rsp+98h] [rbp-70h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-68h]
  __int64 v47; // [rsp+A8h] [rbp-60h]
  PROPERTYKEY v48; // [rsp+B8h] [rbp-50h] BYREF
  PWSTR ppszPath; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v50; // [rsp+E0h] [rbp-28h]
  __int64 v51; // [rsp+E8h] [rbp-20h]
  unsigned __int16 *v52; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v53; // [rsp+F8h] [rbp-10h]
  __int64 v54; // [rsp+100h] [rbp-8h]
  unsigned __int16 *v55; // [rsp+108h] [rbp+0h] BYREF
  __int64 v56; // [rsp+110h] [rbp+8h]
  __int64 v57; // [rsp+118h] [rbp+10h]
  LPCWSTR psz; // [rsp+120h] [rbp+18h] BYREF
  __int64 v59; // [rsp+128h] [rbp+20h]
  __int64 v60; // [rsp+130h] [rbp+28h]
  _QWORD *v61; // [rsp+138h] [rbp+30h] BYREF
  __int64 v62; // [rsp+140h] [rbp+38h]
  __int64 v63; // [rsp+148h] [rbp+40h]
  __int64 v64; // [rsp+150h] [rbp+48h]
  unsigned __int16 *v65; // [rsp+158h] [rbp+50h] BYREF
  __int64 v66; // [rsp+160h] [rbp+58h]
  __int64 v67; // [rsp+168h] [rbp+60h]
  unsigned __int16 *v68; // [rsp+170h] [rbp+68h] BYREF
  __int64 v69; // [rsp+178h] [rbp+70h]
  __int64 v70; // [rsp+180h] [rbp+78h]
  __int128 v71; // [rsp+188h] [rbp+80h] BYREF
  int v72; // [rsp+198h] [rbp+90h]
  __int128 v73; // [rsp+1A8h] [rbp+A0h] BYREF
  int v74; // [rsp+1B8h] [rbp+B0h]
  WCHAR v75[544]; // [rsp+1C8h] [rbp+C0h] BYREF

  v36 = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IPropertyStore *))a2->lpVtbl->AddRef)(a2);
  v3 = 0;
  if ( !SecondaryTileHelpers::IsRoamingEnabled(a2) )
    goto LABEL_51;
  v42 = 0LL;
  v48 = PKEY_AppUserModel_ID;
  v43 = 0LL;
  v44 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
  v43 = -1LL;
  v44 = -1LL;
  v3 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((__int64 **)&v36, (__int128 *)&v48, &v42);
  if ( v3 < 0 )
    goto LABEL_50;
  v68 = 0LL;
  v48 = PKEY_AppUserModel_PackageFullName;
  v69 = 0LL;
  v70 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v68);
  v69 = -1LL;
  v70 = -1LL;
  CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((__int64 **)&v36, (__int128 *)&v48, &v68);
  v75[280] = 0;
  ppszPath = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v50 = -1LL;
  v51 = -1LL;
  v3 = SHGetKnownFolderPath(&FOLDERID_RoamedTileImages, 0x8000u, 0LL, &ppszPath);
  if ( v3 < 0 )
    goto LABEL_49;
  _PreserveExistingCycleFlags(v42, a2);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  LODWORD(v38) = CoCreateInstance(
                   &GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
                   0LL,
                   1u,
                   &GUID_17a28be4_1aa3_4e1e_a5de_edd9153d3064,
                   &ppv);
  v3 = v38;
  if ( (int)v38 < 0 )
    goto LABEL_48;
  v4 = 0;
  v61 = 0LL;
  v35 = 0;
  v5 = (const unsigned __int16 **)&off_1806B7B70;
  v6 = 0LL;
  v62 = 0LL;
  v7 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  do
  {
    v8 = (GUID *)*(v5 - 2);
    psz = 0LL;
    v59 = 0LL;
    v60 = 0LL;
    v9 = *v8;
    v48.pid = v8[1].Data1;
    v48.fmtid = v9;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz);
    v59 = -1LL;
    v60 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                (__int64 **)&v36,
                (__int128 *)&v48,
                (unsigned __int16 **)&psz) < 0 )
      goto LABEL_41;
    v11 = psz;
    pszPath = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    if ( UriHelpers::HasFileUriPrefix(psz, v10) || UriHelpers::HasAppDataLocalUriPrefix(v11, v12) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v46 = -1LL;
      v47 = -1LL;
      if ( (int)_ResolveImageUri(v14, v13, v11) >= 0 )
      {
        lpNewFileName = 0LL;
        v16 = 0LL;
        v40 = 0LL;
        v41 = 0LL;
        v52 = 0LL;
        v53 = 0LL;
        v54 = 0LL;
        v65 = 0LL;
        v66 = 0LL;
        v67 = 0LL;
        if ( UriHelpers::HasFileUriPrefix(v11, v15) )
        {
          CacheItemForUri = _GetCacheItemForUri(&v61, v11);
          if ( CacheItemForUri )
          {
            v16 = *(unsigned __int16 **)(CacheItemForUri + 16);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)&lpNewFileName,
              *(_QWORD *)(CacheItemForUri + 8),
              0xFFFFFFFFFFFFFFFFuLL);
LABEL_38:
            SecondaryTileHelpers::CopyFileAndUpdatePS(v36, v4, pszPath, 0LL, (char *)lpNewFileName, v16);
            goto LABEL_39;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v65);
          v21 = ppszPath;
          v66 = -1LL;
          v67 = -1LL;
          ExtensionW = PathFindExtensionW(pszPath);
          if ( (int)_GenerateTargetPath(v21, v42, *v5, ExtensionW, &v65) < 0 )
            goto LABEL_39;
          v24 = ppszPath;
          v25 = L"file:///";
          if ( !UriHelpers::HasFileUriPrefix(v11, v23) )
            v25 = L"ms-appdata:///local/";
          v26 = PathFindExtensionW(pszPath);
          v19 = SecondaryTileHelpers::_FormatImagePathUri(v25, v24, v42, *v5, v26, (UriHelpers *)v75, v34);
          if ( v19 < 0 )
            goto LABEL_39;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)&lpNewFileName,
            &v65);
          v16 = v75;
          v27 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
          v28 = v27;
          if ( v27 )
          {
            *v27 = 0LL;
            v27[1] = 0LL;
            v27[2] = 0LL;
          }
          else
          {
            v28 = 0LL;
          }
          if ( v28 )
          {
            if ( SHStrDupW(v11, (LPWSTR *)v28) < 0
              || SHStrDupW(v75, (LPWSTR *)v28 + 2) < 0
              || SHStrDupW(lpNewFileName, (LPWSTR *)v28 + 1) < 0
              || v7 == v64
              && (v29 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                          &v61,
                          v7 + 1),
                  v7 = v62,
                  v6 = v61,
                  v29 < 0) )
            {
              LOGO_URI_CACHE_ITEM::`scalar deleting destructor'((LPVOID *)v28);
            }
            else
            {
              v62 = ++v7;
              v30 = &v6[v7 - 1];
              if ( v30 )
                *v30 = v28;
            }
          }
          v4 = v35;
        }
        else
        {
          v17 = (__int64)*(v5 - 1);
          v18 = *(_OWORD *)v17;
          v72 = *(_DWORD *)(v17 + 16);
          v71 = v18;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
          v53 = -1LL;
          v54 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((__int64 **)&v36, &v71, &v52) < 0 )
            goto LABEL_39;
          v55 = 0LL;
          v73 = PKEY_AppUserModel_PackageFamilyName;
          v56 = 0LL;
          v57 = 0LL;
          v74 = 17;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
          v56 = -1LL;
          v57 = -1LL;
          v19 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((__int64 **)&v36, &v73, &v55);
          if ( v19 >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpNewFileName);
            v40 = -1LL;
            v41 = -1LL;
            v19 = _ResolveLocalAppDataPath(v52, v55, (unsigned __int16 **)&lpNewFileName);
            if ( v19 >= 0 )
              v16 = v52;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
        }
        if ( v19 >= 0 )
          goto LABEL_38;
LABEL_39:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v65);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpNewFileName);
        v4 = v35;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
LABEL_41:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz);
    ++v4;
    v5 += 3;
    v35 = v4;
  }
  while ( (unsigned __int64)v4 < 5 );
  v3 = v38;
  for ( i = 0LL; i < v7; ++i )
  {
    v32 = (LPVOID *)v6[i];
    if ( v32 )
      LOGO_URI_CACHE_ITEM::`scalar deleting destructor'(v32);
  }
  if ( v6 )
    CoTaskMemFree(v6);
LABEL_48:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
LABEL_49:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v68);
LABEL_50:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
LABEL_51:
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v36);
  return (unsigned int)v3;
}
