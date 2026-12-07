/*
 * XREFs of SdbMakeIndexKeyFromStringEx
 * Callers:
 *     SdbFindFirstStringIndexedTag
 *     SdbMergeIsEntryUpdated
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeString
 *     RtlUpcaseUnicodeString
 */

__int64 __fastcall SdbMakeIndexKeyFromStringEx(PCWSTR SourceString, char a2)
{
  unsigned __int64 v2; // rax
  const WCHAR *v4; // rdx
  __int64 result; // rax
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rdx
  bool v8; // cc
  _BYTE *v9; // r8
  unsigned __int16 *v10; // r9
  unsigned __int64 v11; // rcx
  unsigned __int16 v12; // ax
  _BYTE *v13; // r10
  __int16 v14; // ax
  unsigned __int64 v15; // rcx
  UNICODE_STRING SourceStringa; // [rsp+30h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-19h] BYREF
  UNICODE_STRING v18; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v19[16]; // [rsp+60h] [rbp+7h] BYREF
  char v20; // [rsp+70h] [rbp+17h] BYREF

  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( SourceString[v2] );
  DestinationString = 0LL;
  SourceStringa = 0LL;
  v18 = 0LL;
  if ( v2 > 8 && (a2 & 2) != 0 )
  {
    v4 = &SourceString[v2 - 8];
  }
  else
  {
    v4 = SourceString;
  }
  RtlInitUnicodeString(&DestinationString, v4);
  SourceStringa.Buffer = (wchar_t *)&v20;
  SourceStringa.MaximumLength = 16;
  RtlCopyUnicodeString(&SourceStringa, &DestinationString);
  v18.MaximumLength = 16;
  v18.Buffer = (wchar_t *)v19;
  if ( RtlUpcaseUnicodeString(&v18, &SourceStringa, 0) < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbMakeIndexKeyFromStringEx",
      1627LL,
      (__int64)"Failed to upcase unicode string \"%ws\"",
      SourceString);
    return 0LL;
  }
  v6 = 0LL;
  v7 = (unsigned __int64)v18.Length >> 1;
  if ( v7 )
  {
    while ( 1 )
    {
      v8 = v7 <= 8;
      if ( v7 >= 8 )
      {
        break;
      }
      v15 = v7 + 1;
      if ( !HIBYTE(v18.Buffer[v6]) )
      {
        v15 = v7;
      }
      ++v6;
      v7 = v15;
      if ( v6 >= (unsigned __int64)v18.Length >> 1 )
      {
        goto LABEL_12;
      }
    }
  }
  else
  {
LABEL_12:
    v8 = v7 <= 8;
  }
  if ( !v8 )
  {
    return 0LL;
  }
  v9 = (char *)&v18.MaximumLength + 5;
  result = 0LL;
  *(_QWORD *)&v18.Length = 0LL;
  v10 = (unsigned __int16 *)v19;
  v11 = 0LL;
  if ( v7 )
  {
    do
    {
      v12 = *v10;
      v13 = v9;
      *v9-- = *v10++;
      v14 = HIBYTE(v12);
      if ( (_BYTE)v14 )
      {
        if ( v11 < 7 )
        {
          *v9 = v14;
          ++v11;
          v9 = v13 - 2;
        }
      }
      ++v11;
    }
    while ( v11 < v7 );
    return *(_QWORD *)&v18.Length;
  }
  return result;
}
