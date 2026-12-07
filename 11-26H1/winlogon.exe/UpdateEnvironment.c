/*
 * XREFs of ?UpdateEnvironment@@YAKPEAPEAX@Z
 * Callers:
 *     ?CreateEnvironment@@YAKPEAPEAX@Z
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z
 * Callees:
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z
 *     ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z
 *     UHHeapFree
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall UpdateEnvironment(PWSTR *a1)
{
  void *v2; // r14
  _WORD *v3; // rsi
  unsigned __int32 v4; // edi
  LSTATUS v5; // eax
  DWORD v6; // ebx
  HANDLE ProcessHeap; // rax
  DWORD v8; // eax
  SIZE_T v9; // rbx
  HANDLE v10; // rax
  DWORD i; // ebx
  DWORD v12; // eax
  DWORD v13; // ebx
  unsigned __int16 *v14; // r15
  HANDLE v15; // rax
  DWORD LastError; // eax
  DWORD v17; // eax
  DWORD cbMaxValueLen; // [rsp+64h] [rbp-74h] BYREF
  DWORD cchValueName; // [rsp+68h] [rbp-70h] BYREF
  DWORD Type; // [rsp+6Ch] [rbp-6Ch] BYREF
  DWORD v22; // [rsp+70h] [rbp-68h]
  DWORD cValues; // [rsp+74h] [rbp-64h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-60h] BYREF
  void *v25; // [rsp+80h] [rbp-58h] BYREF
  void *v26; // [rsp+88h] [rbp-50h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+90h] [rbp-48h] BYREF
  DWORD cbData; // [rsp+E8h] [rbp+10h] BYREF
  DWORD cbMaxValueNameLen; // [rsp+F0h] [rbp+18h] BYREF
  DWORD cSubKeys; // [rsp+F8h] [rbp+20h] BYREF

  hKey = 0LL;
  cchValueName = 0;
  Type = 0;
  cbData = 0;
  cValues = 0;
  cbMaxValueNameLen = 0;
  cbMaxValueLen = 0;
  cSubKeys = 0;
  ftLastWriteTime = 0LL;
  v2 = 0LL;
  v25 = 0LL;
  v3 = 0LL;
  v26 = 0LL;
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Control\\Session Manager\\Environment",
         0,
         1u,
         &hKey);
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
    }
  }
  else
  {
    v5 = RegQueryInfoKeyW(
           hKey,
           0LL,
           0LL,
           0LL,
           &cSubKeys,
           &cSubKeys,
           &cSubKeys,
           &cValues,
           &cbMaxValueNameLen,
           &cbMaxValueLen,
           &cSubKeys,
           &ftLastWriteTime);
    v4 = v5;
    if ( !v5 || v5 == 234 )
    {
      v6 = cbMaxValueLen;
      ProcessHeap = GetProcessHeap();
      v3 = HeapAlloc(ProcessHeap, 8u, v6);
      v26 = v3;
      if ( !v3 )
      {
        goto LABEL_24;
      }
      v8 = cbMaxValueNameLen;
      if ( cbMaxValueNameLen > 0x1000 )
      {
        v4 = 24;
        goto LABEL_43;
      }
      ++cbMaxValueNameLen;
      v9 = 2LL * (v8 + 1);
      v10 = GetProcessHeap();
      v2 = HeapAlloc(v10, 8u, v9);
      v25 = v2;
      if ( !v2 )
      {
LABEL_24:
        v4 = 14;
        goto LABEL_43;
      }
      for ( i = 0; ; ++i )
      {
        v22 = i;
        v12 = cValues;
        if ( i >= cValues )
        {
          break;
        }
        cchValueName = cbMaxValueNameLen;
        cbData = cbMaxValueLen;
        v4 = RegEnumValueW(hKey, i, (LPWSTR)v2, &cchValueName, 0LL, &Type, (LPBYTE)v3, &cbData);
        if ( v4 )
        {
          goto LABEL_43;
        }
        if ( cbData >= 0x2000 )
        {
          v3[4095] = 0;
        }
        if ( Type == 1
          && !SetUserEnvironmentVariable(a1, (const unsigned __int16 *)v2, v3)
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x10u,
            (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids,
            LastError);
        }
      }
      v13 = 0;
      v22 = 0;
      while ( v13 < v12 )
      {
        cchValueName = cbMaxValueNameLen;
        cbData = cbMaxValueLen;
        v4 = RegEnumValueW(hKey, v13, (LPWSTR)v2, &cchValueName, 0LL, &Type, (LPBYTE)v3, &cbData);
        if ( v4 )
        {
          break;
        }
        if ( cbData >= 0x2000 )
        {
          v3[4095] = 0;
        }
        if ( Type == 2 )
        {
          v14 = AllocAndExpandEnvironmentStrings(v3);
          if ( !SetUserEnvironmentVariable(a1, (const unsigned __int16 *)v2, v14)
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v17 = GetLastError();
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x11u,
              (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids,
              v17);
          }
          v15 = GetProcessHeap();
          HeapFree(v15, 0, v14);
        }
        v22 = ++v13;
        v12 = cValues;
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids, v5);
    }
  }
LABEL_43:
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  if ( v2 )
  {
    UHHeapFree(&v25);
  }
  if ( v3 )
  {
    UHHeapFree(&v26);
  }
  return v4;
}
