/*
 * XREFs of ?_InitExcludedDirectories@CAppResolverExclusionFilter@@AEAAJXZ @ 0x180077F18
 * Callers:
 *     ??$MakeAndInitialize@VCAppResolverExclusionFilter@@UIAppResolverExclusionFilter@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppResolverExclusionFilter@@@Z @ 0x1800B4604 (--$MakeAndInitialize@VCAppResolverExclusionFilter@@UIAppResolverExclusionFilter@@@Details@WRL@Mi.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180035C84 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?s_AppendString@CAppResolverExclusionFilter@@CAJPEAV?$CDPALocalMem@G@@PEBG@Z @ 0x1800B921C (-s_AppendString@CAppResolverExclusionFilter@@CAJPEAV-$CDPALocalMem@G@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolverExclusionFilter::_InitExcludedDirectories(HDPA *this)
{
  char *v1; // rbp
  int appended; // ebx
  const KNOWNFOLDERID *const *v3; // rsi
  int v4; // edi
  PWSTR ppszPath; // [rsp+20h] [rbp-18h] BYREF

  v1 = (char *)(this + 2);
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(this + 2, 4) )
  {
    appended = 0;
    v3 = (const KNOWNFOLDERID *const *)off_18064C500;
    v4 = 0;
    do
    {
      if ( (unsigned __int64)v4 >= 2 )
        break;
      ppszPath = 0LL;
      CoTaskMemFree(0LL);
      if ( SHGetKnownFolderPath(*v3, 0, 0LL, &ppszPath) >= 0 )
        appended = CAppResolverExclusionFilter::s_AppendString(v1, ppszPath);
      CoTaskMemFree(ppszPath);
      ++v4;
      ++v3;
    }
    while ( appended >= 0 );
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
