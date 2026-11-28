/*
 * XREFs of ?_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z @ 0x1802C78E8
 * Callers:
 *     ?InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802C4150 (-InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802C8D5C (-_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z @ 0x1800801C4 (-_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1802AA970 (__report_rangecheckfailure.c)
 *     ?_CreateLocalizationDesktopIni@CCDBurn@@CAJPEBG@Z @ 0x1802C85B0 (-_CreateLocalizationDesktopIni@CCDBurn@@CAJPEBG@Z.c)
 *     SHFusionDialogBoxParam @ 0x18057B1F0 (SHFusionDialogBoxParam.c)
 */

__int64 __fastcall CCDBurn::_CleanUp(CCDBurn *this, struct _CMINVOKECOMMANDINFO *a2, int a3)
{
  int BurnStagingPath; // ebx
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  bool v8; // zf
  __int16 v9; // ax
  int v10; // eax
  struct _SHFILEOPSTRUCTW v12; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  BurnStagingPath = CCDBurn::_GetBurnStagingPath((const unsigned __int16 *)this + 66, pszPath);
  if ( BurnStagingPath >= 0
    && PathFileExistsW(pszPath)
    && ((a2->fMask & 0x400) != 0
     || SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x405, a2->hwnd, (DLGPROC)CCDBurn::s_ConfirmDialogProc, 0LL) == 6) )
  {
    BurnStagingPath = PathCchAppend(pszPath, 0x104uLL, L"*.*");
    if ( BurnStagingPath >= 0 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( pszPath[v6] );
      v7 = 2 * v6 + 2;
      if ( v7 >= 0x20A )
        _report_rangecheckfailure();
      *(WCHAR *)((char *)pszPath + v7) = 0;
      v8 = (a2->fMask & 0x400) == 0;
      *(_OWORD *)&v12.pFrom = (unsigned __int64)pszPath;
      v9 = 16;
      *(_OWORD *)&v12.hwnd = 0LL;
      v12.wFunc = 3;
      memset(&v12.fFlags, 0, 24);
      v12.fFlags = 16;
      if ( !v8 )
      {
        v9 = 20;
        v12.fFlags = 20;
      }
      if ( a3 )
        v12.fFlags = v9 | 0x40;
      v12.hwnd = a2->hwnd;
      v10 = STORAGE_SHFileOperation(&v12);
      BurnStagingPath = v10;
      if ( v10 > 0 )
        BurnStagingPath = (unsigned __int16)v10 | 0x80070000;
      if ( PathRemoveFileSpecW(pszPath) )
        CCDBurn::_CreateLocalizationDesktopIni(pszPath);
    }
  }
  return (unsigned int)BurnStagingPath;
}
