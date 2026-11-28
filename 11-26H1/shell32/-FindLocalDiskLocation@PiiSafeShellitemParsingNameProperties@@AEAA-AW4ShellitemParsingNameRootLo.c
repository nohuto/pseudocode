/*
 * XREFs of ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x1800B7F04
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800530D8 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?GetKnownFolderIdFromPath@PiiSafeShellitemParsingNameHelpers@@YAJPEBGPEAU_GUID@@@Z @ 0x180214538 (-GetKnownFolderIdFromPath@PiiSafeShellitemParsingNameHelpers@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@QEAA_NXZ @ 0x18021F330 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@QEAA_NXZ.c)
 *     ?get@?$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z @ 0x18021F4B4 (-get@-$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z.c)
 *     details::safemake_cotaskmem_string_nothrow @ 0x18022162C (details--safemake_cotaskmem_string_nothrow.c)
 *     ?ReturnMatchingKnownFolder@PiiSafeFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z @ 0x180241EBC (-ReturnMatchingKnownFolder@PiiSafeFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z.c)
 *     ?GetDriveOrUncRootLocation@PiiSafeShellitemParsingNameHelpers@@YA?AW4ShellitemParsingNameRootLoc@@PEBG@Z @ 0x18024331C (-GetDriveOrUncRootLocation@PiiSafeShellitemParsingNameHelpers@@YA-AW4ShellitemParsingNameRootLoc.c)
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@CAEPEBG_N@Z @ 0x180244488 (-CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@CAEPEBG_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall PiiSafeShellitemParsingNameProperties::FindLocalDiskLocation(
        __int64 a1,
        const unsigned __int16 *const *a2,
        unsigned __int8 *a3)
{
  PiiSafeFolderList *v5; // rax
  const unsigned __int16 **v6; // rax
  const unsigned __int16 **v7; // rsi
  unsigned __int8 v8; // di
  char v9; // al
  __int64 v10; // rcx
  struct _GUID *v11; // r8
  char v12; // r14
  char v13; // r12
  const wchar_t **i; // rsi
  LPCWSTR lpStringSource[2]; // [rsp+30h] [rbp-D0h] BYREF
  const wchar_t *v17; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v18; // [rsp+48h] [rbp-B8h]
  const wchar_t *v19; // [rsp+50h] [rbp-B0h]
  __int16 v20; // [rsp+58h] [rbp-A8h]
  const wchar_t *v21; // [rsp+60h] [rbp-A0h]
  __int16 v22; // [rsp+68h] [rbp-98h]
  const wchar_t *v23; // [rsp+70h] [rbp-90h]
  __int16 v24; // [rsp+78h] [rbp-88h]
  const wchar_t *v25; // [rsp+80h] [rbp-80h]
  __int16 v26; // [rsp+88h] [rbp-78h]
  const wchar_t *v27; // [rsp+90h] [rbp-70h]
  __int16 v28; // [rsp+98h] [rbp-68h]
  const wchar_t *v29; // [rsp+A0h] [rbp-60h]
  __int16 v30; // [rsp+A8h] [rbp-58h]
  const wchar_t *v31; // [rsp+B0h] [rbp-50h]
  __int16 v32; // [rsp+B8h] [rbp-48h]
  const wchar_t *v33; // [rsp+C0h] [rbp-40h]
  __int16 v34; // [rsp+C8h] [rbp-38h]
  const wchar_t *v35; // [rsp+D0h] [rbp-30h]
  __int16 v36; // [rsp+D8h] [rbp-28h]
  const wchar_t *v37; // [rsp+E0h] [rbp-20h]
  __int16 v38; // [rsp+E8h] [rbp-18h]
  const wchar_t *v39; // [rsp+F0h] [rbp-10h]
  __int16 v40; // [rsp+F8h] [rbp-8h]
  const wchar_t *v41; // [rsp+100h] [rbp+0h]
  __int16 v42; // [rsp+108h] [rbp+8h]
  const wchar_t *v43; // [rsp+110h] [rbp+10h]
  __int16 v44; // [rsp+118h] [rbp+18h]
  unsigned __int16 v45[8]; // [rsp+120h] [rbp+20h] BYREF

  *a3 = 0;
  v5 = (PiiSafeFolderList *)wil::details::static_lazy<PiiSafeFolderList>::get(
                              a1,
                              _lambda_8a5fbf835690efcf02570e7e9326c5fe_::_lambda_invoker_cdecl_);
  if ( v5 )
  {
    v6 = (const unsigned __int16 **)PiiSafeFolderList::ReturnMatchingKnownFolder(v5, *a2);
    v7 = v6;
    if ( v6 )
    {
      v8 = PiiSafeShellitemParsingNameProperties::CalculatePathDepth(*v6, 0);
      v9 = *((_BYTE *)v7 + 8);
      if ( v9 == 11 || v9 == 16 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( (*v7)[v10] );
        details::safemake_cotaskmem_string_nothrow(lpStringSource, &(*a2)[v10]);
        if ( lpStringSource[0] )
        {
          v17 = L"\\Desktop";
          v18 = 3073;
          v19 = L"\\Downloads";
          v20 = 3585;
          v21 = L"\\Documents";
          v22 = 3329;
          v23 = L"\\Pictures\\Camera Roll";
          v24 = 3842;
          v25 = L"\\Pictures\\Screenshots";
          v26 = 5122;
          v27 = L"\\Pictures\\iCloud Photos\\Photos";
          v28 = 26115;
          v29 = L"\\Pictures";
          v30 = 4097;
          v31 = L"\\Videos";
          v32 = 4609;
          v33 = L"\\Music";
          v34 = 4353;
          v35 = L"\\3D Objects";
          v36 = 4865;
          v37 = L"\\OneDrive -";
          v38 = 17921;
          v39 = L"\\Dropbox";
          v40 = 20481;
          v41 = L"\\Sharepoint";
          v42 = 25601;
          v43 = L"\\iCloudDrive";
          v44 = 25857;
          v12 = *((_BYTE *)v7 + 8);
          *(_OWORD *)v45 = 0LL;
          if ( (int)PiiSafeShellitemParsingNameHelpers::GetKnownFolderIdFromPath(
                      *(PiiSafeShellitemParsingNameHelpers **)a2,
                      v45,
                      v11) < 0
            || (v13 = 1, (unsigned __int8)_(v45, &GUID_NULL)) )
          {
            v13 = 0;
          }
          for ( i = &v17; i != (const wchar_t **)v45; i += 2 )
          {
            if ( *((_BYTE *)i + 9) == 70 )
            {
              if ( !FindStringOrdinal(0x100000u, lpStringSource[0], -1, *i, -1, 1) )
              {
                if ( v13 )
                {
                  v8 += 2;
                  v12 = 71;
                  break;
                }
                v12 = 70;
                goto LABEL_25;
              }
            }
            else if ( (unsigned int)PathComparePaths(*i, lpStringSource[0]) != 1 )
            {
              v12 = *((_BYTE *)i + 9);
LABEL_25:
              v8 += *((_BYTE *)i + 8);
              break;
            }
          }
          *a3 = v8;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)lpStringSource);
          LOBYTE(v5) = v12;
        }
        else
        {
          *a3 = v8;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)lpStringSource);
          LOBYTE(v5) = 11;
        }
      }
      else
      {
        *a3 = v8;
        LOBYTE(v5) = *((_BYTE *)v7 + 8);
      }
    }
    else if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_58459845>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_58459845>::GetImpl'::`2'::impl) )
    {
      LOBYTE(v5) = PiiSafeShellitemParsingNameHelpers::GetDriveOrUncRootLocation(*a2);
    }
    else
    {
      LOBYTE(v5) = 1;
    }
  }
  return (char)v5;
}
