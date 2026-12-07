/*
 * XREFs of ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memmove_0
 */

void __fastcall UpdateRegistryItem(struct _REG_CHANGE *a1)
{
  const wchar_t *v2; // rcx
  wchar_t *v3; // rsi
  WCHAR *v4; // rax
  WCHAR *v5; // rax
  const WCHAR *v6; // rdx
  LSTATUS v7; // eax
  BYTE *v8; // rax
  HKEY v9; // rcx
  unsigned __int16 *v10; // rdi
  const BYTE *v11; // rcx
  __int64 v12; // r14
  __int64 v13; // r14
  int v14; // r13d
  unsigned __int16 *v15; // r12
  wchar_t *v16; // r15
  _WORD *v17; // rdx
  __int64 v18; // rax
  unsigned int v19; // eax
  __int64 v20; // rcx
  SIZE_T v21; // r12
  unsigned __int16 *v22; // r15
  unsigned __int64 v23; // r12
  DWORD nSize; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  DWORD Type; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h]
  BYTE Data[256]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = (const wchar_t *)*((_QWORD *)a1 + 1);
  hKey = 0LL;
  Type = 0;
  nSize = 0;
  v27 = 0LL;
  v3 = wcschr(v2, 0x25u);
  if ( !v3 )
  {
LABEL_9:
    if ( RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
           0,
           0x2001Fu,
           &hKey) )
    {
      return;
    }
    v6 = *(const WCHAR **)a1;
    nSize = 256;
    v7 = RegQueryValueExW(hKey, v6, 0LL, &Type, Data, &nSize);
    if ( v7 )
    {
      if ( (unsigned int)(v7 - 2) <= 1 )
      {
        if ( *((_DWORD *)a1 + 4) <= 1u )
        {
          v11 = (const BYTE *)*((_QWORD *)a1 + 1);
          v12 = -1LL;
          do
          {
            ++v12;
          }
          while ( *(_WORD *)&v11[2 * v12] );
          RegSetValueExW(hKey, *(LPCWSTR *)a1, 0, 1u, v11, 2 * v12 + 2);
        }
        goto LABEL_56;
      }
      v8 = (BYTE *)LocalAlloc(0, nSize);
      v9 = hKey;
      v10 = (unsigned __int16 *)v8;
      if ( !v8 )
      {
LABEL_57:
        RegCloseKey(v9);
        return;
      }
      if ( RegQueryValueExW(hKey, *(LPCWSTR *)a1, 0LL, &Type, v8, &nSize) )
      {
        goto LABEL_52;
      }
    }
    else
    {
      v10 = (unsigned __int16 *)Data;
    }
    v13 = -1LL;
    v14 = 0;
    v15 = v10;
    v10[((unsigned __int64)nSize >> 1) - 1] = 0;
    v16 = v10;
    while ( v16 && *v16 )
    {
      v16 = wcschr(v16, 0x2Cu);
      if ( v16 )
      {
        *v16 = 0;
      }
      if ( (unsigned int)_o__wcsicmp((__int64)v15, *((_QWORD *)a1 + 1)) )
      {
        goto LABEL_36;
      }
      if ( *((_DWORD *)a1 + 4) <= 1u )
      {
        goto LABEL_52;
      }
      if ( *((_DWORD *)a1 + 4) != 2 )
      {
LABEL_36:
        if ( !v16 )
        {
          break;
        }
        *v16++ = 44;
        v15 = v16;
      }
      else
      {
        if ( v16 )
        {
          v17 = v16 + 1;
          v18 = -1LL;
          do
          {
            ++v18;
          }
          while ( v17[v18] );
          v19 = v18 + 1;
          if ( v19 >= (unsigned int)((__int64)((__int64)v10 + 2 * ((unsigned __int64)nSize >> 1) - (_QWORD)v16 - 2) >> 1) )
          {
            v19 = (__int64)((__int64)v10 + 2 * ((unsigned __int64)nSize >> 1) - (_QWORD)v16 - 2) >> 1;
          }
          memmove_0(v15, v17, 2LL * v19);
        }
        else
        {
          *v15 = 0;
        }
        v14 = 1;
      }
    }
    if ( *((_DWORD *)a1 + 4) > 1u )
    {
      goto LABEL_49;
    }
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * v20) );
    v21 = nSize + 4LL + 2 * v20;
    v22 = (unsigned __int16 *)LocalAlloc(0, v21);
    if ( v22 )
    {
      v23 = v21 >> 1;
      *v22 = 0;
      if ( *((_DWORD *)a1 + 4) == 1 )
      {
        StringCchCopyW(v22, v23, *((unsigned __int16 **)a1 + 1));
        StringCchCatW(v22, v23, L",");
      }
      StringCchCatW(v22, v23, v10);
      if ( !*((_DWORD *)a1 + 4) )
      {
        StringCchCatW(v22, v23, L",");
        StringCchCatW(v22, v23, *((unsigned __int16 **)a1 + 1));
      }
      if ( v10 != (unsigned __int16 *)Data )
      {
        LocalFree(v10);
      }
      v10 = v22;
    }
    else
    {
LABEL_49:
      if ( !v14 )
      {
        goto LABEL_52;
      }
    }
    do
    {
      ++v13;
    }
    while ( v10[v13] );
    RegSetValueExW(hKey, *(LPCWSTR *)a1, 0, 1u, (const BYTE *)v10, 2 * v13 + 2);
LABEL_52:
    if ( v10 != (unsigned __int16 *)Data )
    {
      LocalFree(v10);
    }
    if ( v3 )
    {
      LocalFree(v3);
      *((_QWORD *)a1 + 1) = v27;
    }
LABEL_56:
    v9 = hKey;
    goto LABEL_57;
  }
  v4 = (WCHAR *)LocalAlloc(0, 0x208uLL);
  v3 = v4;
  if ( !v4 )
  {
    return;
  }
  nSize = ExpandEnvironmentStringsW(*((LPCWSTR *)a1 + 1), v4, 0x104u);
  if ( nSize - 1 <= 0x103 )
  {
LABEL_8:
    v27 = *((_QWORD *)a1 + 1);
    *((_QWORD *)a1 + 1) = v3;
    goto LABEL_9;
  }
  LocalFree(v3);
  if ( nSize )
  {
    v5 = (WCHAR *)LocalAlloc(0, 2LL * (nSize + 1));
    v3 = v5;
    if ( v5 )
    {
      nSize = ExpandEnvironmentStringsW(*((LPCWSTR *)a1 + 1), v5, nSize);
      if ( !nSize )
      {
        LocalFree(v3);
        return;
      }
      goto LABEL_8;
    }
  }
}
