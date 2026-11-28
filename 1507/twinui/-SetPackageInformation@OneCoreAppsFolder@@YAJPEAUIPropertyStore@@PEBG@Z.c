/*
 * XREFs of ?SetPackageInformation@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEBG@Z @ 0x1800316F0
 * Callers:
 *     ?PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUIPropertyStore@@@Z @ 0x180030720 (-PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUI.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180282DA4 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180282DE0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall OneCoreAppsFolder::SetPackageInformation(
        OneCoreAppsFolder *this,
        struct IPropertyStore *a2,
        const unsigned __int16 *a3)
{
  WCHAR *v5; // r14
  signed __int64 v6; // r8
  wchar_t *v7; // rax
  __int64 v8; // rdx
  int v9; // r9d
  wchar_t v10; // cx
  wchar_t *v11; // rax
  __int64 v12; // r9
  wchar_t *v13; // r10
  int v14; // esi
  __int64 v15; // rdx
  __int64 v16; // r8
  _WORD *v17; // rcx
  __int16 v18; // ax
  signed __int64 v19; // r10
  _BYTE *v20; // rcx
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rdi
  WCHAR *v23; // rax
  char *v24; // r8
  unsigned __int64 v25; // rcx
  WCHAR *v26; // rdx
  int v27; // r10d
  WCHAR v28; // ax
  unsigned __int64 v29; // rdi
  __int64 v30; // rax
  int v31; // eax
  unsigned __int32 PackagesByPackageFamily; // eax
  unsigned int v33; // r8d
  __int64 v34; // rax
  int v35; // eax
  unsigned __int32 v36; // eax
  unsigned int v37; // r8d
  unsigned int PackageContext; // eax
  unsigned int v39; // r8d
  unsigned int PackagePropertyString; // eax
  unsigned int v41; // r8d
  int v42; // eax
  int buffer; // [rsp+28h] [rbp-E0h]
  unsigned int buffera; // [rsp+28h] [rbp-E0h]
  UINT32 count; // [rsp+48h] [rbp-C0h] BYREF
  int v47; // [rsp+4Ch] [rbp-BCh] BYREF
  UINT32 bufferLength; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v49; // [rsp+58h] [rbp-B0h] BYREF
  PWSTR v50; // [rsp+60h] [rbp-A8h]
  PWSTR packageFullNames; // [rsp+70h] [rbp-98h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+78h] [rbp-90h] BYREF
  __int64 v53; // [rsp+80h] [rbp-88h] BYREF
  _WORD v54[72]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v55[144]; // [rsp+118h] [rbp+10h] BYREF
  wchar_t Str[136]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v57[528]; // [rsp+2B8h] [rbp+1B0h] BYREF
  WCHAR v58[128]; // [rsp+4C8h] [rbp+3C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+610h] [rbp+508h]

  v5 = 0LL;
  if ( v54 )
    v54[0] = 0;
  v6 = (char *)a2 - (char *)Str;
  v7 = Str;
  v8 = 130LL;
  v9 = 0;
  while ( v8 != -2147483516 )
  {
    v10 = *(wchar_t *)((char *)v7 + v6);
    if ( !v10 )
      break;
    *v7++ = v10;
    if ( !--v8 )
    {
      --v7;
      v9 = -2147024774;
      break;
    }
  }
  *v7 = 0;
  if ( v9 < 0 )
  {
    v12 = 2147942487LL;
    v14 = -2147024809;
  }
  else
  {
    v11 = wcsrchr(Str, 0x21u);
    if ( Str[0] != 33 && v11 && (v13 = v11 + 1, v11[1]) )
    {
      *v11 = 0;
      v14 = 1;
      v15 = 65LL;
      if ( !v54 )
        goto LABEL_19;
      v16 = 65LL;
      v14 = 0;
      v12 = 288LL;
      v17 = v54;
      while ( v16 != -2147483581 )
      {
        v18 = v17[144];
        if ( !v18 )
          break;
        *v17++ = v18;
        if ( !--v16 )
        {
          --v17;
          v14 = -2147024774;
          break;
        }
      }
      *v17 = 0;
      if ( v14 >= 0 )
      {
LABEL_19:
        if ( v55 )
        {
          v14 = 0;
          v19 = (char *)v13 - v55;
          v20 = v55;
          while ( v15 != -2147483581 && *(_WORD *)&v20[v19] )
          {
            v20 += 2;
            if ( !--v15 )
            {
              v14 = -2147024774;
              break;
            }
          }
        }
      }
    }
    else
    {
      v14 = -2147024809;
    }
  }
  if ( &v49 )
  {
    if ( v14 < 0 )
    {
LABEL_65:
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x119,
        (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
        (const char *)(unsigned int)v14,
        (int)"%ws",
        (const char *)a2);
      goto LABEL_53;
    }
    v21 = -1LL;
    do
      ++v21;
    while ( v54[v21] );
    v22 = v21 + 1;
    v5 = 0LL;
    if ( v21 + 1 >= v21 && is_mul_ok(v22, 2uLL) )
    {
      v23 = (WCHAR *)CoTaskMemAlloc(2 * v22);
      v5 = v23;
      if ( v23 )
      {
        v14 = 0;
        if ( v22 > 0x7FFFFFFF || v21 >= 0x7FFFFFFF )
        {
          if ( v21 != -1LL )
            *v23 = 0;
        }
        else
        {
          v24 = (char *)((char *)v54 - (char *)v23);
          v25 = v21 + 1;
          v26 = v23;
          v27 = 0;
          v12 = 0LL;
          while ( v25 != 1 )
          {
            v28 = *(_WORD *)&v24[(_QWORD)v26];
            if ( !v28 )
              break;
            *v26 = v28;
            ++v12;
            ++v26;
            if ( !--v25 )
              goto LABEL_58;
          }
          if ( v25 )
            goto LABEL_40;
LABEL_58:
          --v26;
          v27 = -2147024774;
          --v12;
LABEL_40:
          v29 = v22 - v12;
          *v26 = 0;
          if ( v27 >= 0 && v29 > 1 && 2 * v29 > 2 )
            memset_0(&v5[v12 + 1], 0, 2 * v29 - 2);
        }
      }
      else
      {
        v14 = -2147024882;
      }
    }
    else
    {
      v14 = -2147024362;
    }
  }
  if ( v14 < 0 )
    goto LABEL_65;
  v30 = *(_QWORD *)this;
  LOWORD(v49) = 31;
  v50 = v5;
  v31 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, const struct _tagpropertykey *, __int64 *, __int64))(v30 + 48))(
          this,
          &PKEY_AppUserModel_PackageFamilyName,
          &v49,
          v12);
  v14 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x11A,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
      (const char *)(unsigned int)v31,
      buffer);
  }
  else
  {
    count = 1;
    bufferLength = 128;
    PackagesByPackageFamily = GetPackagesByPackageFamily(v5, &count, &packageFullNames, &bufferLength, v58);
    if ( PackagesByPackageFamily )
    {
      v14 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x122,
              v33,
              (const char *)PackagesByPackageFamily,
              buffera);
    }
    else
    {
      if ( !count )
      {
LABEL_52:
        v14 = 0;
        goto LABEL_53;
      }
      if ( count == 1 )
      {
        v50 = packageFullNames;
        v34 = *(_QWORD *)this;
        LOWORD(v49) = 31;
        v35 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, __int128 *, __int64 *))(v34 + 48))(
                this,
                &PKEY_AppUserModel_PackageFullName,
                &v49);
        v14 = v35;
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x125,
            (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
            (const char *)(unsigned int)v35,
            buffera);
        }
        else
        {
          packageInfoReference = 0LL;
          v36 = OpenPackageInfoByFullName(packageFullNames, 0, &packageInfoReference);
          if ( v36 )
          {
            v14 = wil::details::in1diag3::Return_Win32(retaddr, (void *)0x128, v37, (const char *)v36, buffera);
          }
          else
          {
            PackageContext = GetPackageContext(packageInfoReference, 0LL, 0LL, &v53);
            if ( PackageContext )
            {
              v14 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x12A,
                      v39,
                      (const char *)PackageContext,
                      buffera);
            }
            else
            {
              memset_0(v57, 0, 0x208uLL);
              v47 = 260;
              PackagePropertyString = GetPackagePropertyString(v53, 10LL, &v47, v57);
              if ( PackagePropertyString )
              {
                v14 = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        (void *)0x12D,
                        v41,
                        (const char *)PackagePropertyString,
                        buffera);
              }
              else
              {
                LOWORD(v49) = 31;
                v50 = (PWSTR)v57;
                v42 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, const struct _tagpropertykey *, __int64 *))(*(_QWORD *)this + 48LL))(
                        this,
                        &PKEY_AppUserModel_PackageInstallPath,
                        &v49);
                v14 = v42;
                if ( v42 >= 0 )
                  goto LABEL_52;
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x12E,
                  (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
                  (const char *)(unsigned int)v42,
                  buffera);
              }
            }
          }
        }
      }
      else
      {
        v14 = -2147467259;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x124,
          (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
          (const char *)0x80004005LL,
          (int)"%ws has %d packages",
          (const char *)v5,
          count);
      }
    }
  }
LABEL_53:
  if ( v5 )
    CoTaskMemFree(v5);
  return (unsigned int)v14;
}
