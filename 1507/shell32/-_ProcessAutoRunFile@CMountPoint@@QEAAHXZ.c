/*
 * XREFs of ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x18040D170
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18026B460 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     SHELL32_CMountPoint_ProcessAutoRunFile @ 0x18028E130 (SHELL32_CMountPoint_ProcessAutoRunFile.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x180440B14 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 * Callees:
 *     SHEvaluateSystemCommandTemplate @ 0x18002FFF0 (SHEvaluateSystemCommandTemplate.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z @ 0x18040DA90 (-_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x18040DE28 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

__int64 __fastcall CMountPoint::_ProcessAutoRunFile(CMountPoint *this)
{
  unsigned int v2; // r15d
  bool v3; // zf
  __int64 v4; // rax
  const WCHAR *v5; // r12
  UINT v6; // esi
  __int64 result; // rax
  signed int PrivateProfileStringW; // ebx
  WCHAR *v9; // rsi
  __int16 v10; // r14
  char v11; // bl
  unsigned int v12; // r8d
  void *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int16 v16; // r14
  char v17; // bl
  unsigned int v18; // r8d
  WCHAR *p_pszCmdTemplate; // r9
  const unsigned __int16 *v20; // rdx
  const WCHAR *FileNameW; // rax
  unsigned int v22; // r8d
  PWSTR ppszCommandLine; // [rsp+38h] [rbp-D0h] BYREF
  PWSTR ppszApplication; // [rsp+40h] [rbp-C8h] BYREF
  PWSTR v25; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR pszCmdTemplate; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v28[263]; // [rsp+5Ah] [rbp-AEh] BYREF
  unsigned __int16 v29[64]; // [rsp+268h] [rbp+160h] BYREF
  WCHAR Buffer[64]; // [rsp+2E8h] [rbp+1E0h] BYREF
  WCHAR FileName[264]; // [rsp+368h] [rbp+260h] BYREF
  WCHAR v32[272]; // [rsp+578h] [rbp+470h] BYREF
  WCHAR ReturnedString[512]; // [rsp+798h] [rbp+690h] BYREF
  WCHAR Dst[520]; // [rsp+B98h] [rbp+A90h] BYREF

  v2 = 1;
  if ( *((_DWORD *)this + 143) )
    return v2;
  v3 = (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) == 0;
  v4 = *(_QWORD *)this;
  if ( v3 )
  {
    if ( (*(unsigned int (__fastcall **)(CMountPoint *))(v4 + 360))(this)
      || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 352LL))(this)
      || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 456LL))(this) )
    {
LABEL_10:
      (*(void (__fastcall **)(CMountPoint *, const WCHAR *))(*(_QWORD *)this + 32LL))(this, L"Shell");
      (*(void (__fastcall **)(CMountPoint *, const wchar_t *))(*(_QWORD *)this + 32LL))(this, L"_Autorun");
      StringCchCopyW((char *)FileName, 260LL, (char *)this + 52);
      StringCchCatW(FileName, 260LL, (char *)L"AutoRun.inf");
      v5 = L"AutoRun.Amd64";
      v6 = SetErrorMode(1u);
      if ( !(unsigned int)PathFileExistsAndAttributesW(FileName, 0LL) )
      {
        SetErrorMode(v6);
        result = 0LL;
        *((_DWORD *)this + 143) = 1;
        return result;
      }
      WritePrivateProfileStringW(0LL, 0LL, 0LL, FileName);
      PrivateProfileStringW = GetPrivateProfileStringW(
                                L"AutoRun.Amd64",
                                0LL,
                                &c_szNULL,
                                ReturnedString,
                                0x200u,
                                FileName);
      if ( !PrivateProfileStringW )
      {
        v5 = L"AutoRun";
        PrivateProfileStringW = GetPrivateProfileStringW(L"AutoRun", 0LL, &c_szNULL, ReturnedString, 0x200u, FileName);
      }
      SetErrorMode(v6);
      if ( PrivateProfileStringW < 4 )
      {
        v2 = 0;
      }
      else
      {
        v9 = ReturnedString;
        if ( ReturnedString[0] )
        {
          while ( 1 )
          {
            GetPrivateProfileStringW(v5, v9, &c_szNULL, &pszCmdTemplate, 0x104u, FileName);
            if ( !StrCmpICW(v9, L"open") )
            {
              if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                goto LABEL_24;
              v10 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
              v11 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
              CMountPoint::_QualifyCommandToDrive(this, &pszCmdTemplate, v12);
              pv = 0LL;
              ppszCommandLine = 0LL;
              CoTaskMemFree(0LL);
              CoTaskMemFree(pv);
              if ( SHEvaluateSystemCommandTemplate(&pszCmdTemplate, (PWSTR *)&pv, &ppszCommandLine, 0LL) >= 0 )
                CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, ppszCommandLine, 0xFFFFFFFF);
              LoadStringW(g_hinst, ((v11 & 6) != 0) + 17419, Buffer, 64);
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, Buffer, 0xFFFFFFFF);
              CRegSupport::RSSetTextValue(
                this,
                L"shell\\AutoRun",
                L"SetWorkingDirectoryFromTarget",
                &pvParam,
                0xFFFFFFFF);
              if ( (v10 & 0xFE0) != 0 )
                CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
              CoTaskMemFree(ppszCommandLine);
              v13 = pv;
              goto LABEL_23;
            }
            if ( !StrCmpICW(v9, L"ShellExecute") )
            {
              if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                goto LABEL_24;
              v16 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
              v17 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
              if ( !ExpandEnvironmentStringsW(
                      L"\"%windir%\\system32\\RunDLL32.EXE\" Shell32.DLL,ShellExec_RunDLL ",
                      Dst,
                      0x208u) )
                goto LABEL_24;
              CMountPoint::_QualifyCommandToDrive(this, &pszCmdTemplate, v18);
              StringCchCatW(Dst, 520LL, (char *)&pszCmdTemplate);
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, Dst, 0xFFFFFFFF);
              ppszApplication = 0LL;
              ppszCommandLine = 0LL;
              CoTaskMemFree(0LL);
              CoTaskMemFree(ppszApplication);
              if ( SHEvaluateSystemCommandTemplate(&pszCmdTemplate, &ppszApplication, &ppszCommandLine, 0LL) >= 0 )
                CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", L"ShellExecute", ppszCommandLine, 0xFFFFFFFF);
              LoadStringW(g_hinst, ((v17 & 6) != 0) + 17419, &pszCmdTemplate, 260);
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, &pszCmdTemplate, 0xFFFFFFFF);
              CRegSupport::RSSetTextValue(
                this,
                L"shell\\AutoRun",
                L"SetWorkingDirectoryFromTarget",
                &pvParam,
                0xFFFFFFFF);
              if ( (v16 & 0xFE0) != 0 )
                CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
              CoTaskMemFree(ppszCommandLine);
              v13 = ppszApplication;
LABEL_23:
              CoTaskMemFree(v13);
              goto LABEL_24;
            }
            if ( !StrCmpICW(v9, L"Icon") )
            {
              StringCchCopyW((char *)v32, 272LL, (char *)this + 52);
              StringCchCatW(v32, 272LL, (char *)&pszCmdTemplate);
              v25 = 0LL;
              ppszCommandLine = 0LL;
              CoTaskMemFree(0LL);
              CoTaskMemFree(v25);
              if ( SHEvaluateSystemCommandTemplate(v32, &v25, &ppszCommandLine, 0LL) >= 0 )
                CRegSupport::RSSetTextValue(this, L"_Autorun\\DefaultIcon", 0LL, ppszCommandLine, 0xFFFFFFFF);
              CoTaskMemFree(ppszCommandLine);
              CoTaskMemFree(v25);
              goto LABEL_24;
            }
            if ( StrCmpICW(v9, L"Action") )
            {
              if ( StrCmpICW(v9, L"Label") )
              {
                if ( StrCmpICW(v9, L"shell") || StrCmpICW(&pszCmdTemplate, L"open") )
                {
                  if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this)
                    || !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 600LL))(this) )
                  {
                    goto LABEL_24;
                  }
                  FileNameW = PathFindFileNameW(v9);
                  if ( lstrcmpiW(FileNameW, L"command") )
                    CRegSupport::RSSetTextValue(this, v9, L"SetWorkingDirectoryFromTarget", &pvParam, 0xFFFFFFFF);
                  else
                    CMountPoint::_QualifyCommandToDrive(this, &pszCmdTemplate, v22);
                  p_pszCmdTemplate = &pszCmdTemplate;
                }
                else
                {
                  if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                    goto LABEL_24;
                  p_pszCmdTemplate = (WCHAR *)L"Autorun";
                }
                v20 = v9;
              }
              else
              {
                p_pszCmdTemplate = &pszCmdTemplate;
                v20 = L"_Autorun\\DefaultLabel";
              }
            }
            else
            {
              if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                goto LABEL_24;
              if ( pszCmdTemplate == 64 )
              {
                StringCchCopyW((char *)v32, 272LL, (char *)L"@");
                StringCchCatW(v32, 272LL, (char *)this + 52);
                StringCchCatW(v32, 272LL, (char *)v28);
                p_pszCmdTemplate = v32;
              }
              else
              {
                p_pszCmdTemplate = &pszCmdTemplate;
              }
              v20 = L"_Autorun\\Action";
            }
            CRegSupport::RSSetTextValue(this, v20, 0LL, p_pszCmdTemplate, 0xFFFFFFFF);
LABEL_24:
            v14 = -1LL;
            do
              ++v14;
            while ( v9[v14] );
            v9 += v14 + 1;
            if ( !*v9 )
            {
              v2 = 1;
              break;
            }
          }
        }
        if ( (*(unsigned int (__fastcall **)(CMountPoint *, const unsigned __int16 *))(*(_QWORD *)this + 16LL))(
               this,
               L"shell\\AutoRun") )
        {
          v15 = *(_QWORD *)this;
          LODWORD(ppszCommandLine) = 128;
          if ( (*(unsigned int (__fastcall **)(CMountPoint *, const wchar_t *, _QWORD, unsigned __int16 *, PWSTR *))(v15 + 88))(
                 this,
                 L"_Autorun\\Action",
                 0LL,
                 v29,
                 &ppszCommandLine) )
          {
            CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, v29, 0xFFFFFFFF);
          }
        }
      }
    }
  }
  else if ( (*(unsigned int (__fastcall **)(CMountPoint *))(v4 + 472))(this)
         && (!CMtPtLocal::CanUseVolume(this) || (*(_DWORD *)(*((_QWORD *)this + 72) + 56LL) & 0x101) == 1) )
  {
    goto LABEL_10;
  }
  *((_DWORD *)this + 143) = 1;
  return v2;
}
