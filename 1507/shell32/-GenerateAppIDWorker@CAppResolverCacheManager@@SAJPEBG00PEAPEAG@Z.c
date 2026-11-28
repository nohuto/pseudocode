/*
 * XREFs of ?GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z @ 0x1800A8E50
 * Callers:
 *     ?_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z @ 0x180012570 (-_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800D7CE0 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 *     ?_FindMatchingAppGetAppID@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEBVCCacheShortcut@@PEBG222PEAPEAG@Z @ 0x1800F81E0 (-_FindMatchingAppGetAppID@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEBVCCacheShortcut@.c)
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x18012B58C (-GenerateAppID@@YAJPEBG00PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18009DCB4 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?HashPathToGUID@@YAHPEBGPEAU_GUID@@@Z @ 0x18011FE60 (-HashPathToGUID@@YAHPEBGPEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheManager::GenerateAppIDWorker(
        char *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char **a4)
{
  int v4; // edi
  const WCHAR *v8; // r14
  int v9; // eax
  int v10; // ebx
  unsigned __int64 v11; // rbx
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rsi
  unsigned __int16 *v24; // rax
  unsigned __int16 *v25; // r9
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // rdx
  signed __int64 v28; // r14
  unsigned __int16 *v29; // rcx
  int v30; // r10d
  __int64 v31; // r8
  unsigned __int16 v32; // ax
  unsigned __int64 v33; // rsi
  __int64 v34; // [rsp+20h] [rbp-368h]
  int v35; // [rsp+20h] [rbp-368h]
  BYTE *pbData[3]; // [rsp+30h] [rbp-358h] BYREF
  BYTE v37[24]; // [rsp+48h] [rbp-340h] BYREF
  _BYTE v38[80]; // [rsp+60h] [rbp-328h] BYREF
  WCHAR v39[64]; // [rsp+B0h] [rbp-2D8h] BYREF
  WCHAR sz[264]; // [rsp+130h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+0h]

  v4 = 0;
  *a4 = 0LL;
  v8 = (const WCHAR *)a1;
  if ( a2 && *a2 )
  {
    v9 = StringCchCopyW((char *)sz, 260LL, a1);
    v10 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4BB,
        (unsigned int)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v9,
        v34);
    if ( v10 < 0 )
      return (unsigned int)v10;
    v11 = -1LL;
    v12 = -1LL;
    do
      ++v12;
    while ( sz[v12] );
    CharUpperBuffW(sz, v12);
    memset(pbData, 0, sizeof(pbData));
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
            pbData,
            (__int64)sz);
    v4 = v13;
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4C2,
        (unsigned int)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v13,
        v34);
    if ( v4 >= 0 )
    {
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              pbData,
              (__int64)a2);
      v4 = v14;
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4C5,
          (unsigned int)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)v14,
          v34);
      if ( v4 >= 0 )
      {
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                pbData,
                (__int64)a3);
        v4 = v15;
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4C8,
            (unsigned int)"shell\\shell32\\appresolvercache.cpp",
            (const char *)(unsigned int)v15,
            v34);
        if ( v4 >= 0 )
        {
          v4 = -2147467259;
          if ( (unsigned int)HashPathToGUID(pbData[0], v37) )
          {
            v16 = SHStringFromGUIDW(v37, v38, 39LL);
            v4 = v16;
            if ( v16 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x4D0,
                (unsigned int)"shell\\shell32\\appresolvercache.cpp",
                (const char *)(unsigned int)v16,
                v34);
            if ( v4 >= 0 )
            {
              v17 = StringCchPrintfW(v39, 0x40uLL, L"Microsoft.AutoGenerated.%s", v38);
              v4 = v17;
              if ( v17 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x4D4,
                  (unsigned int)"shell\\shell32\\appresolvercache.cpp",
                  (const char *)(unsigned int)v17,
                  v34);
              if ( v4 >= 0 )
              {
                do
                  ++v11;
                while ( v39[v11] );
                v20 = _AllocStringWorker<CTCoAllocPolicy>(v19, v18, v39, v11, v34, a4);
                v4 = v20;
                if ( v20 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x4D7,
                    (unsigned int)"shell\\shell32\\appresolvercache.cpp",
                    (const char *)(unsigned int)v20,
                    v35);
              }
            }
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pbData);
  }
  else
  {
    v22 = -1LL;
    do
      ++v22;
    while ( *(_WORD *)&a1[2 * v22] );
    v23 = v22 + 1;
    *a4 = 0LL;
    if ( v22 + 1 >= v22 && (*a4 = 0LL, is_mul_ok(v23, 2uLL)) )
    {
      v24 = (unsigned __int16 *)CoTaskMemAlloc(2 * v23);
      *a4 = (char *)v24;
      v25 = v24;
      if ( v24 )
      {
        if ( v23 > 0x7FFFFFFF || v22 >= 0x7FFFFFFF )
        {
          if ( v22 != -1LL )
            *v24 = 0;
        }
        else
        {
          if ( !v8 )
          {
            v8 = &pvParam;
            v22 = 0LL;
          }
          if ( v23 )
          {
            v26 = v22 - v23;
            v27 = v23;
            v28 = (char *)v8 - (char *)v24;
            v29 = v24;
            v30 = 0;
            v31 = 0LL;
            while ( v26 + v27 )
            {
              v32 = *(unsigned __int16 *)((char *)v29 + v28);
              if ( !v32 )
                break;
              *v29 = v32;
              ++v31;
              ++v29;
              if ( !--v27 )
              {
                --v29;
                v30 = -2147024774;
                --v31;
                break;
              }
            }
            *v29 = 0;
            v33 = v23 - v31;
            if ( v30 >= 0 && v33 > 1 && 2 * v33 > 2 )
              memset_0(&v25[v31 + 1], 0, 2 * v33 - 2);
          }
        }
        return (unsigned int)v4;
      }
      v4 = -2147024882;
    }
    else
    {
      v4 = -2147024362;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4E2,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v4,
      v34);
  }
  return (unsigned int)v4;
}
