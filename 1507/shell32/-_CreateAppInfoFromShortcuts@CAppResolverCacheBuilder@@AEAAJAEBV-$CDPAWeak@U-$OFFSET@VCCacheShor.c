/*
 * XREFs of ?_CreateAppInfoFromShortcuts@CAppResolverCacheBuilder@@AEAAJAEBV?$CDPAWeak@U?$OFFSET@VCCacheShortcut@@@@@@HHPEAU?$OFFSET@VCCacheAppInfo@@@@PEAPEBU?$OFFSET@VCCacheShortcut@@@@@Z @ 0x18013E320
 * Callers:
 *     ?_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@AEAV?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@@Z @ 0x18013E840 (-_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@AEAV-$CSimpleArra.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x180045E20 (SHGetNameFromIDList.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetBestShortcut@CCacheAppInfo@@AEBAPEBVCCacheShortcut@@PEBXPEAPEBU?$OFFSET@VCCacheShortcut@@@@W4GetBestShortcutType@1@@Z @ 0x1800AAE40 (-_GetBestShortcut@CCacheAppInfo@@AEBAPEBVCCacheShortcut@@PEBXPEAPEBU-$OFFSET@VCCacheShortcut@@@@.c)
 *     ILCombine @ 0x1800C3710 (ILCombine.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_CreateAppInfoFromShortcuts(
        __int64 a1,
        FILETIME a2,
        int a3,
        int a4,
        _DWORD *a5,
        _QWORD *a6)
{
  __int64 *v9; // rbx
  __int64 v10; // r13
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 result; // rax
  int v14; // r15d
  __int64 v15; // r14
  int v16; // r15d
  unsigned __int64 v17; // rbx
  unsigned int *v18; // rbx
  __int64 v19; // rcx
  _DWORD *v20; // rdi
  __int64 v21; // r8
  int v22; // r14d
  unsigned int v23; // r12d
  __int64 v24; // rdx
  _DWORD *v25; // rdi
  _DWORD *v26; // r9
  int **v27; // r10
  int *v28; // rcx
  _DWORD *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  _DWORD *v32; // rdx
  __int64 v33; // rax
  int v34; // ecx
  int v35; // eax
  unsigned int v36; // eax
  const WCHAR *v37; // rdi
  int DriveNumberW; // eax
  const WCHAR *v39; // rax
  UINT DriveTypeW; // eax
  __int64 v41; // rax
  int v42; // r8d
  WCHAR *v43; // rcx
  signed __int64 v44; // rdi
  __int64 v45; // rdx
  WCHAR v46; // ax
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rdx
  const ITEMIDLIST *v52; // rdx
  __int64 v53; // rax
  const ITEMIDLIST *v54; // rcx
  LPITEMIDLIST v55; // rax
  ITEMIDLIST *v56; // rdi
  int v57; // [rsp+20h] [rbp-E0h]
  __int64 v59; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v60; // [rsp+50h] [rbp-B0h] BYREF
  int v61; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v62; // [rsp+60h] [rbp-A0h] BYREF
  FILETIME FileTime2; // [rsp+68h] [rbp-98h] BYREF
  PWSTR ppszName; // [rsp+70h] [rbp-90h] BYREF
  __int64 v65; // [rsp+78h] [rbp-88h]
  __int64 v66; // [rsp+80h] [rbp-80h]
  _BYTE v67[4]; // [rsp+88h] [rbp-78h] BYREF
  FILETIME FileTime1; // [rsp+8Ch] [rbp-74h] BYREF
  _BYTE v69[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v70; // [rsp+B4h] [rbp-4Ch]
  _BYTE FileInformation[4]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v72; // [rsp+DCh] [rbp-24h]
  WCHAR pszRoot[8]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR pszPath[264]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  *a6 = 0LL;
  v9 = *(__int64 **)(a1 + 40);
  v10 = *(_QWORD *)(a1 + 48);
  v61 = a3;
  FileTime2 = a2;
  v11 = *v9;
  *(_QWORD *)pszRoot = a5;
  if ( (*(int (__fastcall **)(__int64 *, __int64 *))(v11 + 40))(v9, &v59) < 0
    || (*(int (__fastcall **)(__int64 *, __int64, _DWORD *))(*v9 + 24))(v9, 36LL, a5) < 0
    || *a5 == -1
    || (v12 = v59 + (unsigned int)*a5) == 0 )
  {
    v12 = 0LL;
  }
  else
  {
    *(_DWORD *)(v12 + 8) = -1;
    *(_DWORD *)(v12 + 12) = 0;
    *(_QWORD *)(v12 + 16) = -1LL;
    *(_DWORD *)(v12 + 24) = -1;
    *(_DWORD *)v12 = 11316234;
  }
  if ( !v12 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x576,
      (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)0x8007000ELL,
      v57);
    return 2147942414LL;
  }
  v14 = a4 - a3;
  LODWORD(v62) = -1;
  v15 = *(_QWORD *)(a1 + 40);
  v16 = v14 + 1;
  v17 = 4LL * (unsigned int)v16;
  if ( !is_mul_ok((unsigned int)v16, 4uLL) )
    v17 = -1LL;
  if ( v17 >> 2 > 0xFFFFFFFF )
  {
    HIDWORD(v62) = -1;
LABEL_23:
    v18 = 0LL;
    goto LABEL_24;
  }
  HIDWORD(v62) = v17 >> 2;
  if ( v17 > 0xFFFFFFFF )
    goto LABEL_23;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 40LL))(v15, &v60) < 0 )
    goto LABEL_23;
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 24LL))(v15, (unsigned int)v17, &v62) < 0 )
    goto LABEL_23;
  if ( (_DWORD)v62 == -1 )
    goto LABEL_23;
  v18 = (unsigned int *)(v60 + (unsigned int)v62);
  if ( !v18 )
    goto LABEL_23;
  if ( v16 - 1 >= 0 )
  {
    v19 = (unsigned int)v16;
    v20 = (_DWORD *)(v60 + (unsigned int)v62);
    while ( v19 )
    {
      *v20++ = -1;
      --v19;
    }
  }
LABEL_24:
  if ( v18 )
  {
    v21 = v16;
    v22 = 0;
    v23 = 0;
    if ( v16 > 0 )
    {
      v24 = v61;
      v25 = v18;
      v26 = *(_DWORD **)pszRoot;
      v27 = (int **)FileTime2;
      do
      {
        v28 = *v27;
        if ( *v27 && v24 >= 0 && v24 < *v28 )
        {
          _mm_lfence();
          v29 = *(_DWORD **)(*((_QWORD *)v28 + 1) + 8 * v24);
        }
        else
        {
          v29 = 0LL;
        }
        *v25 = *v29;
        v30 = (unsigned int)*v29;
        v31 = 0LL;
        if ( (_DWORD)v30 != -1 )
          v31 = v30 + v10;
        ++v24;
        ++v25;
        *(_DWORD *)(v31 + 16) = *v26;
        --v21;
      }
      while ( v21 );
      v22 = 0;
    }
    v32 = 0LL;
    *(_QWORD *)(v12 + 8) = v62;
    v33 = *v18;
    if ( (_DWORD)v33 != -1 )
      v32 = (_DWORD *)(v33 + v10);
    v34 = v32[11];
    v35 = v32[12];
    *(_DWORD *)(v12 + 16) = v32[13];
    *(_DWORD *)(v12 + 20) = v35;
    *(_DWORD *)(v12 + 24) = v34;
  }
  else
  {
    v22 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x57C,
      (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)0x8007000ELL,
      v57);
    v23 = -2147024882;
  }
  v36 = *(_DWORD *)(v12 + 16);
  if ( v36 != -1 )
  {
    v37 = (const WCHAR *)(v10 + v36);
    if ( v37 )
    {
      if ( PathIsNetworkPathW((LPCWSTR)(v10 + v36))
        || (DriveNumberW = PathGetDriveNumberW(v37), DriveNumberW != -1)
        && ((v39 = PathBuildRootW(pszRoot, DriveNumberW), DriveTypeW = GetDriveTypeW(v39), DriveTypeW == 5)
         || DriveTypeW == 2
         || DriveTypeW == 0x4000) )
      {
        v41 = 1LL;
      }
      else
      {
        if ( !GetFileAttributesExW(v37, GetFileExInfoStandard, FileInformation) )
          goto LABEL_51;
        v41 = v72;
      }
      *(_QWORD *)(v12 + 28) = v41;
LABEL_51:
      v42 = 0;
      v43 = pszPath;
      v44 = (char *)v37 - (char *)pszPath;
      v45 = 260LL;
      while ( v45 != -2147483386 )
      {
        v46 = *(WCHAR *)((char *)v43 + v44);
        if ( !v46 )
          break;
        *v43++ = v46;
        if ( !--v45 )
        {
          --v43;
          v42 = -2147024774;
          break;
        }
      }
      *v43 = 0;
      if ( v42 >= 0 )
      {
        if ( PathRemoveFileSpecW(pszPath) )
        {
          if ( !PathIsRootW(pszPath) )
          {
            if ( GetFileAttributesExW(pszPath, GetFileExInfoStandard, v67) )
            {
              FileTime2 = *(FILETIME *)(v12 + 28);
              if ( CompareFileTime(&FileTime1, &FileTime2) > 0 )
                *(FILETIME *)(v12 + 28) = FileTime1;
            }
          }
        }
      }
      goto LABEL_78;
    }
  }
  v47 = *v18;
  if ( (_DWORD)v47 == -1 )
    v48 = 0LL;
  else
    v48 = v10 + v47;
  if ( (*(_BYTE *)(v48 + 76) & 4) != 0 )
  {
    v49 = *(unsigned int *)(v48 + 8);
    if ( (_DWORD)v49 == -1 )
      v50 = 0LL;
    else
      v50 = v10 + v49;
    v51 = *(unsigned int *)(v48 + 12);
    if ( (_DWORD)v51 == -1 )
      v52 = 0LL;
    else
      v52 = (const ITEMIDLIST *)(v10 + v51);
    v53 = *(unsigned int *)(v50 + 8);
    v54 = 0LL;
    if ( (_DWORD)v53 != -1 )
      v54 = (const ITEMIDLIST *)(v53 + v10);
    v55 = ILCombine(v54, v52);
    ppszName = 0LL;
    v56 = v55;
    v65 = 0LL;
    v66 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszName);
    v65 = -1LL;
    v66 = -1LL;
    if ( SHGetNameFromIDList(v56, SIGDN_DESKTOPABSOLUTEPARSING, &ppszName) >= 0
      && GetFileAttributesExW(ppszName, GetFileExInfoStandard, v69) )
    {
      *(_QWORD *)(v12 + 28) = v70;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszName);
    CoTaskMemFree(v56);
  }
LABEL_78:
  if ( v22 < 0 )
    return v23;
  CCacheAppInfo::_GetBestShortcut(v12, v10, a6, 0);
  result = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 40) + 32LL))(*(_QWORD *)(a1 + 40), &v61);
  if ( (int)result >= 0 )
    *(_DWORD *)(v12 + 4) = v61;
  return result;
}
