/*
 * XREFs of ?_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z @ 0x180012570
 * Callers:
 *     ?GetAppIDForShortcutObject@CAppResolver@@UEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z @ 0x1800127E0 (-GetAppIDForShortcutObject@CAppResolver@@UEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OPTIONS@@@Z @ 0x180012940 (-FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OP.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180045178 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800452AC (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18009DC7C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18009E138 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x18009E160 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCCacheInstance@@V?$CTSmartPtr_PolicyComplete@V?$CTContainer_PolicyRelease@VCCacheInstance@@@@@@@@QEAAXXZ @ 0x1800A5FA0 (-Release@-$CTSmartObj@PEAVCCacheInstance@@V-$CTSmartPtr_PolicyComplete@V-$CTContainer_PolicyRele.c)
 *     ?GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z @ 0x1800A8E50 (-GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z.c)
 *     ??1SHORTCUT_DATA@@QEAA@XZ @ 0x1800AD50C (--1SHORTCUT_DATA@@QEAA@XZ.c)
 *     ??0SHORTCUT_DATA@@QEAA@XZ @ 0x1800AD6AC (--0SHORTCUT_DATA@@QEAA@XZ.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800C6AF0 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetAppID@CCacheShortcut@@QEBAPEBGPEBX@Z @ 0x180156930 (-GetAppID@CCacheShortcut@@QEBAPEBGPEBX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolver::_GetAppIDForShortcutImpl(
        CAppResolverCacheManager **this,
        struct IShellLinkW *a2,
        struct IShellItem *a3,
        unsigned __int16 **a4)
{
  int inited; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // ebx
  __int64 v12; // rdx
  CCacheShortcut *MatchingShortcut; // rax
  const unsigned __int16 *AppID; // rax
  int v15; // eax
  unsigned __int16 *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v20; // rdx
  __int64 v21; // rdx
  _QWORD *v22; // rsi
  char HasLength; // al
  __int64 v24; // r8
  unsigned int (__fastcall *v25)(_QWORD *, unsigned __int16 *, __int64); // rdi
  int v26; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v27; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+38h] [rbp-C8h]
  __int64 v29; // [rsp+40h] [rbp-C0h]
  struct CCacheInstance *CacheInstance; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v31[9]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v32[24]; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 *v33; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *v34; // [rsp+E0h] [rbp-20h]
  _BYTE v35[80]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  AppResolverTelemetry::WatchCurrentThread(v35, "AppResolver_GetAppIDForShortcutImpl");
  *a4 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  SHORTCUT_DATA::SHORTCUT_DATA((SHORTCUT_DATA *)v31);
  inited = CAppResolverLinkParse::InitTargetInfoFromLink((CAppResolverLinkParse *)v31, a2, a3, 0);
  v11 = inited;
  if ( inited < 0 )
  {
    v20 = 1302LL;
LABEL_17:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)inited,
      v26);
    goto LABEL_12;
  }
  if ( !(unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(
                           v32,
                           v9,
                           v10) )
  {
    CacheInstance = CAppResolverCacheManager::GetCacheInstance(this[13]);
    if ( CacheInstance )
    {
      v26 = (int)v33;
      MatchingShortcut = (CCacheShortcut *)CCacheInstance::FindMatchingShortcut(CacheInstance, 0LL, v34, v31[0]);
      if ( MatchingShortcut )
      {
        if ( (*((_BYTE *)MatchingShortcut + 76) & 0x10) == 0 )
          goto LABEL_25;
        AppID = CCacheShortcut::GetAppID(MatchingShortcut, *((const void **)CacheInstance + 2));
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &v27,
                AppID,
                -1LL);
        v11 = v15;
        if ( v15 < 0 )
        {
          v21 = 1321LL;
LABEL_20:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v21,
            (unsigned int)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)v15,
            v26);
LABEL_21:
          CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release(&CacheInstance);
          goto LABEL_12;
        }
        v16 = v27;
        if ( v27 && *v27 )
          goto LABEL_9;
      }
    }
    v22 = (_QWORD *)*((_QWORD *)this[13] + 3);
    HasLength = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(
                  &v33,
                  v12,
                  *v22);
    v25 = *(unsigned int (__fastcall **)(_QWORD *, unsigned __int16 *, __int64))(v24 + 24);
    LOBYTE(v24) = HasLength;
    if ( v25(v22, v34, v24) == 1 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
      v28 = -1LL;
      v29 = -1LL;
      v15 = CAppResolverCacheManager::GenerateAppIDWorker(v34, v33, v31[0], &v27);
      v11 = v15;
      if ( v15 >= 0 )
      {
        v16 = v27;
LABEL_9:
        CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release(&CacheInstance);
        goto LABEL_10;
      }
      v21 = 1332LL;
      goto LABEL_20;
    }
LABEL_25:
    v11 = -2147217657;
    goto LABEL_21;
  }
  inited = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(&v27, v32);
  v11 = inited;
  if ( inited < 0 )
  {
    v20 = 1306LL;
    goto LABEL_17;
  }
  v16 = v27;
LABEL_10:
  if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(
                          &v27,
                          v17,
                          v18) )
  {
    *a4 = v16;
    v11 = 0;
    v27 = 0LL;
    v29 = 0LL;
    v28 = 0LL;
  }
  else
  {
    v11 = -2147467259;
  }
LABEL_12:
  SHORTCUT_DATA::~SHORTCUT_DATA((SHORTCUT_DATA *)v31);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v35);
  return v11;
}
