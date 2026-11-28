/*
 * XREFs of ?UpdateEnvironment@@YAKPEAPEAX@Z @ 0x140003EE0
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x140003A70 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 *     ?CreateEnvironment@@YAKPEAPEAX@Z @ 0x1400529B0 (-CreateEnvironment@@YAKPEAPEAX@Z.c)
 * Callees:
 *     ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z @ 0x140004990 (-SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x140004BA0 (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

__int64 __fastcall UpdateEnvironment(void **a1)
{
  WCHAR *v2; // r14
  BYTE *v3; // rsi
  unsigned __int32 v4; // edi
  unsigned __int32 v5; // eax
  DWORD v6; // ebx
  HANDLE ProcessHeap; // rax
  DWORD v8; // eax
  SIZE_T v9; // rbx
  HANDLE v10; // rax
  DWORD i; // ebx
  DWORD v12; // eax
  int v13; // r9d
  DWORD v14; // ebx
  unsigned __int16 *v15; // r15
  int v16; // r9d
  HANDLE v17; // rax
  DWORD LastError; // eax
  DWORD v19; // eax
  DWORD cbMaxValueLen; // [rsp+64h] [rbp-74h] BYREF
  DWORD cchValueName; // [rsp+68h] [rbp-70h] BYREF
  DWORD Type; // [rsp+6Ch] [rbp-6Ch] BYREF
  DWORD v24; // [rsp+70h] [rbp-68h]
  DWORD cValues; // [rsp+74h] [rbp-64h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-60h] BYREF
  WCHAR *v27; // [rsp+80h] [rbp-58h] BYREF
  BYTE *v28; // [rsp+88h] [rbp-50h] BYREF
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
  v27 = 0LL;
  v3 = 0LL;
  v28 = 0LL;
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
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
      v3 = (BYTE *)HeapAlloc(ProcessHeap, 8u, v6);
      v28 = v3;
      if ( !v3 )
        goto LABEL_24;
      v8 = cbMaxValueNameLen;
      if ( cbMaxValueNameLen > 0x1000 )
      {
        v4 = 24;
        goto LABEL_43;
      }
      ++cbMaxValueNameLen;
      v9 = 2LL * (v8 + 1);
      v10 = GetProcessHeap();
      v2 = (WCHAR *)HeapAlloc(v10, 8u, v9);
      v27 = v2;
      if ( !v2 )
      {
LABEL_24:
        v4 = 14;
        goto LABEL_43;
      }
      for ( i = 0; ; ++i )
      {
        v24 = i;
        v12 = cValues;
        if ( i >= cValues )
          break;
        cchValueName = cbMaxValueNameLen;
        cbData = cbMaxValueLen;
        v4 = RegEnumValueW(hKey, i, v2, &cchValueName, 0LL, &Type, v3, &cbData);
        if ( v4 )
          goto LABEL_43;
        if ( cbData >= 0x2000 )
          *((_WORD *)v3 + 4095) = 0;
        if ( Type == 1
          && !(unsigned int)SetUserEnvironmentVariable(
                              a1,
                              (const unsigned __int16 *)v2,
                              (const unsigned __int16 *)v3,
                              v13)
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            16LL,
            &WPP_1548da81bc2035b30c7c377f18831895_Traceguids,
            LastError);
        }
      }
      v14 = 0;
      v24 = 0;
      while ( v14 < v12 )
      {
        cchValueName = cbMaxValueNameLen;
        cbData = cbMaxValueLen;
        v4 = RegEnumValueW(hKey, v14, v2, &cchValueName, 0LL, &Type, v3, &cbData);
        if ( v4 )
          break;
        if ( cbData >= 0x2000 )
          *((_WORD *)v3 + 4095) = 0;
        if ( Type == 2 )
        {
          v15 = AllocAndExpandEnvironmentStrings((LPCWSTR)v3);
          if ( !(unsigned int)SetUserEnvironmentVariable(a1, (const unsigned __int16 *)v2, v15, v16)
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v19 = GetLastError();
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_1548da81bc2035b30c7c377f18831895_Traceguids, v19);
          }
          v17 = GetProcessHeap();
          HeapFree(v17, 0, v15);
        }
        v24 = ++v14;
        v12 = cValues;
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_1548da81bc2035b30c7c377f18831895_Traceguids, v5);
    }
  }
LABEL_43:
  if ( hKey )
    RegCloseKey(hKey);
  if ( v2 )
    UHHeapFree(&v27);
  if ( v3 )
    UHHeapFree(&v28);
  return v4;
}
