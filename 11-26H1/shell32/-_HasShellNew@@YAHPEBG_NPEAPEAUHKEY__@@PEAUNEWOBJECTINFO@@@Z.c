/*
 * XREFs of ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x18002DB00
 * Callers:
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x18002CC90 (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18002CDDC (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x18002F450 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsEnabled@ShellNewItemMenuTelemetry@@SA_NE_K@Z @ 0x180264224 (-IsEnabled@ShellNewItemMenuTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VShellNewItemMenuTelemetry@@@details@wil@@QEAAPEAVShellNewItemMenuTelemetry@@P6AXXZ@Z @ 0x180264260 (-get@-$static_lazy@VShellNewItemMenuTelemetry@@@details@wil@@QEAAPEAVShellNewItemMenuTelemetry@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ShellNewItemExtAndProgId_@ShellNewItemMenuTelemetry@@QEAAX_NPEBG1J@Z @ 0x1804EDEF4 (-ShellNewItemExtAndProgId_@ShellNewItemMenuTelemetry@@QEAAX_NPEBG1J@Z.c)
 */

__int64 __fastcall _HasShellNew(const unsigned __int16 *a1, char a2, HKEY *a3, struct NEWOBJECTINFO *a4)
{
  HRESULT v4; // esi
  unsigned int v8; // ebx
  int i; // edi
  int v10; // eax
  int ValueW; // eax
  bool v13; // zf
  WCHAR v14; // cx
  __int64 v15; // r14
  HKEY v16; // rdi
  LSTATUS v17; // eax
  bool v18; // zf
  _WORD *v19; // rdx
  _WORD *v20; // rcx
  LSTATUS v21; // eax
  HKEY v22; // rcx
  __int64 v23; // rcx
  WCHAR *v24; // r8
  const unsigned __int16 *v25; // r8
  __int64 v26; // rcx
  ShellNewItemMenuTelemetry *v27; // rcx
  HKEY v29; // [rsp+48h] [rbp-B8h] BYREF
  HKEY v30; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v33; // [rsp+68h] [rbp-98h] BYREF
  DWORD Type; // [rsp+70h] [rbp-90h] BYREF
  DWORD v35; // [rsp+74h] [rbp-8Ch] BYREF
  DWORD pcchOut; // [rsp+78h] [rbp-88h] BYREF
  WCHAR pszAssoc[64]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR SubKey[64]; // [rsp+100h] [rbp+0h] BYREF
  _WORD pvData[40]; // [rsp+180h] [rbp+80h] BYREF

  v4 = 0;
  v8 = 0;
  if ( *a1 == 46 )
    goto LABEL_8;
  for ( i = 0; ; i = 1 )
  {
    v10 = 0;
    if ( i )
      break;
    if ( !StrCmpICW(a1, L"Folder") )
    {
      v10 = 1;
      break;
    }
  }
  if ( v10 )
  {
LABEL_8:
    Type = 128;
    ValueW = RegGetValueW(HKEY_CLASSES_ROOT, a1, 0LL, 2u, 0LL, pszAssoc, &Type);
    v13 = ValueW == 0;
    if ( ValueW )
    {
      v14 = 0;
      pszAssoc[0] = 0;
      if ( ValueW <= 0 )
      {
LABEL_13:
        if ( !v13 || !v14 )
          return v8;
        v15 = 64LL;
        v16 = 0LL;
        StringCchPrintfW(SubKey, 0x40uLL, L"%s\\CLSID", pszAssoc);
        Type = 78;
        v17 = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, 0LL, 2u, 0LL, pvData, &Type);
        v18 = v17 == 0;
        if ( v17 )
        {
          pvData[0] = 0;
          if ( v17 > 0 )
            v18 = 0;
          if ( !v18 )
          {
LABEL_19:
            hKey = 0LL;
            v8 = 0;
            if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, a1, 0, 0x20019u, &hKey) )
            {
              v33 = 0LL;
              v21 = RegOpenKeyExW(hKey, pszAssoc, 0, 0x20019u, &v33);
              v22 = hKey;
              if ( !v21 )
              {
                RegCloseKey(hKey);
                v22 = v33;
                v4 = 1;
                hKey = v33;
              }
              v30 = 0LL;
              if ( !RegOpenKeyExW(v22, L"ShellNew", 0, 0x20019u, &v30) )
              {
                Type = 0;
                if ( (RegQueryValueExW(v30, L"FileName", 0LL, &Type, 0LL, 0LL) || Type - 1 > 1)
                  && (RegQueryValueExW(v30, L"Command", 0LL, &Type, 0LL, 0LL) || Type - 1 > 1)
                  && RegQueryValueExW(v30, L"Data", 0LL, 0LL, 0LL, 0LL)
                  && RegQueryValueExW(v30, L"NullFile", 0LL, 0LL, 0LL, 0LL)
                  && RegQueryValueExW(v30, L"Directory", 0LL, 0LL, 0LL, 0LL) )
                {
                  RegCloseKey(v30);
                }
                else
                {
                  v16 = v30;
                  v8 = 1;
                }
              }
              RegCloseKey(hKey);
              if ( v8 && a4 )
              {
                v25 = L"%s\\%s\\ShellNew";
                if ( !v4 )
                  v25 = L"%s\\ShellNew";
                StringCchPrintfW((unsigned __int16 *)a4 + 334, 0x104uLL, v25, a1, pszAssoc);
              }
              v4 = 0;
            }
            if ( !v8 )
              goto LABEL_26;
            goto LABEL_31;
          }
        }
        StringCchPrintfW(SubKey, 0x40uLL, L"CLSID\\%s", pvData);
        phkResult = 0LL;
        if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &phkResult) )
          goto LABEL_45;
        v29 = 0LL;
        if ( !RegOpenKeyExW(phkResult, L"ShellNew", 0, 0x20019u, &v29) )
        {
          v35 = 0;
          if ( (RegQueryValueExW(v29, L"FileName", 0LL, &v35, 0LL, 0LL) || v35 - 1 > 1)
            && (RegQueryValueExW(v29, L"Command", 0LL, &v35, 0LL, 0LL) || v35 - 1 > 1)
            && RegQueryValueExW(v29, L"Data", 0LL, 0LL, 0LL, 0LL)
            && RegQueryValueExW(v29, L"NullFile", 0LL, 0LL, 0LL, 0LL)
            && RegQueryValueExW(v29, L"Directory", 0LL, 0LL, 0LL, 0LL) )
          {
            RegCloseKey(v29);
          }
          else
          {
            v16 = v29;
            v8 = 1;
          }
        }
        RegCloseKey(phkResult);
        if ( !v8 )
          goto LABEL_19;
        if ( a4 )
        {
          StringCchPrintfW((unsigned __int16 *)a4 + 334, 0x104uLL, L"%s\\ShellNew", SubKey, 0LL);
        }
        else
        {
LABEL_45:
          if ( !v8 )
            goto LABEL_19;
        }
