/*
 * XREFs of GetOverlayFilePathUsingChecksum
 * Callers:
 *     LdrLoadAlternateResourceModuleEx
 *     RtlpGetMUIRedirectedFilePath
 * Callees:
 *     __security_check_cookie
 *     _AppendStandardOverlayFilePath
 *     _BuildCumulativeOverlayFilePath
 *     _GetOverlayPackageKeyForLanguage
 *     _GetOverlayPackagePathFromKey
 *     _GetOverlayPackageTypeFromKey
 *     _IsProgramFilesPath
 *     _StartPathWithLongPathPrefixIfNeeded
 *     _wcsnicmp
 *     NtClose
 *     RtlAppendUnicodeToString
 *     RtlGetNtSystemRoot
 */

NTSTATUS __fastcall GetOverlayFilePathUsingChecksum(
        PCWSTR Source,
        const WCHAR *a2,
        wchar_t *a3,
        __int64 a4,
        unsigned int *a5,
        wchar_t *a6)
{
  NTSTATUS result; // eax
  wchar_t *Buffer; // r14
  const wchar_t *NtSystemRoot; // rax
  __int64 v11; // rdi
  size_t v12; // rbx
  wchar_t *v13; // rsi
  wchar_t *v14; // rbx
  unsigned int v15; // r14d
  int OverlayPackageKeyForLanguage; // ebp
  int OverlayPackagePathFromKey; // eax
  int started; // r8d
  __int64 v19; // rax
  int v21; // ecx
  int v22; // edi
  unsigned int v24; // ecx
  unsigned int v25; // eax
  rsize_t v26; // rdx
  _UNICODE_STRING Destination; // [rsp+50h] [rbp-338h] BYREF
  __int64 v28; // [rsp+60h] [rbp-328h] BYREF
  __int64 v29; // [rsp+68h] [rbp-320h]
  char v30; // [rsp+70h] [rbp-318h] BYREF

  v29 = a4;
  *(_QWORD *)&Destination.Length = 46006272LL;
  Destination.Buffer = (wchar_t *)&v30;
  if ( !Source || !a2 || !a5 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlAppendUnicodeToString(&Destination, a2);
  if ( result < 0 )
  {
    if ( result == STATUS_BUFFER_TOO_SMALL )
    {
      return STATUS_NOT_SUPPORTED;
    }
  }
  else
  {
    Buffer = Destination.Buffer;
    *(_QWORD *)&Destination.Length = 0LL;
    NtSystemRoot = RtlGetNtSystemRoot();
    v11 = -1LL;
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( NtSystemRoot[v12] );
    if ( wcsnicmp(Buffer, NtSystemRoot, v12) )
    {
      if ( (int)IsProgramFilesPath(Buffer, (size_t *)&Destination.Length) < 0 )
      {
        return STATUS_NOT_SUPPORTED;
      }
      v12 = *(_QWORD *)&Destination.Length;
      v13 = L"\\Program Files";
    }
    else
    {
      v13 = (wchar_t *)L"\\Windows";
    }
    v14 = &Buffer[v12];
    if ( *v14 == 92 )
    {
      result = 0;
    }
    else
    {
      result = STATUS_NOT_SUPPORTED;
    }
    if ( result >= 0 )
    {
      v15 = *a5;
      v28 = *a5;
      if ( a6 && v15 >= 2 )
      {
        *a6 = 0;
      }
      *(_QWORD *)&Destination.Length = 0LL;
      OverlayPackageKeyForLanguage = GetOverlayPackageKeyForLanguage(Source, (PHANDLE)&Destination);
      if ( OverlayPackageKeyForLanguage >= 0 )
      {
        OverlayPackageKeyForLanguage = GetOverlayPackageTypeFromKey(*(HANDLE *)&Destination.Length, (_DWORD *)&v28 + 1);
        if ( OverlayPackageKeyForLanguage >= 0 )
        {
          OverlayPackagePathFromKey = GetOverlayPackagePathFromKey(
                                        *(HANDLE *)&Destination.Length,
                                        (unsigned int *)&v28,
                                        a6);
          v15 = v28;
          OverlayPackageKeyForLanguage = OverlayPackagePathFromKey;
        }
        if ( *(_QWORD *)&Destination.Length )
        {
          NtClose(*(HANDLE *)&Destination.Length);
        }
      }
      started = -1073741789;
      if ( OverlayPackageKeyForLanguage < 0 )
      {
        if ( a6 && *a5 >= 2 )
        {
          *a6 = 0;
        }
        if ( OverlayPackageKeyForLanguage != -1073741789 )
        {
          return OverlayPackageKeyForLanguage;
        }
      }
      v19 = -1LL;
      while ( v14[++v19] != 0 )
      {
        ;
      }
      v21 = 2 * v19;
      do
      {
        ++v11;
      }
      while ( v13[v11] );
      v22 = 2 * v11;
      if ( (v28 & 0x100000000LL) != 0 && v29 && a3 )
      {
        return BuildCumulativeOverlayFilePath(v15, v21, v14, v22, v13, a3, v29, a5, a6);
      }
      v24 = v15 + v22 + v21;
      v25 = *a5;
      v26 = v24 + 8;
      if ( v24 < 0x208 )
      {
        v26 = v24;
      }
      *a5 = v26;
      if ( (unsigned int)v26 > v25 )
      {
        return started;
      }
      started = StartPathWithLongPathPrefixIfNeeded(v15, v26, (char *)a6);
      if ( started < 0 )
      {
        return started;
      }
      return AppendStandardOverlayFilePath(v14, v13, a5, a6);
    }
  }
  return result;
}
