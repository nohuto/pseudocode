/*
 * XREFs of _CmGetCommonClassRegKeyPath
 * Callers:
 *     _CmDeleteCommonClassRegKeyWorker
 *     _CmOpenCommonClassRegKeyWorker
 *     PiDqGetRelativeObjectRegPath
 * Callees:
 *     PnpIsValidGuidString
 *     RtlStringCchPrintfExW
 *     RtlULongLongToULong
 */

__int64 __fastcall CmGetCommonClassRegKeyPath(
        __int64 a1,
        const WCHAR *a2,
        __int16 a3,
        int a4,
        ULONG pulResult,
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        ULONG *a8)
{
  int v11; // esi
  char IsValidGuidString; // al
  NTSTATUS v13; // ecx
  const wchar_t *v14; // r9
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  ULONGLONG v21; // rcx
  __int64 v22; // r9
  ULONG v23; // eax
  __int64 v25; // rax
  __int64 v26; // rcx
  ULONGLONG v27; // rcx
  __int64 v28; // r9
  ULONG v29; // eax

  pulResult = 0;
  if ( (a3 & 0x60) != 0x60 )
  {
    if ( (unsigned __int8)a3 == 32 )
    {
      v11 = 2;
    }
    else
    {
      if ( (unsigned __int8)a3 != 64 )
      {
        return (unsigned int)-1073741811;
      }
      v11 = 4;
    }
    IsValidGuidString = PnpIsValidGuidString(a2);
    v13 = 0;
    if ( !IsValidGuidString )
    {
      v13 = STATUS_OBJECT_NAME_INVALID;
    }
    if ( v13 < 0 )
    {
      return (unsigned int)v13;
    }
    v14 = L"System\\CurrentControlSet\\Control\\Class";
    if ( v11 != 2 )
    {
      v14 = L"System\\CurrentControlSet\\Control\\DeviceClasses";
    }
    if ( (a3 & 0x200) == 0 )
    {
      v15 = -1LL;
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( v14[v16] );
      if ( a2 )
      {
        do
        {
          ++v15;
        }
        while ( a2[v15] );
        v17 = v15 + v16 + 2;
      }
      else
      {
        v17 = v16 + 1;
      }
      if ( v17 > 0xFFFFFFFF )
      {
        return (unsigned int)-1073741675;
      }
      if ( a8 )
      {
        *a8 = v17;
      }
      if ( (unsigned int)v17 <= (unsigned int)cchDest )
      {
        if ( a2 )
        {
          return (unsigned int)RtlStringCchPrintfExW(
                                 pszDest,
                                 (unsigned int)cchDest,
                                 0LL,
                                 0LL,
                                 0x800u,
                                 L"%s\\%s",
                                 v14,
                                 a2);
        }
        else
        {
          return (unsigned int)RtlStringCchPrintfExW(pszDest, (unsigned int)cchDest, 0LL, 0LL, 0x800u, L"%s", v14);
        }
      }
      return (unsigned int)-1073741789;
    }
    if ( !a4 )
    {
      v19 = -1LL;
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( v14[v20] );
      if ( a2 )
      {
        do
        {
          ++v19;
        }
        while ( a2[v19] );
        v21 = v19 + v20 + 53;
      }
      else
      {
        v21 = v20 + 52;
      }
      v13 = RtlULongLongToULong(v21, &pulResult);
      if ( v13 < 0 )
      {
        return (unsigned int)v13;
      }
      v23 = pulResult;
      if ( a8 )
      {
        *a8 = pulResult;
      }
      if ( v23 > (unsigned int)cchDest )
      {
        return (unsigned int)-1073741789;
      }
      if ( !a2 )
      {
        return (unsigned int)RtlStringCchPrintfExW(
                               pszDest,
                               (unsigned int)cchDest,
                               0LL,
                               0LL,
                               0x800u,
                               L"%s\\%s",
                               L"System\\CurrentControlSet\\Hardware Profiles\\Current",
                               v22);
      }
      return (unsigned int)RtlStringCchPrintfExW(
                             pszDest,
                             (unsigned int)cchDest,
                             0LL,
                             0LL,
                             0x800u,
                             L"%s\\%s\\%s",
                             L"System\\CurrentControlSet\\Hardware Profiles\\Current",
                             v22,
                             a2);
    }
    if ( a4 != -1 )
    {
      v25 = -1LL;
      v26 = -1LL;
      do
      {
        ++v26;
      }
      while ( v14[v26] );
      if ( a2 )
      {
        do
        {
          ++v25;
        }
        while ( a2[v25] );
        v27 = v25 + v26 + 50;
      }
      else
      {
        v27 = v26 + 49;
      }
      v13 = RtlULongLongToULong(v27, &pulResult);
      if ( v13 < 0 )
      {
        return (unsigned int)v13;
      }
      v29 = pulResult;
      if ( a8 )
      {
        *a8 = pulResult;
      }
      if ( v29 > (unsigned int)cchDest )
      {
        return (unsigned int)-1073741789;
      }
      if ( a2 )
      {
        return (unsigned int)RtlStringCchPrintfExW(
                               pszDest,
                               (unsigned int)cchDest,
                               0LL,
                               0LL,
                               0x800u,
                               L"%s\\%04u\\%s\\%s",
                               L"System\\CurrentControlSet\\Hardware Profiles",
                               a4,
                               v28,
                               a2);
      }
      return (unsigned int)RtlStringCchPrintfExW(
                             pszDest,
                             (unsigned int)cchDest,
                             0LL,
                             0LL,
                             0x800u,
                             L"%s\\%04u\\%s",
                             L"System\\CurrentControlSet\\Hardware Profiles",
                             a4,
                             v28);
    }
    return (unsigned int)-1073741811;
  }
  return 3221225485LL;
}