LABEL_31:
        pcchOut = 64;
        v4 = AssocQueryStringW(0x800u, ASSOCSTR_FRIENDLYDOCNAME, pszAssoc, 0LL, SubKey, &pcchOut);
        if ( v4 < 0 )
        {
          v8 = 0;
        }
        else if ( a4 )
        {
          v19 = (_WORD *)((char *)a4 + 20);
          v23 = 2147483646LL;
          v24 = SubKey;
          do
          {
            if ( !v23 )
              break;
            if ( !*v24 )
              break;
            *v19++ = *v24++;
            --v23;
            --v15;
          }
          while ( v15 );
          v20 = v19 - 1;
          if ( v15 )
            v20 = v19;
          *v20 = 0;
        }
LABEL_26:
        if ( a2 && ShellNewItemMenuTelemetry::IsEnabled((unsigned __int8)v20, (unsigned __int64)v19) )
        {
          wil::details::static_lazy<ShellNewItemMenuTelemetry>::get(
            v26,
            _lambda_fa40fb0a4d2e6ea96376f9af081e34b4_::_lambda_invoker_cdecl_);
          ShellNewItemMenuTelemetry::ShellNewItemExtAndProgId_(v27, v8 != 0, a1, pszAssoc, v4);
        }
        if ( v8 && a3 )
        {
          *a3 = v16;
        }
        else if ( v16 )
        {
          RegCloseKey(v16);
        }
        return v8;
      }
      ValueW = (unsigned __int16)ValueW | 0x80070000;
    }
    else
    {
      v14 = pszAssoc[0];
    }
    v13 = ValueW == 0;
    goto LABEL_13;
  }
  return v8;
}
