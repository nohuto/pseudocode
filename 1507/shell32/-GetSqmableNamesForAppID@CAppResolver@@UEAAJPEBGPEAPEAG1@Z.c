/*
 * XREFs of ?GetSqmableNamesForAppID@CAppResolver@@UEAAJPEBGPEAPEAG1@Z @ 0x1800123B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCacheInstance@@QEAAJXZ @ 0x1800A5FF0 (-Release@CCacheInstance@@QEAAJXZ.c)
 *     ?FindLauncherShortcutForAppID@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z @ 0x1800A6034 (-FindLauncherShortcutForAppID@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800C6AF0 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSqmableNames@AppResolverCacheHelpers@@YAJPEBVCCacheShortcut@@PEBXPEAPEAG2@Z @ 0x1805A15DC (-GetSqmableNames@AppResolverCacheHelpers@@YAJPEBVCCacheShortcut@@PEBXPEAPEAG2@Z.c)
 */

__int64 __fastcall CAppResolver::GetSqmableNamesForAppID(
        CAppResolverCacheManager **this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  struct CCacheInstance *CacheInstance; // rax
  CCacheInstance *v8; // rdi
  unsigned int v9; // ebx
  const struct CCacheShortcut *v10; // r14
  AppResolverCacheHelpers *LauncherShortcutForAppID; // rax
  __int64 v12; // rdx
  __int64 v13; // r9
  int SqmableNames; // eax
  unsigned __int16 **v16; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  *a4 = 0LL;
  CacheInstance = CAppResolverCacheManager::GetCacheInstance(this[9]);
  v8 = CacheInstance;
  if ( CacheInstance )
  {
    v10 = (const struct CCacheShortcut *)*((_QWORD *)CacheInstance + 2);
    LauncherShortcutForAppID = CCacheInstance::FindLauncherShortcutForAppID(CacheInstance, a2);
    if ( LauncherShortcutForAppID )
    {
      SqmableNames = AppResolverCacheHelpers::GetSqmableNames(LauncherShortcutForAppID, v10, a3, a4, v16);
      v9 = SqmableNames;
      if ( SqmableNames >= 0 )
      {
LABEL_8:
        CCacheInstance::Release(v8);
        return v9;
      }
      v13 = (unsigned int)SqmableNames;
      v12 = 1652LL;
    }
    else
    {
      v9 = -2147024809;
      v12 = 1649LL;
      v13 = 2147942487LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)v13,
      (int)v16);
    goto LABEL_8;
  }
  v9 = -2147467259;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x66C,
    (unsigned int)"shell\\shell32\\appresolver.cpp",
    (const char *)0x80004005LL,
    (int)v16);
  return v9;
}
