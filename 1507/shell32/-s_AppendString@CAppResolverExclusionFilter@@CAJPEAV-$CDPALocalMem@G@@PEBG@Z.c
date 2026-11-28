/*
 * XREFs of ?s_AppendString@CAppResolverExclusionFilter@@CAJPEAV?$CDPALocalMem@G@@PEBG@Z @ 0x1800B921C
 * Callers:
 *     ?_InitExcludedDirectories@CAppResolverExclusionFilter@@AEAAJXZ @ 0x180077F18 (-_InitExcludedDirectories@CAppResolverExclusionFilter@@AEAAJXZ.c)
 *     ?_InitExcludeAppIDList@CAppResolverExclusionFilter@@AEAAJXZ @ 0x1800780D0 (-_InitExcludeAppIDList@CAppResolverExclusionFilter@@AEAAJXZ.c)
 *     ?s_InitStringList@CAppResolverExclusionFilter@@CAJPEAUHKEY__@@PEBGPEAV?$CDPALocalMem@G@@@Z @ 0x1800ACAAC (-s_InitStringList@CAppResolverExclusionFilter@@CAJPEAUHKEY__@@PEBGPEAV-$CDPALocalMem@G@@@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180079708 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 */

__int64 __fastcall CAppResolverExclusionFilter::s_AppendString(HDPA *a1, const WCHAR *a2)
{
  PWSTR v3; // rax
  PWSTR v4; // rdi
  int appended; // ebx

  v3 = StrDupW(a2);
  v4 = v3;
  if ( v3 )
  {
    appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(a1, v3);
    if ( appended >= 0 )
      v4 = 0LL;
    LocalFree(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
