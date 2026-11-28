/*
 * XREFs of ?InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180116830
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x18014021C (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     Template_zq @ 0x18002D220 (Template_zq.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180042F70 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180043044 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18009DC7C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18009E138 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x18009E160 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z @ 0x180116754 (-_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_GetThumbnailCacheID@CAppResolverLinkParse@@CAJPEAUIShellItem@@PEA_K@Z @ 0x1801171E4 (-_GetThumbnailCacheID@CAppResolverLinkParse@@CAJPEAUIShellItem@@PEA_K@Z.c)
 *     ??0TILE_DATA@@QEAA@XZ @ 0x1801174F4 (--0TILE_DATA@@QEAA@XZ.c)
 *     ?_GetSortName@CAppResolverLinkParse@@CAJPEAUIPropertyStore@@PEAPEAG@Z @ 0x1801175F0 (-_GetSortName@CAppResolverLinkParse@@CAJPEAUIPropertyStore@@PEAPEAG@Z.c)
 *     ?IsMrtReference@@YA_NPEBG@Z @ 0x180117784 (-IsMrtReference@@YA_NPEBG@Z.c)
 *     ?ReadTileDataFromPropertyStore@@YAJPEAUIPropertyStore@@_NPEAUTILE_DATA@@PEAPEAG@Z @ 0x1801177D4 (-ReadTileDataFromPropertyStore@@YAJPEAUIPropertyStore@@_NPEAUTILE_DATA@@PEAPEAG@Z.c)
 *     ?_ResolveMrtStrings@CAppResolverLinkParse@@CAJ_NPEBG1111PEAPEAG222222@Z @ 0x180117BA0 (-_ResolveMrtStrings@CAppResolverLinkParse@@CAJ_NPEBG1111PEAPEAG222222@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ImportTileDataFromBrowser@CAppResolverLinkParse@@AEAAJPEAPEAG@Z @ 0x18059F928 (-_ImportTileDataFromBrowser@CAppResolverLinkParse@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CAppResolverLinkParse::InitShortcutDataFromLink(
        CAppResolverLinkParse *this,
        struct IShellLinkW *a2,
        IUnknown *a3)
{
  IUnknown *v3; // rdi
  struct IShellLinkW *v4; // r15
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  int inited; // eax
  int v10; // r14d
  struct IShellItem *v11; // rdx
  _WORD *v12; // rdi
  char v13; // r12
  int v14; // eax
  TILE_DATA *v15; // rax
  TILE_DATA *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r9
  const unsigned __int16 *v19; // r13
  struct TILE_DATA *v20; // r8
  int TileDataFromPropertyStore; // eax
  void *v22; // rcx
  LPCWCH v23; // rbx
  int v24; // eax
  __int64 v25; // rcx
  const wchar_t *v26; // r8
  int v27; // eax
  __int64 v28; // r8
  __int64 v29; // r8
  _WORD *v30; // rax
  __int64 v31; // r8
  const WCHAR *v32; // rcx
  _WORD *v33; // rbx
  _WORD *v34; // r15
  _QWORD *v35; // rax
  _QWORD *v36; // rax
  _QWORD *v37; // rax
  unsigned __int16 *v38; // r8
  int v39; // eax
  void *v40; // rcx
  LPCWCH v41; // rbx
  _QWORD *v42; // rbx
  unsigned __int16 *v43; // rdi
  void *v44; // rcx
  void *v45; // rcx
  unsigned __int16 *v46; // rbx
  void *v47; // rcx
  unsigned __int16 *v48; // rbx
  _QWORD *v49; // rbx
  unsigned __int16 *v50; // rdi
  void *v51; // rcx
  void *v52; // rcx
  unsigned __int16 *v53; // rbx
  _QWORD *v54; // rbx
  unsigned __int16 *v55; // rdi
  void *v56; // rcx
  int v57; // eax
  void *v58; // rcx
  struct IPropertyStore *v59; // rcx
  int SortName; // eax
  int ThumbnailCacheID; // eax
  int SecuritySet; // [rsp+20h] [rbp-E0h]
  int v66; // [rsp+80h] [rbp-80h] BYREF
  const char *v67; // [rsp+88h] [rbp-78h]
  void *Block; // [rsp+90h] [rbp-70h]
  char v69; // [rsp+98h] [rbp-68h]
  _QWORD v70[3]; // [rsp+A0h] [rbp-60h] BYREF
  int v71; // [rsp+B8h] [rbp-48h]
  int *v72; // [rsp+C0h] [rbp-40h]
  struct IPropertyStore *v73; // [rsp+C8h] [rbp-38h] BYREF
  LPCWCH lpString2; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v75; // [rsp+D8h] [rbp-28h]
  __int64 v76; // [rsp+E0h] [rbp-20h]
  unsigned __int16 *v77; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v78; // [rsp+F0h] [rbp-10h]
  __int64 v79; // [rsp+F8h] [rbp-8h]
  unsigned __int16 *v80; // [rsp+100h] [rbp+0h] BYREF
  __int64 v81; // [rsp+108h] [rbp+8h]
  __int64 v82; // [rsp+110h] [rbp+10h]
  unsigned __int16 *v83; // [rsp+118h] [rbp+18h] BYREF
  __int64 v84; // [rsp+120h] [rbp+20h]
  __int64 v85; // [rsp+128h] [rbp+28h]
  unsigned __int16 *v86; // [rsp+130h] [rbp+30h] BYREF
  __int64 v87; // [rsp+138h] [rbp+38h]
  __int64 v88; // [rsp+140h] [rbp+40h]
  unsigned __int16 *v89; // [rsp+148h] [rbp+48h] BYREF
  __int64 v90; // [rsp+150h] [rbp+50h]
  __int64 v91; // [rsp+158h] [rbp+58h]
  unsigned __int16 *v92; // [rsp+160h] [rbp+60h] BYREF
  __int64 v93; // [rsp+168h] [rbp+68h]
  __int64 v94; // [rsp+170h] [rbp+70h]
  unsigned __int16 *v95; // [rsp+178h] [rbp+78h] BYREF
  __int64 v96; // [rsp+180h] [rbp+80h]
  __int64 v97; // [rsp+188h] [rbp+88h]
  _WORD *v98; // [rsp+190h] [rbp+90h] BYREF
  __int64 v99; // [rsp+198h] [rbp+98h]
  __int64 v100; // [rsp+1A0h] [rbp+A0h]
  _WORD *v101; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v102; // [rsp+1B0h] [rbp+B0h]
  __int64 v103; // [rsp+1B8h] [rbp+B8h]
  _WORD *v104; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v105; // [rsp+1C8h] [rbp+C8h]
  __int64 v106; // [rsp+1D0h] [rbp+D0h]
  _WORD *v107; // [rsp+1D8h] [rbp+D8h] BYREF
  __int64 v108; // [rsp+1E0h] [rbp+E0h]
  __int64 v109; // [rsp+1E8h] [rbp+E8h]
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v3 = a3;
  v4 = a2;
  v70[1] = AppResolverTelemetry::Instance();
  v69 = 0;
  v67 = "ARLinkParse_InitShortcutDataFromLink";
  v66 = 0;
  Block = 0LL;
  v70[0] = 0LL;
  v70[2] = 0LL;
  v71 = 0;
  v72 = &v66;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v70, v6, v7, v8);
  if ( v71 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v70);
  if ( v69 )
    free(Block);
  inited = CAppResolverLinkParse::InitTargetInfoFromLink(this, v4, v3, 1);
  v10 = inited;
  if ( inited < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xEE,
      (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)inited,
      SecuritySet);
  if ( v10 >= 0 )
  {
    if ( ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IPropertyStore **))v4->lpVtbl->QueryInterface)(
           v4,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v73) < 0 )
      goto LABEL_100;
    v12 = 0LL;
    v13 = (unsigned __int8)*((_DWORD *)this + 66) >> 7;
    if ( (*((_DWORD *)this + 66) & 4) != 0 || (*((_DWORD *)this + 66) & 0x80u) != 0 )
    {
      v15 = (TILE_DATA *)operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v15 )
        v16 = TILE_DATA::TILE_DATA(v15);
      else
        v16 = 0LL;
      *((_QWORD *)this + 35) = v16;
      if ( !v16 )
      {
        v10 = -2147024882;
        v17 = 248LL;
        v18 = 2147942414LL;
        goto LABEL_98;
      }
      lpString2 = 0LL;
      v75 = 0LL;
      v19 = 0LL;
      v76 = 0LL;
      v101 = 0LL;
      v102 = 0LL;
      v103 = 0LL;
      v95 = 0LL;
      v96 = 0LL;
      v97 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
      v20 = (struct TILE_DATA *)*((_QWORD *)this + 35);
      v75 = -1LL;
      v76 = -1LL;
      TileDataFromPropertyStore = ReadTileDataFromPropertyStore(v73, 1, v20, (unsigned __int16 **)&lpString2);
      v10 = TileDataFromPropertyStore;
      if ( TileDataFromPropertyStore < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xFF,
          (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
          (const char *)(unsigned int)TileDataFromPropertyStore,
          SecuritySet);
      if ( v10 >= 0 )
      {
        if ( IsMrtReference(lpString2) )
        {
          v19 = lpString2;
          v101 = lpString2;
          lpString2 = 0LL;
          v76 = 0LL;
          v75 = 0LL;
          v103 = -1LL;
          v102 = -1LL;
        }
        else if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)&lpString2) )
        {
          v22 = *(void **)this;
          v23 = lpString2;
          lpString2 = 0LL;
          v76 = 0LL;
          v75 = 0LL;
          if ( v22 )
            CoTaskMemFree(v22);
          *(_QWORD *)this = v23;
          *((_QWORD *)this + 2) = -1LL;
          *((_QWORD *)this + 1) = -1LL;
        }
        if ( v13 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v95);
          v96 = -1LL;
          v97 = -1LL;
          v24 = CAppResolverLinkParse::_ImportTileDataFromBrowser(this, &v95);
          v10 = v24;
          if ( v24 < 0 )
          {
            *((_DWORD *)this + 66) &= 0xFFFFFF7B;
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            {
              v26 = &pvParam;
              if ( *((_QWORD *)this + 9) )
                v26 = (const wchar_t *)*((_QWORD *)this + 9);
              Template_zq(v25, &Shell32_AppResolver_DualModeDisallowed_Info, v26, v24);
            }
            v10 = 0;
          }
        }
        else
        {
          v27 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                  (__int64)&v95,
                  (_QWORD *)(*((_QWORD *)this + 35) + 256LL));
          v10 = v27;
          if ( v27 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x11E,
              (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
              (const char *)(unsigned int)v27,
              SecuritySet);
        }
        if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)(*((_QWORD *)this + 35) + 304LL)) )
          *((_DWORD *)this + 66) |= 0x100u;
        if ( (*(_BYTE *)v28 & 2) != 0 )
          *((_DWORD *)this + 66) |= 0x1000u;
        if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)(v28 + 232)) )
        {
          v30 = *(_WORD **)(v29 + 208);
          if ( !v30 || !*v30 )
          {
            *((_DWORD *)this + 66) |= 0x400u;
            if ( *(_DWORD *)(v29 + 20) == 9 )
              *((_DWORD *)this + 66) |= 0x10000u;
          }
        }
        if ( v10 >= 0
          && (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v95) )
        {
          v32 = *(const WCHAR **)(v31 + 40);
          v33 = 0LL;
          v105 = 0LL;
          v98 = 0LL;
          v34 = 0LL;
          v106 = 0LL;
          v107 = 0LL;
          v108 = 0LL;
          v109 = 0LL;
          v99 = 0LL;
          v100 = 0LL;
          v104 = 0LL;
          if ( IsMrtReference(v32) )
          {
            v35 = (_QWORD *)*((_QWORD *)this + 35);
            v33 = (_WORD *)v35[5];
            v35[5] = 0LL;
            v35[7] = 0LL;
            v35[6] = 0LL;
            v100 = -1LL;
            v99 = -1LL;
            v98 = v33;
          }
          if ( IsMrtReference(*(LPCWCH *)(*((_QWORD *)this + 35) + 280LL)) )
          {
            v36 = (_QWORD *)*((_QWORD *)this + 35);
            v12 = (_WORD *)v36[35];
            v36[35] = 0LL;
            v36[37] = 0LL;
            v36[36] = 0LL;
            v106 = -1LL;
            v105 = -1LL;
            v104 = v12;
          }
          if ( IsMrtReference(*(LPCWCH *)(*((_QWORD *)this + 35) + 184LL)) )
          {
            v37 = (_QWORD *)*((_QWORD *)this + 35);
            v34 = (_WORD *)v37[23];
            v37[23] = 0LL;
            v37[25] = 0LL;
            v37[24] = 0LL;
            v109 = -1LL;
            v108 = -1LL;
            v107 = v34;
          }
          if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v101)
            || (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v98)
            || (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v104)
            || (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v107) )
          {
            v86 = v38;
            v87 = (__int64)v38;
            v88 = (__int64)v38;
            v80 = v38;
            v81 = (__int64)v38;
            v82 = (__int64)v38;
            v77 = v38;
            v78 = (__int64)v38;
            v79 = (__int64)v38;
            v92 = v38;
            v93 = (__int64)v38;
            v94 = (__int64)v38;
            v83 = v38;
            v84 = (__int64)v38;
            v85 = (__int64)v38;
            v89 = v38;
            v90 = (__int64)v38;
            v91 = (__int64)v38;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v89);
            v90 = -1LL;
            v91 = -1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v77);
            v78 = -1LL;
            v79 = -1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v80);
            v81 = -1LL;
            v82 = -1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v83);
            v84 = -1LL;
            v85 = -1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v92);
            v93 = -1LL;
            v94 = -1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
            v87 = -1LL;
            v88 = -1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
            v75 = -1LL;
            v76 = -1LL;
            v39 = CAppResolverLinkParse::_ResolveMrtStrings(
                    v13,
                    v95,
                    v19,
                    v33,
                    v12,
                    v34,
                    (unsigned __int16 **)&lpString2,
                    &v86,
                    &v92,
                    &v83,
                    &v80,
                    &v77,
                    &v89);
            v10 = v39;
            if ( v39 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x154,
                (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
                (const char *)(unsigned int)v39,
                SecuritySet);
            if ( v10 >= 0 )
            {
              if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)&lpString2) )
              {
                v40 = *(void **)this;
                v41 = lpString2;
                lpString2 = 0LL;
                v76 = 0LL;
                v75 = 0LL;
                if ( v40 )
                  CoTaskMemFree(v40);
                *(_QWORD *)this = v41;
                *((_QWORD *)this + 2) = -1LL;
                *((_QWORD *)this + 1) = -1LL;
              }
              if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v86) )
              {
                v42 = (_QWORD *)*((_QWORD *)this + 35);
                v43 = v86;
                v86 = 0LL;
                v88 = 0LL;
                v87 = 0LL;
                v44 = (void *)v42[5];
                if ( v44 )
                  CoTaskMemFree(v44);
                v42[5] = v43;
                v42[7] = -1LL;
                v42[6] = -1LL;
              }
              if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v92) )
              {
                v45 = (void *)*((_QWORD *)this + 3);
                v46 = v92;
                v92 = 0LL;
                v94 = 0LL;
                v93 = 0LL;
                if ( v45 )
                  CoTaskMemFree(v45);
                *((_QWORD *)this + 3) = v46;
                *((_QWORD *)this + 5) = -1LL;
                *((_QWORD *)this + 4) = -1LL;
              }
              if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v83) )
              {
                v47 = (void *)*((_QWORD *)this + 6);
                v48 = v83;
                v83 = 0LL;
                v85 = 0LL;
                v84 = 0LL;
                if ( v47 )
                  CoTaskMemFree(v47);
                *((_QWORD *)this + 6) = v48;
                *((_QWORD *)this + 8) = -1LL;
                *((_QWORD *)this + 7) = -1LL;
              }
              if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v80) )
              {
                v49 = (_QWORD *)*((_QWORD *)this + 35);
                v50 = v80;
                v80 = 0LL;
                v82 = 0LL;
                v81 = 0LL;
                v51 = (void *)v49[35];
                if ( v51 )
                  CoTaskMemFree(v51);
                v49[35] = v50;
                v49[37] = -1LL;
                v49[36] = -1LL;
              }
              if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v77) )
              {
                v52 = (void *)*((_QWORD *)this + 24);
                v53 = v77;
                v77 = 0LL;
                v79 = 0LL;
                v78 = 0LL;
                if ( v52 )
                  CoTaskMemFree(v52);
                *((_QWORD *)this + 24) = v53;
                *((_QWORD *)this + 26) = -1LL;
                *((_QWORD *)this + 25) = -1LL;
              }
              if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v89) )
              {
                v54 = (_QWORD *)*((_QWORD *)this + 35);
                v55 = v89;
                v89 = 0LL;
                v91 = 0LL;
                v90 = 0LL;
                v56 = (void *)v54[23];
                if ( v56 )
                  CoTaskMemFree(v56);
                v54[23] = v55;
                v54[25] = -1LL;
                v54[24] = -1LL;
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v89);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v83);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v92);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v77);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v80);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v107);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v104);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v98);
          v4 = a2;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v95);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v101);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
    }
    else
    {
      v14 = CAppResolverLinkParse::_InitDesktopTileColorFromShellItem(this, v11);
      v10 = v14;
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x182,
          (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
          (const char *)(unsigned int)v14,
          SecuritySet);
    }
    if ( v10 < 0 )
      goto LABEL_99;
    v57 = *((_DWORD *)this + 66);
    if ( (v57 & 4) != 0 && (v57 & 0x100) == 0 )
      goto LABEL_99;
    v58 = (void *)*((_QWORD *)this + 24);
    if ( v58 )
    {
      CoTaskMemFree(v58);
      *((_QWORD *)this + 24) = 0LL;
    }
    v59 = v73;
    *((_QWORD *)this + 25) = -1LL;
    *((_QWORD *)this + 26) = -1LL;
    SortName = CAppResolverLinkParse::_GetSortName(v59, (unsigned __int16 **)this + 24);
    v10 = SortName;
    if ( SortName >= 0 )
      goto LABEL_99;
    v18 = (unsigned int)SortName;
    v17 = 393LL;
LABEL_98:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)v18,
      SecuritySet);
LABEL_99:
    ((void (__fastcall *)(struct IPropertyStore *))v73->lpVtbl->Release)(v73);
    v3 = a3;
LABEL_100:
    if ( v10 >= 0 )
    {
      ThumbnailCacheID = CAppResolverLinkParse::_GetThumbnailCacheID(
                           (struct IShellItem *)v3,
                           (unsigned __int64 *)this + 34);
      if ( ThumbnailCacheID < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x190,
          (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
          (const char *)(unsigned int)ThumbnailCacheID,
          SecuritySet);
      ((void (__fastcall *)(struct IShellLinkW *, char *))v4->lpVtbl->GetHotkey)(v4, (char *)this + 268);
    }
  }
  return (unsigned int)v10;
}
