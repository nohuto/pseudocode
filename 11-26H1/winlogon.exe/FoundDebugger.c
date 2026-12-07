/*
 * XREFs of ?FoundDebugger@@YAHPEAGH@Z
 * Callers:
 *     Attach
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     WPP_SF_d
 *     WPP_SF_S
 *     WPP_SF_SD
 */

_BOOL8 __fastcall FoundDebugger(unsigned __int16 *a1)
{
  BOOL v2; // ebx
  DWORD v3; // eax
  DWORD v4; // eax
  CMachine *v5; // rax
  unsigned __int16 v6; // dx
  BYTE *v7; // r9
  DWORD LastError; // eax
  DWORD FileAttributesW; // eax
  DWORD v10; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-258h]
  DWORD Type; // [rsp+34h] [rbp-244h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-240h] BYREF
  DWORD cbData[4]; // [rsp+40h] [rbp-238h] BYREF
  wchar_t Data[264]; // [rsp+50h] [rbp-228h] BYREF

  v2 = 0;
  hKey = 0LL;
  Type = 0;
  if ( !a1 )
  {
    goto LABEL_38;
  }
  *a1 = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AeDebug",
          0,
          0x20019u,
          &hKey) )
  {
    cbData[0] = 520;
    if ( !RegQueryValueExW(hKey, L"BpidDebugger", 0LL, &Type, (LPBYTE)Data, cbData) )
    {
      if ( Type == 1 )
      {
        if ( wcsstr(Data, L"ntsd") )
        {
          StringCchCopyW(a1, 0x104uLL, Data);
          FileAttributesW = GetFileAttributesW(a1);
          v2 = FileAttributesW != -1;
          if ( FileAttributesW != -1 )
          {
            goto LABEL_38;
          }
        }
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v6 = 10;
        v7 = (BYTE *)Data;
      }
      else
      {
        if ( Type != 2 )
        {
          goto LABEL_28;
        }
        if ( !ExpandEnvironmentStringsW(Data, a1, 0x104u) )
        {
          LastError = GetLastError();
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xDu,
              (__int64)&WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids,
              LastError);
            v2 = 0;
          }
          goto LABEL_29;
        }
        if ( wcsstr(Data, L"ntsd") )
        {
          v3 = GetFileAttributesW(a1);
          LOBYTE(v2) = v3 != -1;
          if ( v3 != -1 )
          {
            goto LABEL_38;
          }
          v4 = GetLastError();
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LODWORD(phkResult) = v4;
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xBu,
              (__int64)&WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids,
              (const char *)a1,
              phkResult);
          }
          goto LABEL_28;
        }
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_28:
          *a1 = 0;
          goto LABEL_29;
        }
        v6 = 12;
        v7 = (BYTE *)a1;
      }
      WPP_SF_S(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids, (const char *)v7);
      goto LABEL_28;
    }
  }
LABEL_29:
  if ( ExpandEnvironmentStringsW(L"%SystemRoot%\\Debuggers\\ntsd.exe", a1, 0x104u) <= 0x104 )
  {
    v2 = GetFileAttributesW(a1) != -1;
  }
  if ( !v2 )
  {
    if ( ExpandEnvironmentStringsW(L"%SystemDrive%\\Debuggers\\ntsd.exe", a1, 0x104u) <= 0x104 )
    {
      LOBYTE(v2) = GetFileAttributesW(a1) != -1;
    }
    if ( !v2 )
    {
      StringCchCopyW(a1, 0x104uLL, L"C:\\Debuggers\\ntsd.exe");
      v10 = GetFileAttributesW(a1);
      v2 = v10 != -1;
      if ( v10 == -1 && ExpandEnvironmentStringsW(L"%SystemRoot%\\System32\\ntsd.exe", a1, 0x104u) <= 0x104 )
      {
        v2 = GetFileAttributesW(a1) != -1;
      }
    }
  }
LABEL_38:
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return v2;
}
