/*
 * XREFs of ?_FindMatchingAppGetAppID@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEBVCCacheShortcut@@PEBG222PEAPEAG@Z @ 0x1800F81E0
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x18014021C (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1800A69E0 (-GetShortcutCount@CCacheInstance@@QEBAHXZ.c)
 *     ?GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z @ 0x1800A8E50 (-GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z.c)
 *     ?HasSameArguments@AppResolverCacheHelpers@@YA_NPEBVCCacheShortcut@@PEBXPEBG@Z @ 0x1800B5DE0 (-HasSameArguments@AppResolverCacheHelpers@@YA_NPEBVCCacheShortcut@@PEBXPEBG@Z.c)
 *     IsSameAppID @ 0x1800B843C (IsSameAppID.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_FindMatchingAppGetAppID(
        const struct CCacheShortcut **this,
        const struct CCacheShortcut **a2,
        const struct CCacheShortcut *a3,
        const unsigned __int16 *a4,
        char *lpString2,
        const unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned __int16 **a8)
{
  const WCHAR *v8; // rbx
  const struct CCacheShortcut *v10; // r14
  int v11; // r12d
  int ShortcutCount; // eax
  const WCHAR *v13; // r10
  const WCHAR *v14; // rdx
  unsigned __int64 v15; // rsi
  __int64 v16; // r15
  const struct CCacheShortcut *v17; // rbp
  const struct CCacheShortcut *v18; // rax
  int v19; // ecx
  __int64 v20; // rcx
  char *v21; // rax
  unsigned int v22; // ecx
  AppResolverCacheHelpers *v23; // rdi
  __int64 v24; // rax
  const WCHAR *v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  const WCHAR *v29; // rcx
  const unsigned __int16 *v30; // r9
  __int64 v31; // rax
  const WCHAR *v32; // rcx
  unsigned int v33; // eax
  int AppIDWorker; // eax
  __int64 v35; // rdx
  CAppResolverCacheBuilder *v36; // rcx
  AppResolverCacheHelpers *v37; // r14
  int v38; // ebp
  const struct CCacheShortcut *v39; // r15
  int *v40; // rax
  int v41; // eax
  __int64 v42; // rcx
  unsigned int *v43; // rax
  __int64 v44; // rcx
  AppResolverCacheHelpers *v45; // rdi
  __int64 v46; // rax
  const WCHAR *v47; // r8
  __int64 v48; // rax
  const WCHAR *v49; // rcx
  const unsigned __int16 *v50; // r9
  __int64 v51; // rax
  const WCHAR *v52; // rcx
  __int64 v53; // rax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v8 = 0LL;
  v10 = 0LL;
  v11 = 0;
  *a8 = 0LL;
  ShortcutCount = CCacheInstance::GetShortcutCount((CCacheInstance *)a2);
  v14 = (const WCHAR *)lpString2;
  v15 = -1LL;
  if ( ShortcutCount <= 0 )
    goto LABEL_41;
  v16 = 0LL;
  while ( 1 )
  {
    v17 = a2[2];
    if ( v16 < 0 )
      goto LABEL_29;
    v18 = a2[4];
    v19 = v18 ? *((_DWORD *)v18 + 12) : 0;
    if ( v11 >= v19 )
      goto LABEL_29;
    v20 = *((unsigned int *)v18 + 11);
    v21 = 0LL;
    if ( (_DWORD)v20 != -1 )
      v21 = (char *)v17 + v20;
    v22 = *(_DWORD *)&v21[4 * v16];
    if ( v22 == -1 )
      goto LABEL_29;
    v23 = (const struct CCacheShortcut *)((char *)v17 + v22);
    if ( !v23 )
      goto LABEL_29;
    if ( !v13 )
      break;
    v24 = *((unsigned int *)v23 + 11);
    v25 = 0LL;
    if ( (_DWORD)v24 != -1 )
      v25 = (const WCHAR *)((char *)v17 + v24);
    if ( IsSameAppID(v13, v25) )
      goto LABEL_26;
LABEL_29:
    ++v11;
    ++v16;
    if ( v11 >= (int)CCacheInstance::GetShortcutCount((CCacheInstance *)a2) )
      goto LABEL_32;
    v14 = (const WCHAR *)lpString2;
  }
  v28 = *((unsigned int *)v23 + 12);
  v29 = 0LL;
  if ( (_DWORD)v28 != -1 )
    v29 = (const WCHAR *)((char *)v17 + v28);
  if ( !v14 || !v29 || CompareStringOrdinal(v29, -1, v14, -1, 1) != 2 )
    goto LABEL_29;
  if ( !AppResolverCacheHelpers::HasSameArguments(v23, v17, a7, v30) )
  {
    v31 = *((unsigned int *)v23 + 6);
    v32 = 0LL;
    if ( (_DWORD)v31 != -1 )
      v32 = (const WCHAR *)((char *)v17 + v31);
    if ( CompareStringOrdinal(v32, -1, a6, -1, 1) != 2 )
      goto LABEL_29;
  }
LABEL_26:
  if ( (*((_BYTE *)v23 + 76) & 0x20) == 0 )
  {
    if ( !v10 )
      v10 = v23;
    goto LABEL_29;
  }
  v10 = v23;
LABEL_32:
  if ( v10 && v10 != a3 )
  {
    if ( !a4 )
    {
      v33 = *((_DWORD *)v10 + 11);
      if ( v33 != -1 )
        v8 = (const WCHAR *)((char *)a2[2] + v33);
      do
        ++v15;
      while ( v8[v15] );
      AppIDWorker = _AllocStringWorker<CTCoAllocPolicy>(v27, v26, v8, v15, bIgnoreCase, (char **)a8);
      LODWORD(v8) = AppIDWorker;
      if ( AppIDWorker < 0 )
      {
        v35 = 1152LL;
        goto LABEL_83;
      }
    }
    return (unsigned int)v8;
  }
  v14 = (const WCHAR *)lpString2;
  v13 = a4;
LABEL_41:
  v36 = (CAppResolverCacheBuilder *)this;
  v37 = 0LL;
  v38 = 0;
  v39 = this[6];
  while ( 2 )
  {
    v40 = (int *)*((_QWORD *)v36 + 2);
    if ( v40 )
      v41 = *v40;
    else
      v41 = 0;
    if ( v38 < v41 )
    {
      v42 = *((_QWORD *)v36 + 2);
      v43 = 0LL;
      if ( v42 && v38 >= 0 && v38 < *(_DWORD *)v42 )
        v43 = (unsigned int *)(*(_QWORD *)(v42 + 8) + (unsigned int)(v38 * *(_DWORD *)(v42 + 20)));
      v44 = *v43;
      v45 = 0LL;
      if ( (_DWORD)v44 != -1 )
        v45 = (const struct CCacheShortcut *)((char *)v39 + v44);
      if ( v13 )
      {
        v46 = *((unsigned int *)v45 + 11);
        v47 = 0LL;
        if ( (_DWORD)v46 != -1 )
          v47 = (const WCHAR *)((char *)v39 + v46);
        if ( CompareStringOrdinal(v13, -1, v47, -1, 1) != 2 )
        {
          v14 = (const WCHAR *)lpString2;
          ++v38;
          v13 = a4;
          v36 = (CAppResolverCacheBuilder *)this;
          continue;
        }
LABEL_66:
        if ( (*((_BYTE *)v45 + 76) & 0x20) != 0 )
        {
          v37 = v45;
          break;
        }
        if ( !v37 )
          v37 = v45;
LABEL_69:
        v14 = (const WCHAR *)lpString2;
        v13 = a4;
      }
      else
      {
        v48 = *((unsigned int *)v45 + 12);
        v49 = 0LL;
        if ( (_DWORD)v48 != -1 )
          v49 = (const WCHAR *)((char *)v39 + v48);
        if ( v14 && v49 )
        {
          if ( CompareStringOrdinal(v49, -1, v14, -1, 1) == 2 )
          {
            if ( AppResolverCacheHelpers::HasSameArguments(v45, v39, a7, v50) )
              goto LABEL_66;
            v51 = *((unsigned int *)v45 + 6);
            v52 = 0LL;
            if ( (_DWORD)v51 != -1 )
              v52 = (const WCHAR *)((char *)v39 + v51);
            if ( CompareStringOrdinal(v52, -1, a6, -1, 1) == 2 )
              goto LABEL_66;
          }
          goto LABEL_69;
        }
      }
      v36 = (CAppResolverCacheBuilder *)this;
      ++v38;
      continue;
    }
    break;
  }
  if ( v37 )
  {
    if ( !a4 )
    {
      v53 = *((unsigned int *)v37 + 11);
      if ( (_DWORD)v53 != -1 )
        v8 = (const WCHAR *)((char *)v39 + v53);
      do
        ++v15;
      while ( v8[v15] );
      AppIDWorker = _AllocStringWorker<CTCoAllocPolicy>((__int64)v36, (__int64)v14, v8, v15, bIgnoreCase, (char **)a8);
      LODWORD(v8) = AppIDWorker;
      if ( AppIDWorker < 0 )
      {
        v35 = 1188LL;
        goto LABEL_83;
      }
    }
  }
  else if ( !a4 && !*a8 )
  {
    AppIDWorker = CAppResolverCacheManager::GenerateAppIDWorker(lpString2, a7, a6, (char **)a8);
    LODWORD(v8) = AppIDWorker;
    if ( AppIDWorker < 0 )
    {
      v35 = 1198LL;
LABEL_83:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v35,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)AppIDWorker,
        bIgnoreCase);
    }
  }
  return (unsigned int)v8;
}
