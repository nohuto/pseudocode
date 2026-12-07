/*
 * XREFs of ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ
 * Callers:
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ
 *     SHELL32_CMountPoint_ProcessAutoRunFile
 * Callees:
 *     ?_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsPathSafeForAutoplay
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
  void *v13; // rcx
  __int16 v14; // r14
  char v15; // si
  unsigned int v16; // r10d
  unsigned int v17; // r10d
  WCHAR *p_pszCmdTemplate; // r9
  const unsigned __int16 *v19; // rdx
  const WCHAR *FileNameW; // rax
  __int64 v21; // rax
  PWSTR ppszCommandLine; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR v24; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR ppszApplication; // [rsp+48h] [rbp-B8h] BYREF
  PWSTR v26; // [rsp+50h] [rbp-B0h] BYREF
  PWSTR v27; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pszCmdTemplate; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v29[263]; // [rsp+62h] [rbp-9Eh] BYREF
  WCHAR Buffer[64]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int16 v31[64]; // [rsp+2F0h] [rbp+1F0h] BYREF
  WCHAR FileName[264]; // [rsp+370h] [rbp+270h] BYREF
  WCHAR v33[272]; // [rsp+580h] [rbp+480h] BYREF
  WCHAR ReturnedString[512]; // [rsp+7A0h] [rbp+6A0h] BYREF
  WCHAR Dst[520]; // [rsp+BA0h] [rbp+AA0h] BYREF

  v2 = 1;
  if ( *((_DWORD *)this + 143) )
  {
    return v2;
  }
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
    if ( !(unsigned int)PathFileExistsAndAttributesW((__int64)FileName, 0LL) )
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
            {
              goto LABEL_58;
            }
            v11 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
            v12 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
            CMountPoint::_QualifyCommandToDrive(this, &pszCmdTemplate);
            pv = 0LL;
            ppszCommandLine = 0LL;
            CoTaskMemFree(0LL);
            CoTaskMemFree(pv);
            if ( SHEvaluateSystemCommandTemplate(&pszCmdTemplate, (PWSTR *)&pv, &ppszCommandLine, 0LL) >= 0 )
            {
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, ppszCommandLine, 0xFFFFFFFF);
            }
            LoadStringW(g_hinst, ((v12 & 6) != 0) + 17419, Buffer, 64);
            CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, Buffer, 0xFFFFFFFF);
            CRegSupport::RSSetTextValue(
              this,
              L"shell\\AutoRun",
              L"SetWorkingDirectoryFromTarget",
              &pszStart,
              0xFFFFFFFF);
            if ( (v11 & 0xFE0) != 0 )
            {
              CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
            }
            CoTaskMemFree(ppszCommandLine);
            v13 = pv;
            goto LABEL_33;
          }
          if ( !StrCmpICW(v10, L"ShellExecute") )
          {
            if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
            {
              goto LABEL_58;
            }
            v14 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
            v15 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
            if ( !ExpandEnvironmentStringsW(
                    L"\"%windir%\\system32\\RunDLL32.EXE\" Shell32.DLL,ShellExec_RunDLL ",
                    Dst,
                    0x208u) )
            {
              goto LABEL_58;
            }
            CMountPoint::_QualifyCommandToDrive(this, &pszCmdTemplate);
            StringCchCatW(Dst, 520LL, &pszCmdTemplate);
            CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, Dst, 0xFFFFFFFF);
            ppszApplication = 0LL;
            v24 = 0LL;
            CoTaskMemFree(0LL);
            CoTaskMemFree(ppszApplication);
            if ( SHEvaluateSystemCommandTemplate(&pszCmdTemplate, &ppszApplication, &v24, 0LL) >= 0 )
            {
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", L"ShellExecute", v24, 0xFFFFFFFF);
            }
            LoadStringW(g_hinst, ((v15 & 6) != 0) + 17419, &pszCmdTemplate, 260);
            CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, &pszCmdTemplate, 0xFFFFFFFF);
            CRegSupport::RSSetTextValue(
              this,
              L"shell\\AutoRun",
              L"SetWorkingDirectoryFromTarget",
              &pszStart,
              0xFFFFFFFF);
            if ( (v14 & 0xFE0) != 0 )
            {
              CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
            }
            CoTaskMemFree(v24);
            v13 = ppszApplication;
LABEL_33:
            CoTaskMemFree(v13);
            goto LABEL_58;
          }
          if ( !StrCmpICW(v10, L"Icon") )
          {
            StringCchCopyW(v33, 0x110uLL, (unsigned __int16 *)this + 26);
            StringCchCatW(v33, v16, &pszCmdTemplate);
            v27 = 0LL;
            v26 = 0LL;
            CoTaskMemFree(0LL);
            CoTaskMemFree(v27);
            if ( SHEvaluateSystemCommandTemplate(v33, &v27, &v26, 0LL) >= 0 )
            {
              CRegSupport::RSSetTextValue(this, L"_Autorun\\DefaultIcon", 0LL, v26, 0xFFFFFFFF);
            }
            CoTaskMemFree(v26);
            CoTaskMemFree(v27);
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
                {
                  CRegSupport::RSSetTextValue(this, v10, L"SetWorkingDirectoryFromTarget", &pszStart, 0xFFFFFFFF);
                }
                else
                {
                  CMountPoint::_QualifyCommandToDrive(this, &pszCmdTemplate);
                }
                p_pszCmdTemplate = &pszCmdTemplate;
              }
              else
              {
                if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                {
                  goto LABEL_58;
                }
                p_pszCmdTemplate = (WCHAR *)L"Autorun";
              }
              v19 = v10;
            }
            else
            {
              p_pszCmdTemplate = &pszCmdTemplate;
              v19 = L"_Autorun\\DefaultLabel";
            }
          }
          else
          {
            if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
            {
              goto LABEL_58;
            }
            if ( pszCmdTemplate == 64 )
            {
              StringCchCopyW(v33, 0x110uLL, L"@");
              StringCchCatW(v33, v17, (unsigned __int16 *)this + 26);
              StringCchCatW(v33, 272LL, v29);
              p_pszCmdTemplate = v33;
            }
            else
            {
              p_pszCmdTemplate = &pszCmdTemplate;
            }
            v19 = L"_Autorun\\Action";
          }
          CRegSupport::RSSetTextValue(this, v19, 0LL, p_pszCmdTemplate, 0xFFFFFFFF);
LABEL_58:
          v21 = -1LL;
          do
          {
            ++v21;
          }
          while ( v10[v21] );
          v10 += v21 + 1;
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
                             v31,
                             (const unsigned int *)&ppszCommandLine) )
        {
          CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, v31, 0xFFFFFFFF);
        }
      }
    }
  }
  *((_DWORD *)this + 143) = 1;
  return v2;
}
