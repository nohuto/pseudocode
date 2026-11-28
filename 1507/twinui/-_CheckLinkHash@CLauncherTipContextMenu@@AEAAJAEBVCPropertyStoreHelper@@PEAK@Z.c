/*
 * XREFs of ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x1803739D4
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1803734CC (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180005AAC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180029D60 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029D98 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18002A008 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A1F8 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801BD1D4 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     Template_qz @ 0x18021461C (Template_qz.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18021B02C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     EncodeRelativePath @ 0x18051F024 (EncodeRelativePath.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_CheckLinkHash(
        CLauncherTipContextMenu *this,
        const struct CPropertyStoreHelper *a2,
        unsigned int *a3)
{
  int v5; // edx
  int As; // edi
  unsigned __int16 *v7; // rax
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  char *v14; // rbx
  int v15; // r14d
  size_t v16; // rax
  WCHAR *v17; // rax
  BYTE *v18; // rsi
  __int64 v19; // rcx
  LPWSTR lpDestStr; // [rsp+20h] [rbp-E0h]
  BYTE pbHash[4]; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lpSrcStr; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v24; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v25; // [rsp+68h] [rbp-98h] BYREF
  __int64 v26; // [rsp+70h] [rbp-90h]
  __int64 v27; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v28; // [rsp+80h] [rbp-80h] BYREF
  __int64 v29; // [rsp+88h] [rbp-78h]
  __int64 v30; // [rsp+90h] [rbp-70h]
  PROPERTYKEY v31; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v32; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v33; // [rsp+C8h] [rbp-38h]
  __int64 v34; // [rsp+D0h] [rbp-30h]
  int v35[4]; // [rsp+D8h] [rbp-28h] BYREF
  GUID v36; // [rsp+E8h] [rbp-18h]
  GUID v37; // [rsp+F8h] [rbp-8h]
  int v38[132]; // [rsp+110h] [rbp+10h] BYREF

  v31.pid = 2;
  v31.fmtid = (GUID)PKEY_Winx_Hash;
  *a3 = 0;
  As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(a2, (__int128 *)&v31, &v24);
  v29 = 0LL;
  v30 = 0LL;
  v7 = 0LL;
  v28 = 0LL;
  if ( As >= 0 )
  {
    v31 = PKEY_Link_TargetParsingPath;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    v29 = -1LL;
    v30 = -1LL;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
           (__int64 *)a2,
           (__int128 *)&v31,
           (PWSTR *)&v28);
    v7 = v28;
  }
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  if ( As >= 0 )
  {
    *(GUID *)v35 = FOLDERID_ProgramFiles;
    v36 = FOLDERID_System;
    v37 = FOLDERID_Windows;
    EncodeRelativePath((int)v38, v5, (int)v35, 3, v7);
    As = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v25,
           (__int64)v38,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( As >= 0 && (!v25 || !*v25) )
      As = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
             (__int64)&v25,
             (__int64 *)&v28);
  }
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  if ( As >= 0 )
  {
    v31 = PKEY_Link_Arguments;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
    v33 = -1LL;
    v34 = -1LL;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
           (__int64 *)a2,
           (__int128 *)&v31,
           (PWSTR *)&v32);
    if ( As == -2147023728 )
      As = 0;
    if ( As >= 0 )
    {
      if ( v32 )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( v32[v8] );
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v25);
      v10 = -1LL;
      do
        ++v10;
      while ( v28[v10] );
      lpSrcStr = 0LL;
      v11 = v9 + v10 + v26 + 61;
      CoTaskMemFree(0LL);
      As = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, 0LL, v11, (__int64)lpDestStr, (unsigned __int16 **)&lpSrcStr);
      CoTaskMemFree(0LL);
      v14 = (char *)lpSrcStr;
      if ( As >= 0 )
      {
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v25) )
          As = StringCchCopyW(v14, v11, (char *)v25);
        if ( As >= 0 )
        {
          if ( v32 )
            As = StringCchCatW((unsigned __int16 *)v14, v11, (char *)v32);
          if ( As >= 0 )
            As = StringCchCatW(
                   (unsigned __int16 *)v14,
                   v11,
                   (char *)L"Do not prehash links.  This should only be done by the user.");
        }
      }
      *(_DWORD *)pbHash = 0;
      if ( As >= 0 )
      {
        lpSrcStr = 0LL;
        As = StringCchLengthW((const unsigned __int16 *)v14, v11, (unsigned __int64 *)&lpSrcStr);
        if ( As >= 0 )
        {
          v15 = (int)lpSrcStr;
          v16 = 2LL * ((_QWORD)lpSrcStr + 1);
          if ( !is_mul_ok((unsigned __int64)lpSrcStr + 1, 2uLL) )
            v16 = -1LL;
          v17 = (WCHAR *)operator new[](v16, (const struct std::nothrow_t *)&std::nothrow);
          v18 = (BYTE *)v17;
          if ( v17 )
          {
            if ( LCMapStringEx(&pszStr1, 0x100u, (LPCWSTR)v14, v15 + 1, v17, v15 + 1, 0LL, 0LL, 0LL)
              || (As = ResultFromKnownLastError(), As >= 0) )
            {
              As = HashData(v18, 2 * v15, pbHash, 4u);
            }
            operator delete(v18);
            if ( As >= 0 )
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                Template_qz(v19, &LauncherTip_ContextMenuHash_Info, *(int *)pbHash, (const wchar_t *)v14);
              if ( v24 == *(_DWORD *)pbHash )
              {
                As = 0;
                *a3 = v24;
              }
              else
              {
                As = -2147467259;
              }
            }
          }
          else
          {
            As = -2147024882;
          }
        }
      }
      CoTaskMemFree(v14);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
  return (unsigned int)As;
}
