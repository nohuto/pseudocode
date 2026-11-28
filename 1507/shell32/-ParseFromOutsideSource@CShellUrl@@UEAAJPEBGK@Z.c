/*
 * XREFs of ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800F2AC0
 * Callers:
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x180103820 (-Expand@CACLIShellFolder@@UEAAJPEBG@Z.c)
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x1802BD890 (-AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B27E8 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     GetUrlSchemeW @ 0x1800B444C (GetUrlSchemeW.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800F1938 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ @ 0x1800F1BFC (-_CanUseAdvParsing@CShellUrl@@AEAAHXZ.c)
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x1800F1D00 (-Reset@CShellUrl@@QEAAJXZ.c)
 *     ?_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x1800F27F0 (-_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x1800F2858 (-_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x1800F28FC (-_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z @ 0x1800F2980 (-_ParseDrive@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z @ 0x1802BE278 (-_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z @ 0x1802BE358 (-_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z @ 0x1802BE3B4 (-_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z @ 0x1802BE43C (-_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x1802BE4E0 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z @ 0x1802BE670 (-_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z.c)
 *     PathGetComputerName @ 0x1804F9BB4 (PathGetComputerName.c)
 */

__int64 __fastcall CShellUrl::ParseFromOutsideSource(CShellUrl *this, char *pszStr2, unsigned int a3)
{
  unsigned int v3; // r12d
  signed int v6; // r14d
  int v7; // ebx
  char *v8; // rax
  char *v9; // rsi
  int UrlSchemeW; // eax
  int v11; // r13d
  int v12; // ecx
  unsigned int v13; // r9d
  unsigned int v14; // r8d
  bool v15; // zf
  char *v16; // rbx
  BOOL v17; // edi
  char *v18; // rcx
  __int64 v20; // rdx
  DWORD v21; // eax
  HWND v22; // rdx
  WCHAR *v23; // rbx
  __int64 v24; // r8
  int v25; // ecx
  int ppv; // [rsp+20h] [rbp-E0h]
  int v27; // [rsp+44h] [rbp-BCh]
  char *v28; // [rsp+48h] [rbp-B8h]
  int v29; // [rsp+50h] [rbp-B0h]
  HLOCAL hMem; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v32[528]; // [rsp+70h] [rbp-90h] BYREF

  *(_QWORD *)Buffer = pszStr2;
  v28 = 0LL;
  v3 = a3;
  v29 = 0;
  v6 = -2147467259;
  v7 = 0;
  if ( (a3 & 0x80u) != 0 || (v27 = 1, !(unsigned int)SHWindowsPolicy(&POLID_NoRun)) )
    v27 = 0;
  *((_DWORD *)this + 15) = v3;
  v8 = (char *)LocalAlloc(0x40u, 0x1048uLL);
  v9 = v8;
  if ( *(_WORD *)pszStr2 )
  {
    if ( v8 )
    {
      CShellUrl::Reset(this);
      if ( StrCmpNICW(L"vnd.ms.radio:", (LPCWSTR)pszStr2, 13) )
        SHExpandEnvironmentStringsW(pszStr2, v9, 2084LL);
      else
        StringCchCopyW(v9, 2084LL, pszStr2 + 26);
      PathRemoveBlanksW((LPWSTR)v9);
      g_pfn_Str_SetPtrW((LPWSTR *)this + 3, (LPCWSTR)v9);
      UrlSchemeW = GetUrlSchemeW((const WCHAR *)v9);
      v11 = UrlSchemeW;
      if ( UrlSchemeW != 9 || !v27 )
      {
        if ( (v3 & 0x10) != 0 && ((unsigned int)(UrlSchemeW - 1) <= 1 || UrlSchemeW == 11) )
          UrlFixupW((PCWSTR)v9, (PWSTR)v9, 0x824u);
        if ( v11 != 9 || (v6 = CShellUrl::_ParseQuickParse(this, (const unsigned __int16 *)v9, v3), v6 < 0) )
        {
          v6 = CShellUrl::_ParseDrive(this, (WCHAR *)v9);
          if ( v6 < 0 )
          {
            if ( (unsigned int)(v11 + 1) <= 0x1B
              && (v12 = 134225923, _bittest(&v12, v11 + 1))
              && (v3 & 2) == 0
              && CShellUrl::_CanUseAdvParsing((CShellUrl *)0x8002003) )
            {
              v7 = 1;
              LODWORD(hMem) = 1;
              if ( PathIsUNCW((LPCWSTR)v9) )
              {
                v6 = CShellUrl::_ParseUNC(this, (const unsigned __int16 *)v9, (int *)&hMem, v13, ppv);
                v7 = 0;
              }
              else
              {
                v28 = v9;
                v6 = CShellUrl::_ParseDesktop((LPCWSTR *)this, (PCWSTR)v9);
                if ( v6 < 0 )
                {
                  if ( *(_WORD *)v9 == 92 )
                  {
                    v7 = 0;
                    v6 = CShellUrl::_ParseCurrentDriveRoot(this, (LPCWSTR)v9, v14);
                  }
                  else
                  {
                    v6 = CShellUrl::_ParseCurrentDir(
                           (const struct _ITEMIDLIST_ABSOLUTE **)this,
                           (unsigned __int16 *)v9,
                           (unsigned __int16 *)&hMem);
                    if ( v6 < 0 )
                    {
                      v6 = CShellUrl::_ParseShellPath((HDPA *)this, (unsigned __int16 *)v9, (unsigned __int16 *)&hMem);
                      if ( v6 < 0 )
                      {
                        v6 = CShellUrl::_ParseVirtualNamespace(this, (PCWSTR)v9, v3);
                        if ( v6 < 0 )
                          v6 = CShellUrl::_ParseDosAppPath(this, (const unsigned __int16 *)v9, v3);
                      }
                    }
                    v7 = (int)hMem;
                  }
                }
              }
            }
            else if ( (unsigned int)(v11 - 24) <= 1 )
            {
              LOBYTE(v3) = v3 | 0x40;
              v6 = 1;
            }
            else if ( v11 != 9 )
            {
              v7 = 1;
            }
          }
        }
      }
      if ( (int)CShellUrl::_CanContinue(this) >= 0 )
      {
        v15 = v6 == 0;
        if ( v6 < 0 )
        {
          if ( !v7 && !v27 )
          {
            v16 = v28;
            if ( (v3 & 1) == 0 )
            {
              if ( !v28 )
                v16 = v9;
              v28 = v16;
              if ( CoCreateInstance(
                     &GUID_c529c7ef_a3af_45f2_8a47_767b33aa5cc0,
                     0LL,
                     1u,
                     &GUID_fb5ad46a_dd49_470d_8132_6a094056401d,
                     &hMem) < 0 )
                goto LABEL_63;
              if ( !(*(unsigned int (__fastcall **)(HLOCAL, _QWORD, char *))(*(_QWORD *)hMem + 32LL))(
                      hMem,
                      (unsigned int)v6,
                      v9) )
              {
                if ( (int)PathGetComputerName(v9, v20, v32, 260LL) < 0 )
                {
                  v21 = FormatMessageW(0x1300u, 0LL, v6, 0x400u, Buffer, 0, 0LL);
                  v22 = (HWND)*((_QWORD *)this + 11);
                  if ( v21 )
                  {
                    ShellMessageBoxW(g_hinst, v22, (LPCWSTR)0x3043, (LPCWSTR)0x3040, 0x30u, v16, *(_QWORD *)Buffer);
                    v29 = 1;
                    LocalFree(*(HLOCAL *)Buffer);
                  }
                  else
                  {
                    v29 = 1;
                    ShellMessageBoxW(g_hinst, v22, (LPCWSTR)0x3041, (LPCWSTR)0x3040, 0x30u, v16);
                  }
                }
                else
                {
                  (*(void (__fastcall **)(HLOCAL, _QWORD, _BYTE *, char *, signed int))(*(_QWORD *)hMem + 24LL))(
                    hMem,
                    *((_QWORD *)this + 11),
                    v32,
                    v9,
                    v6);
                  v29 = 1;
                }
              }
              (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
LABEL_62:
              v16 = v28;
LABEL_63:
              v17 = 0;
              goto LABEL_27;
            }
LABEL_26:
            v17 = 0;
LABEL_27:
            if ( (int)CShellUrl::_CanContinue(this) >= 0 )
            {
              if ( v27 && ((unsigned int)(v11 + 1) <= 1 || v11 == 9) )
              {
                if ( (v3 & 1) == 0 )
                  ShellMessageBoxW(g_hinst, *((HWND *)this + 11), (LPCWSTR)0x3042, (LPCWSTR)0x3040, 0x10u, v9);
                v6 = -2147024891;
                CShellUrl::Reset(this);
              }
              else if ( v6 < 0 && !v29 && (v3 & 1) == 0 && !v17 )
              {
                if ( !v16 )
                  v16 = v9;
                ShellMessageBoxW(g_hinst, *((HWND *)this + 11), (LPCWSTR)0x3041, (LPCWSTR)0x3040, 0x10u, v16);
              }
            }
            v18 = v9;
            goto LABEL_31;
          }
          v15 = v6 == 0;
        }
        if ( !v15 && (v3 & 4) == 0 )
        {
          v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>(0LL, 64, 0x824uLL, &hMem);
          if ( v6 >= 0 )
          {
            SHExpandEnvironmentStringsW(*(_QWORD *)Buffer, v9, 2084LL);
            PathRemoveBlanksW((LPWSTR)v9);
            v23 = (WCHAR *)hMem;
            v24 = 0LL;
            LODWORD(hMem) = 2084;
            *v23 = 0;
            if ( (v3 & 0x40) != 0 )
            {
              v24 = 1LL;
              if ( v11 == 2 || v11 == -1 )
                v24 = 3LL;
            }
            v6 = CShellUrl::_ParseURLFromOutsideSource(this, v3 & 0x10 | 3, v24, v9, v23, &hMem);
            v17 = v6 == -2147023673;
            if ( v27 )
            {
              if ( v6 >= 0 )
              {
                v11 = GetUrlSchemeW(v23);
                if ( (unsigned int)(v11 + 1) > 0x1B || (v25 = 134226947, !_bittest(&v25, v11 + 1)) )
                  v27 = 0;
              }
            }
            LocalFree(v23);
            v16 = v28;
            goto LABEL_27;
          }
          goto LABEL_62;
        }
      }
      v16 = v28;
      goto LABEL_26;
    }
    return (unsigned int)-2147024882;
  }
  if ( !v8 )
    return (unsigned int)-2147024882;
  v18 = v8;
LABEL_31:
  LocalFree(v18);
  return (unsigned int)v6;
}
