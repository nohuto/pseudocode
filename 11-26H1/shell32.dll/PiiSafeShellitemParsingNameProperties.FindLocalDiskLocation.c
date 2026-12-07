/*
 * XREFs of ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@QEAA_NXZ
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@CAEPEBG_N@Z
 *     ?get@?$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z
 *     ?GetDriveOrUncRootLocation@PiiSafeShellitemParsingNameHelpers@@YA?AW4ShellitemParsingNameRootLoc@@PEBG@Z
 *     ?GetKnownFolderIdFromPath@PiiSafeShellitemParsingNameHelpers@@YAJPEBGPEAU_GUID@@@Z
 *     ?ReturnMatchingKnownFolder@PiiSafeFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z
 *     __
 *     __security_check_cookie
 *     details::safemake_cotaskmem_string_nothrow
 */

// Hidden C++ exception states: #wind=1
char __fastcall PiiSafeShellitemParsingNameProperties::FindLocalDiskLocation(
        __int64 a1,
        const unsigned __int16 *const *a2,
        char *a3)
{
  PiiSafeFolderList *v5; // rax
  const unsigned __int16 **v6; // rax
  const unsigned __int16 **v7; // rsi
  char v8; // di
  __int64 v9; // r8
  const char *v10; // r9
  char v11; // al
  __int64 v12; // rcx
  struct _GUID *v13; // r8
  char v14; // r14
  char v15; // r12
  const wchar_t **i; // rsi
  LPCWSTR lpStringSource[2]; // [rsp+30h] [rbp-D0h] BYREF
  const wchar_t *v19; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v20; // [rsp+48h] [rbp-B8h]
  const wchar_t *v21; // [rsp+50h] [rbp-B0h]
  __int16 v22; // [rsp+58h] [rbp-A8h]
  const wchar_t *v23; // [rsp+60h] [rbp-A0h]
  __int16 v24; // [rsp+68h] [rbp-98h]
  const wchar_t *v25; // [rsp+70h] [rbp-90h]
  __int16 v26; // [rsp+78h] [rbp-88h]
  const wchar_t *v27; // [rsp+80h] [rbp-80h]
  __int16 v28; // [rsp+88h] [rbp-78h]
  const wchar_t *v29; // [rsp+90h] [rbp-70h]
  __int16 v30; // [rsp+98h] [rbp-68h]
  const wchar_t *v31; // [rsp+A0h] [rbp-60h]
  __int16 v32; // [rsp+A8h] [rbp-58h]
  const wchar_t *v33; // [rsp+B0h] [rbp-50h]
  __int16 v34; // [rsp+B8h] [rbp-48h]
  const wchar_t *v35; // [rsp+C0h] [rbp-40h]
  __int16 v36; // [rsp+C8h] [rbp-38h]
  const wchar_t *v37; // [rsp+D0h] [rbp-30h]
  __int16 v38; // [rsp+D8h] [rbp-28h]
  const wchar_t *v39; // [rsp+E0h] [rbp-20h]
  __int16 v40; // [rsp+E8h] [rbp-18h]
  const wchar_t *v41; // [rsp+F0h] [rbp-10h]
  __int16 v42; // [rsp+F8h] [rbp-8h]
  const wchar_t *v43; // [rsp+100h] [rbp+0h]
  __int16 v44; // [rsp+108h] [rbp+8h]
  const wchar_t *v45; // [rsp+110h] [rbp+10h]
  __int16 v46; // [rsp+118h] [rbp+18h]
  unsigned __int16 v47[8]; // [rsp+120h] [rbp+20h] BYREF

  *a3 = 0;
  v5 = (PiiSafeFolderList *)wil::details::static_lazy<PiiSafeFolderList>::get(
                              a1,
                              (void (__cdecl *)())_lambda_8a5fbf835690efcf02570e7e9326c5fe_::_lambda_invoker_cdecl_);
  if ( v5 )
  {
    v6 = (const unsigned __int16 **)PiiSafeFolderList::ReturnMatchingKnownFolder(v5, *a2);
    v7 = v6;
    if ( v6 )
    {
      v8 = PiiSafeShellitemParsingNameProperties::CalculatePathDepth(*v6, 0);
      v11 = *((_BYTE *)v7 + 8);
      if ( v11 == 11 || v11 == 16 )
      {
        v12 = -1LL;
        do
        {
          ++v12;
        }
        while ( (*v7)[v12] );
        details::safemake_cotaskmem_string_nothrow(lpStringSource, (char *)&(*a2)[v12], v9, v10);
        if ( lpStringSource[0] )
        {
          v19 = L"\\Desktop";
          v20 = 3073;
          v21 = L"\\Downloads";
          v22 = 3585;
          v23 = L"\\Documents";
          v24 = 3329;
          v25 = L"\\Pictures\\Camera Roll";
          v26 = 3842;
          v27 = L"\\Pictures\\Screenshots";
          v28 = 5122;
          v29 = L"\\Pictures\\iCloud Photos\\Photos";
          v30 = 26115;
          v31 = L"\\Pictures";
          v32 = 4097;
          v33 = L"\\Videos";
          v34 = 4609;
          v35 = L"\\Music";
          v36 = 4353;
          v37 = L"\\3D Objects";
          v38 = 4865;
          v39 = L"\\OneDrive -";
          v40 = 17921;
          v41 = L"\\Dropbox";
          v42 = 20481;
          v43 = L"\\Sharepoint";
          v44 = 25601;
          v45 = L"\\iCloudDrive";
          v46 = 25857;
          v14 = *((_BYTE *)v7 + 8);
          *(_OWORD *)v47 = 0LL;
          if ( (int)PiiSafeShellitemParsingNameHelpers::GetKnownFolderIdFromPath(
                      *(PiiSafeShellitemParsingNameHelpers **)a2,
                      (GUID *)v47,
                      v13) < 0
            || (v15 = 1, _(v47, &GUID_NULL)) )
          {
            v15 = 0;
          }
          for ( i = &v19; i != (const wchar_t **)v47; i += 2 )
          {
            if ( *((_BYTE *)i + 9) == 70 )
            {
              if ( !FindStringOrdinal(0x100000u, lpStringSource[0], -1, *i, -1, 1) )
              {
                if ( v15 )
                {
                  v8 += 2;
                  v14 = 71;
                  break;
                }
                v14 = 70;
                goto LABEL_25;
              }
            }
            else if ( (unsigned int)PathComparePaths((__int64)*i, (__int64)lpStringSource[0]) != 1 )
            {
              v14 = *((_BYTE *)i + 9);
LABEL_25:
              v8 += *((_BYTE *)i + 8);
              break;
            }
          }
          *a3 = v8;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)lpStringSource);
          LOBYTE(v5) = v14;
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
    else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_58459845>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58459845>::GetImpl'::`2'::impl) )
    {
      LOBYTE(v5) = PiiSafeShellitemParsingNameHelpers::GetDriveOrUncRootLocation(*(PiiSafeShellitemParsingNameHelpers **)a2);
    }
    else
    {
      LOBYTE(v5) = 1;
    }
  }
  return (char)v5;
}
