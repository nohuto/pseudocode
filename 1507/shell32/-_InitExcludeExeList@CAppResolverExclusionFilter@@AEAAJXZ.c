/*
 * XREFs of ?_InitExcludeExeList@CAppResolverExclusionFilter@@AEAAJXZ @ 0x180077FDC
 * Callers:
 *     ??$MakeAndInitialize@VCAppResolverExclusionFilter@@UIAppResolverExclusionFilter@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppResolverExclusionFilter@@@Z @ 0x1800B4604 (--$MakeAndInitialize@VCAppResolverExclusionFilter@@UIAppResolverExclusionFilter@@@Details@WRL@Mi.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180035C84 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?Sort@?$CDPA@GVCTContainer_PolicyLocalMem@@@@QEAAHP6AHPEBG0_J@Z1@Z @ 0x1800A854C (-Sort@-$CDPA@GVCTContainer_PolicyLocalMem@@@@QEAAHP6AHPEBG0_J@Z1@Z.c)
 *     ?s_InitStringList@CAppResolverExclusionFilter@@CAJPEAUHKEY__@@PEBGPEAV?$CDPALocalMem@G@@@Z @ 0x1800ACAAC (-s_InitStringList@CAppResolverExclusionFilter@@CAJPEAUHKEY__@@PEBGPEAV-$CDPALocalMem@G@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolverExclusionFilter::_InitExcludeExeList(HDPA *this)
{
  char *v1; // rsi
  HDPA *v3; // rdi
  int inited; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v1 = (char *)(this + 4);
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(this + 4, 4)
    && (v3 = this + 5, CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v3, 4)) )
  {
    inited = 0;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileAssociation",
            0,
            0x20019u,
            &hKey) )
    {
      inited = CAppResolverExclusionFilter::s_InitStringList(hKey, L"AddRemoveApps");
      if ( inited >= 0 )
      {
        inited = CAppResolverExclusionFilter::s_InitStringList(hKey, L"HostApps");
        if ( inited >= 0 )
        {
          CDPA<unsigned short,CTContainer_PolicyLocalMem>::Sort(v1);
          CDPA<unsigned short,CTContainer_PolicyLocalMem>::Sort(v3);
        }
      }
      RegCloseKey(hKey);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}
