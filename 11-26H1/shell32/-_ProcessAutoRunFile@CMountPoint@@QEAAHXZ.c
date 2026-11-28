/*
 * XREFs of ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x1804991F0
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180350F04 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     SHELL32_CMountPoint_ProcessAutoRunFile @ 0x180359CB0 (SHELL32_CMountPoint_ProcessAutoRunFile.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x1805AC5D0 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z @ 0x1801BA61C (-RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     IsPathSafeForAutoplay @ 0x1802E7318 (IsPathSafeForAutoplay.c)
 *     ?_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z @ 0x180499B7C (-_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1805A8F54 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CMountPoint::_ProcessAutoRunFile(CMountPoint *this)
{
  unsigned int v2; // r15d
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // r10d
  UINT v7; // esi
  const WCHAR *v8; // r12
  signed int PrivateProfileStringW; // edi
  WCHAR *v10; // rdi
  __int16 v11; // r14
  char v12; // si
  unsigned int v13; // r8d
  void *v14; // rcx
  __int16 v15; // r14
  char v16; // si
  unsigned int v17; // r8d
  unsigned int v18; // r10d
  unsigned int v19; // r10d
  WCHAR *p_pszCmdTemplate; // r9
  const unsigned __int16 *v21; // rdx
  const WCHAR *FileNameW; // rax
  unsigned int v23; // r8d
  __int64 v24; // rax
  PWSTR ppszCommandLine; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR v27; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR ppszApplication; // [rsp+48h] [rbp-B8h] BYREF
  PWSTR v29; // [rsp+50h] [rbp-B0h] BYREF
  PWSTR v30; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pszCmdTemplate; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v32[263]; // [rsp+62h] [rbp-9Eh] BYREF
  WCHAR Buffer[64]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int16 v34[64]; // [rsp+2F0h] [rbp+1F0h] BYREF
  WCHAR FileName[264]; // [rsp+370h] [rbp+270h] BYREF
  WCHAR v36[272]; // [rsp+580h] [rbp+480h] BYREF
  WCHAR ReturnedString[512]; // [rsp+7A0h] [rbp+6A0h] BYREF
  WCHAR Dst[520]; // [rsp+BA0h] [rbp+AA0h] BYREF

  v2 = 1;
  if ( *((_DWORD *)this + 143) )
    return v2;
  v3 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this);
  v4 = *(_QWORD *)this;
  if ( v3 )
  {
    if ( (*(unsigned int (__fastcall **)(CMountPoint *))(v4 + 488))(this)
      && (!CMtPtLocal::CanUseVolume(this) || (*(_DWORD *)(*((_QWORD *)this + 72) + 56LL) & 0x101) == 1) )
    {
      goto LABEL_10;
    }
  }
  else if ( (*(unsigned int (__fastcall **)(CMountPoint *))(v4 + 360))(this)
         || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 352LL))(this)
         || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 472LL))(this) )
  {
LABEL_10:
    (*(void (__fastcall **)(CMountPoint *, const WCHAR *))(*(_QWORD *)this + 32LL))(this, L"Shell");
    (*(void (__fastcall **)(CMountPoint *, const wchar_t *))(*(_QWORD *)this + 32LL))(this, L"_Autorun");
    StringCchCopyW(FileName, 0x104uLL, (unsigned __int16 *)this + 26);
    StringCchCatW(FileName, v5, L"AutoRun.inf");
    if ( !IsPathSafeForAutoplay(FileName) )
    {
LABEL_11:
      *((_DWORD *)this + 143) = 1;
      return 0LL;
    }
    v7 = SetErrorMode(1u);
    if ( !(unsigned int)PathFileExistsAndAttributesW(FileName, 0LL) )
    {
      SetErrorMode(v7);
      goto LABEL_11;
    }
    WritePrivateProfileStringW(0LL, 0LL, 0LL, FileName);
    v8 = L"AutoRun.Amd64";
    PrivateProfileStringW = GetPrivateProfileStringW(L"AutoRun.Amd64", 0LL, &c_szNULL, ReturnedString, 0x200u, FileName);
    if ( !PrivateProfileStringW )
    {
      v8 = L"AutoRun";
      PrivateProfileStringW = GetPrivateProfileStringW(L"AutoRun", 0LL, &c_szNULL, ReturnedString, 0x200u, FileName);
    }
    SetErrorMode(v7);
    if ( PrivateProfileStringW < 4 )
    {
      v2 = 0;
    }
    else
    {
      v10 = ReturnedString;
      if ( ReturnedString[0] )
      {
        while ( 1 )
        {
          GetPrivateProfileStringW(v8, v10, &c_szNULL, &pszCmdTemplate, 0x104u, FileName);
          if ( !StrCmpICW(v10, L"open") )
          {
            if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
              goto LABEL_58;
            v11 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
            v12 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
            CMountPoint::_QualifyCommandToDrive(this, &pszCmdTemplate, v13);
            pv = 0LL;
            ppszCommandLine = 0LL;
            CoTaskMemFree(0LL);
            CoTaskMemFree(pv);
            if ( SHEvaluateSystemCommandTemplate(&pszCmdTemplate, (PWSTR *)&pv, &ppszCommandLine, 0LL) >= 0 )
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, ppszCommandLine, 0xFFFFFFFF);
            LoadStringW(g_hinst, ((v12 & 6) != 0) + 17419, Buffer, 64);
            CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, Buffer, 0xFFFFFFFF);
            CRegSupport::RSSetTextValue(
              this,
              L"shell\\AutoRun",
              L"SetWorkingDirectoryFromTarget",
              &pszStart,
              0xFFFFFFFF);
            if ( (v11 & 0xFE0) != 0 )
              CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
            CoTaskMemFree(ppszCommandLine);
            v14 = pv;
            goto LABEL_33;
          }
          if ( !StrCmpICW(v10, L"ShellExecute") )
          {
            if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
              goto LABEL_58;
            v15 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
            v16 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
            if ( !ExpandEnvironmentStringsW(
                    L"\"%windir%\\system32\\RunDLL32.EXE\" Shell32.DLL,ShellExec_RunDLL ",
                    Dst,
                    0x208u) )
              goto LABEL_58;
            CMountPoint::_QualifyCommandToDrive(this, &pszCmdTemplate, v17);
            StringCchCatW(Dst, 520LL, &pszCmdTemplate);
            CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, Dst, 0xFFFFFFFF);
            ppszApplication = 0LL;
            v27 = 0LL;
            CoTaskMemFree(0LL);
            CoTaskMemFree(ppszApplication);
            if ( SHEvaluateSystemCommandTemplate(&pszCmdTemplate, &ppszApplication, &v27, 0LL) >= 0 )
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", L"ShellExecute", v27, 0xFFFFFFFF);
            LoadStringW(g_hinst, ((v16 & 6) != 0) + 17419, &pszCmdTemplate, 260);
            CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, &pszCmdTemplate, 0xFFFFFFFF);
            CRegSupport::RSSetTextValue(
              this,
              L"shell\\AutoRun",
              L"SetWorkingDirectoryFromTarget",
              &pszStart,
              0xFFFFFFFF);
            if ( (v15 & 0xFE0) != 0 )
              CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
            CoTaskMemFree(v27);
            v14 = ppszApplication;
LABEL_33:
            CoTaskMemFree(v14);
            goto LABEL_58;
          }
          if ( !StrCmpICW(v10, L"Icon") )
          {
            StringCchCopyW(v36, 0x110uLL, (unsigned __int16 *)this + 26);
            StringCchCatW(v36, v18, &pszCmdTemplate);
            v30 = 0LL;
            v29 = 0LL;
            CoTaskMemFree(0LL);
            CoTaskMemFree(v30);
            if ( SHEvaluateSystemCommandTemplate(v36, &v30, &v29, 0LL) >= 0 )
              CRegSupport::RSSetTextValue(this, L"_Autorun\\DefaultIcon", 0LL, v29, 0xFFFFFFFF);
            CoTaskMemFree(v29);
            CoTaskMemFree(v30);
            goto LABEL_58;
          }
          if ( StrCmpICW(v10, L"Action") )
          {
            if ( StrCmpICW(v10, L"Label") )
            {
              if ( StrCmpICW(v10, L"shell") || StrCmpICW(&pszCmdTemplate, L"open") )
              {
                if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this)
                  || !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 624LL))(this) )
                {
                  goto LABEL_58;
                }
                FileNameW = PathFindFileNameW(v10);
                if ( lstrcmpiW(FileNameW, L"command") )
                  CRegSupport::RSSetTextValue(this, v10, L"SetWorkingDirectoryFromTarget", &pszStart, 0xFFFFFFFF);
                else
                  CMountPoint::_QualifyCommandToDrive(this, &pszCmdTemplate, v23);
                p_pszCmdTemplate = &pszCmdTemplate;
              }
              else
              {
                if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                  goto LABEL_58;
                p_pszCmdTemplate = (WCHAR *)L"Autorun";
              }
              v21 = v10;
            }
            else
            {
              p_pszCmdTemplate = &pszCmdTemplate;
              v21 = L"_Autorun\\DefaultLabel";
            }
          }
          else
          {
            if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
              goto LABEL_58;
            if ( pszCmdTemplate == 64 )
            {
              StringCchCopyW(v36, 0x110uLL, L"@");
              StringCchCatW(v36, v19, (unsigned __int16 *)this + 26);
              StringCchCatW(v36, 272LL, v32);
              p_pszCmdTemplate = v36;
            }
            else
            {
              p_pszCmdTemplate = &pszCmdTemplate;
            }
            v21 = L"_Autorun\\Action";
          }
          CRegSupport::RSSetTextValue(this, v21, 0LL, p_pszCmdTemplate, 0xFFFFFFFF);
LABEL_58:
          v24 = -1LL;
          do
            ++v24;
          while ( v10[v24] );
          v10 += v24 + 1;
          if ( !*v10 )
          {
            v2 = 1;
            break;
          }
        }
      }
      LODWORD(ppszCommandLine) = 64;
      if ( (*(unsigned int (__fastcall **)(CMountPoint *, const unsigned __int16 *))(*(_QWORD *)this + 16LL))(
             this,
             L"shell\\AutoRun") )
      {
        if ( (unsigned int)CRegSupport::RSGetTextValue(
                             this,
                             L"_Autorun\\Action",
                             0LL,
                             v34,
                             (const unsigned int *)&ppszCommandLine) )
          CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, v34, 0xFFFFFFFF);
      }
    }
  }
  *((_DWORD *)this + 143) = 1;
  return v2;
}
