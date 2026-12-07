/*
 * XREFs of _CmGetDeviceRegKeyPath
 * Callers:
 *     _CmDeleteDeviceRegKeyWorker
 *     PiDqGetRelativeObjectRegPath
 * Callees:
 *     _CmGetDeviceHardwareKeyPath
 *     _CmGetDeviceSoftwareKeyPath
 *     RtlStringCchPrintfExW
 */

NTSTATUS __fastcall CmGetDeviceRegKeyPath(
        __int64 a1,
        const wchar_t *a2,
        int a3,
        int a4,
        char a5,
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        ULONG *a8)
{
  const wchar_t *v10; // r10
  __int64 v12; // rcx
  const wchar_t *i; // rax
  int v15; // r8d
  int v16; // r9d
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned __int64 v19; // rax
  __int64 v20; // rax
  unsigned __int64 v21; // rax
  size_t v22; // rcx
  const wchar_t *v23; // rax
  __int64 v24; // rax
  unsigned __int64 v25; // rax
  __int64 v26; // rax
  unsigned __int64 v27; // rax
  __int64 v28; // rax
  unsigned __int64 v29; // rax
  ULONG dwFlags; // [rsp+20h] [rbp-38h]
  size_t v31; // [rsp+30h] [rbp-28h]

  v10 = a2;
  if ( !a3 || (a3 & 0xFFFFFCE8) != 0 || !a2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v12 = 200LL;
  for ( i = a2; *i; ++i )
  {
    if ( !--v12 )
    {
      return STATUS_OBJECT_NAME_INVALID;
    }
  }
  v15 = 0;
  v16 = 1;
  while ( 1 )
  {
    v17 = *a2;
    if ( !(_WORD)v17 )
    {
      break;
    }
    if ( (unsigned __int16)(v17 - 33) > 0x5Eu || (_WORD)v17 == 44 )
    {
      return STATUS_OBJECT_NAME_INVALID;
    }
    if ( (_WORD)v17 == 92 )
    {
      if ( !v15 )
      {
        return STATUS_OBJECT_NAME_INVALID;
      }
      v15 = 0;
      ++v16;
      ++a2;
    }
    else
    {
      ++v15;
      ++a2;
    }
  }
  if ( !v15 || v16 != 3 )
  {
    return STATUS_OBJECT_NAME_INVALID;
  }
  if ( (unsigned __int8)a3 != 16 )
  {
    switch ( (unsigned __int8)a3 )
    {
      case 0x12u:
        LODWORD(v31) = cchDest;
        return CmGetDeviceSoftwareKeyPath(a1, v10, a3, a4, a5, pszDest, v31, a8);
      case 0x11u:
        LODWORD(v31) = cchDest;
        return CmGetDeviceHardwareKeyPath(v17, (__int64)v10, a3, a4, dwFlags, pszDest, v31, a8);
      case 0x13u:
        if ( (a3 & 0xFFFFFFEC) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v24 = -1LL;
        do
        {
          ++v24;
        }
        while ( v10[v24] );
        v25 = v24 + 39;
        if ( v25 > 0xFFFFFFFF )
        {
          return STATUS_INTEGER_OVERFLOW;
        }
        if ( a8 )
        {
          *a8 = v25;
        }
        v22 = (unsigned int)cchDest;
        if ( (unsigned int)v25 > (unsigned int)cchDest )
        {
          return STATUS_BUFFER_TOO_SMALL;
        }
        v23 = L"Control";
        break;
      default:
        if ( (unsigned __int8)a3 != 20 || (a3 & 0xFFFFFFEB) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v20 = -1LL;
        do
        {
          ++v20;
        }
        while ( v10[v20] );
        v21 = v20 + 39;
        if ( v21 > 0xFFFFFFFF )
        {
          return STATUS_INTEGER_OVERFLOW;
        }
        if ( a8 )
        {
          *a8 = v21;
        }
        v22 = (unsigned int)cchDest;
        if ( (unsigned int)v21 > (unsigned int)cchDest )
        {
          return STATUS_BUFFER_TOO_SMALL;
        }
        v23 = L"LogConf";
        break;
    }
    return RtlStringCchPrintfExW(
             pszDest,
             v22,
             0LL,
             0LL,
             0x800u,
             L"%s\\%s\\%s",
             L"System\\CurrentControlSet\\Enum",
             v10,
             v23);
  }
  if ( (a3 & 0x200) == 0 )
  {
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( v10[v18] );
    v19 = v18 + 31;
    if ( v19 > 0xFFFFFFFF )
    {
      return STATUS_INTEGER_OVERFLOW;
    }
    if ( a8 )
    {
      *a8 = v19;
    }
    if ( (unsigned int)v19 <= (unsigned int)cchDest )
    {
      return RtlStringCchPrintfExW(
               pszDest,
               (unsigned int)cchDest,
               0LL,
               0LL,
               0x800u,
               L"%s\\%s",
               L"System\\CurrentControlSet\\Enum",
               v10);
    }
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( !a4 )
  {
    v26 = -1LL;
    do
    {
      ++v26;
    }
    while ( v10[v26] );
    v27 = v26 + 82;
    if ( v27 > 0xFFFFFFFF )
    {
      return STATUS_INTEGER_OVERFLOW;
    }
    if ( a8 )
    {
      *a8 = v27;
    }
    if ( (unsigned int)v27 <= (unsigned int)cchDest )
    {
      return RtlStringCchPrintfExW(
               pszDest,
               (unsigned int)cchDest,
               0LL,
               0LL,
               0x800u,
               L"%s\\%s\\%s",
               L"System\\CurrentControlSet\\Hardware Profiles\\Current",
               L"System\\CurrentControlSet\\Enum",
               v10);
    }
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( a4 == -1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v28 = -1LL;
  do
  {
    ++v28;
  }
  while ( v10[v28] );
  v29 = v28 + 79;
  if ( v29 > 0xFFFFFFFF )
  {
    return STATUS_INTEGER_OVERFLOW;
  }
  if ( a8 )
  {
    *a8 = v29;
  }
  if ( (unsigned int)v29 > (unsigned int)cchDest )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  return RtlStringCchPrintfExW(
           pszDest,
           (unsigned int)cchDest,
           0LL,
           0LL,
           0x800u,
           L"%s\\%04u\\%s\\%s",
           L"System\\CurrentControlSet\\Hardware Profiles",
           a4,
           L"System\\CurrentControlSet\\Enum",
           v10);
}
