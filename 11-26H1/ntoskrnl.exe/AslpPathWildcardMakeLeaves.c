/*
 * XREFs of AslpPathWildcardMakeLeaves
 * Callers:
 *     AslPathWildcardFindFirst
 * Callees:
 *     _wcsnicmp
 *     AslLogCallPrintf
 *     AslStringHasWildcard
 *     RtlInitUnicodeString
 *     wcsncmp
 */

__int64 __fastcall AslpPathWildcardMakeLeaves(WCHAR *SourceString)
{
  WCHAR *v1; // rbx
  wchar_t *Buffer; // rdi
  unsigned __int16 v3; // ax
  int v4; // r9d
  int v5; // eax
  WCHAR *i; // rcx
  __int64 result; // rax
  WCHAR v8; // r10
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF

  v1 = SourceString;
  if ( !SourceString || !*SourceString )
  {
    return 0LL;
  }
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  if ( DestinationString.Length < 2u || (Buffer = DestinationString.Buffer, !*DestinationString.Buffer) )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpPathWildcardMakeLeaves",
      3044LL,
      (__int64)"AslpPathGetFormatInfo failed [%x]",
      -1073741582);
    return 0LL;
  }
  v3 = DestinationString.Length >> 1;
  if ( (unsigned __int16)(DestinationString.Length >> 1) >= 8u )
  {
    if ( !wcsnicmp(DestinationString.Buffer, L"\\??\\UNC\\", 8uLL) )
    {
      v4 = -4;
      goto LABEL_17;
    }
LABEL_9:
    if ( !wcsncmp(Buffer, L"\\??\\", 4uLL) )
    {
      v4 = -2;
      goto LABEL_17;
    }
    if ( !wcsncmp(Buffer, L"\\\\?\\", 4uLL) || !wcsncmp(Buffer, L"\\\\.\\", 4uLL) )
    {
      v4 = -3;
      goto LABEL_17;
    }
LABEL_15:
    v5 = wcsncmp(Buffer, L"\\\\", 2uLL);
    v4 = -3;
    if ( !v5 )
    {
      goto LABEL_17;
    }
    goto LABEL_16;
  }
  if ( v3 >= 4u )
  {
    goto LABEL_9;
  }
  if ( v3 > 2u )
  {
    goto LABEL_15;
  }
LABEL_16:
  v4 = 0;
LABEL_17:
  for ( i = v1; *i; ++i )
  {
    if ( *i == 92 )
    {
      if ( v4 >= 0 )
      {
        *i = 0;
      }
      ++v4;
    }
  }
  i[1] = 0;
  if ( *v1 )
  {
    while ( 1 )
    {
      while ( *v1 )
      {
        ++v1;
      }
      if ( !v1[1] || (unsigned int)AslStringHasWildcard((__int16 *)v1 + 1) )
      {
        break;
      }
      *v1 = v8;
      --v4;
    }
  }
  result = (unsigned int)(v4 + 1);
  if ( (int)result < 0 )
  {
    return 0LL;
  }
  return result;
}
