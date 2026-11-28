/*
 * XREFs of ?_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z @ 0x1800D70E0
 * Callers:
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800D7CE0 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 *     ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800D8800 (-GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GCCacheInstance@@AEAAPEAXI@Z @ 0x1800A5FC4 (--_GCCacheInstance@@AEAAPEAXI@Z.c)
 *     sub_1800AF09C @ 0x1800AF09C (sub_1800AF09C.c)
 *     ?HasSameArguments@AppResolverCacheHelpers@@YA_NPEBVCCacheShortcut@@PEBXPEBG@Z @ 0x1800B5DE0 (-HasSameArguments@AppResolverCacheHelpers@@YA_NPEBVCCacheShortcut@@PEBXPEBG@Z.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800C6AF0 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolver::_GetBestAppIDForProcess(
        CAppResolverCacheManager **this,
        DWORD a2,
        const unsigned __int16 *a3,
        char **a4)
{
  char **v5; // rsi
  HANDLE v6; // rax
  void *v7; // rbp
  int v8; // edi
  struct CCacheInstance *CacheInstance; // rax
  CCacheInstance *v10; // rbx
  __int64 v11; // rcx
  const struct CCacheShortcut *v12; // r14
  int v13; // edx
  __int64 v14; // r13
  __int64 v15; // rax
  char v16; // r15
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  unsigned int *v21; // rsi
  __int64 v22; // rax
  const WCHAR *v23; // rcx
  const unsigned __int16 *v24; // r9
  signed int v25; // ebp
  __int64 v26; // rbx
  __int64 v27; // rax
  char *v28; // rax
  __int64 v29; // rcx
  AppResolverCacheHelpers *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  const WCHAR *v34; // r8
  unsigned __int64 v35; // r9
  int v36; // eax
  BOOL bIgnoreCase; // [rsp+20h] [rbp-10F8h]
  __int64 bIgnoreCasea; // [rsp+20h] [rbp-10F8h]
  struct CCacheInstance *v40; // [rsp+30h] [rbp-10E8h]
  HANDLE v42; // [rsp+40h] [rbp-10D8h]
  __int64 v43; // [rsp+48h] [rbp-10D0h]
  const WCHAR *ArgsW; // [rsp+50h] [rbp-10C8h]
  __int64 v45; // [rsp+58h] [rbp-10C0h]
  WCHAR pszPath[2088]; // [rsp+70h] [rbp-10A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1118h] [rbp+0h]

  *a4 = 0LL;
  v5 = a4;
  v6 = OpenProcess(0x410u, 0, a2);
  v42 = v6;
  v7 = v6;
  v8 = -2147467259;
  if ( !v6 )
    return (unsigned int)v8;
  if ( (unsigned int)sub_1800AF09C(v6, pszPath) )
  {
    PathRemoveBlanksW(pszPath);
    ArgsW = PathGetArgsW(pszPath);
    if ( ArgsW )
    {
      CacheInstance = CAppResolverCacheManager::GetCacheInstance(this[13]);
      v40 = CacheInstance;
      v10 = CacheInstance;
      if ( CacheInstance )
      {
        v11 = *((_QWORD *)CacheInstance + 4);
        v12 = (const struct CCacheShortcut *)*((_QWORD *)CacheInstance + 2);
        if ( v11 )
          v13 = *(_DWORD *)(v11 + 40);
        else
          v13 = 0;
        v14 = 0LL;
        v15 = v13;
        v16 = 0;
        v43 = 0LL;
        v45 = v13;
        do
        {
          if ( v14 >= v15 )
            break;
          v17 = *((_QWORD *)v10 + 2);
          v18 = *(unsigned int *)(*((_QWORD *)v10 + 4) + 36LL);
          if ( (_DWORD)v18 == -1 )
            v19 = 0LL;
          else
            v19 = v17 + v18;
          v20 = *(unsigned int *)(v19 + 4 * v14);
          if ( (_DWORD)v20 == -1 )
            v21 = 0LL;
          else
            v21 = (unsigned int *)(v17 + v20);
          v22 = v21[4];
          if ( (_DWORD)v22 == -1 )
            v23 = 0LL;
          else
            v23 = (const WCHAR *)((char *)v12 + v22);
          if ( CompareStringOrdinal(v23, -1, a3, -1, 1) == 2 )
          {
            v25 = 0;
            v26 = 0LL;
            do
            {
              if ( v25 >= (int)v21[3] )
                break;
              if ( v26 >= 0 )
              {
                v27 = v21[2];
                v28 = (_DWORD)v27 == -1 ? 0LL : (char *)v12 + v27;
                v29 = *(unsigned int *)&v28[4 * v26];
                if ( (_DWORD)v29 != -1 )
                {
                  v30 = (const struct CCacheShortcut *)((char *)v12 + v29);
                  if ( v30 )
                  {
                    if ( AppResolverCacheHelpers::HasSameArguments(v30, v12, ArgsW, v24) )
                    {
                      v33 = v21[6];
                      v16 = 1;
                      v34 = (_DWORD)v33 == -1 ? 0LL : (const WCHAR *)((char *)v12 + v33);
                      v35 = -1LL;
                      do
                        ++v35;
                      while ( v34[v35] );
                      v36 = _AllocStringWorker<CTCoAllocPolicy>(v32, v31, v34, v35, bIgnoreCasea, a4);
                      v8 = v36;
                      if ( v36 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x75B,
                          (unsigned int)"shell\\shell32\\appresolver.cpp",
                          (const char *)(unsigned int)v36,
                          bIgnoreCasea);
                    }
                  }
                }
              }
              ++v25;
              ++v26;
            }
            while ( !v16 );
            v14 = v43;
            v10 = v40;
          }
          v15 = v45;
          v43 = ++v14;
        }
        while ( !v16 );
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10, 0xFFFFFFFF) == 1 )
          CCacheInstance::`scalar deleting destructor'(v10);
        v7 = v42;
        v5 = a4;
      }
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x744,
        (unsigned int)"shell\\shell32\\appresolver.cpp",
        (const char *)0x8007000ELL,
        bIgnoreCase);
    }
  }
  CloseHandle(v7);
  if ( v8 < 0 || *v5 )
    return (unsigned int)v8;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x76A,
    (__int64)"shell\\shell32\\appresolver.cpp",
    (const char *)0x80004005LL);
  return 2147500037LL;
}
