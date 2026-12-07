/*
 * XREFs of PipSmBiosGetString
 * Callers:
 *     PipInitComputerIds
 * Callees:
 *     RtlAnsiStringToUnicodeString
 *     strchr
 */

NTSTATUS __fastcall PipSmBiosGetString(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        int a4,
        PUNICODE_STRING DestinationString)
{
  unsigned int v5; // r10d
  char *v7; // rbx
  unsigned __int64 v8; // rdx
  unsigned int i; // ecx
  unsigned __int16 v11; // di
  char *v12; // rcx
  unsigned __int16 v14; // si
  STRING SourceString; // [rsp+20h] [rbp-38h] BYREF

  v5 = a2;
  SourceString = 0LL;
  if ( !a2 )
  {
    return STATUS_NOT_FOUND;
  }
  v7 = (char *)(a1 + *(unsigned __int8 *)(a1 + 1));
  v8 = a3 + (unsigned int)(a4 - 1);
  for ( i = 1; i < v5; ++i )
  {
    while ( *v7++ )
    {
      if ( (unsigned __int64)v7 >= v8 )
      {
        return STATUS_NOT_FOUND;
      }
    }
    if ( !v7 || !*v7 )
    {
      return STATUS_NOT_FOUND;
    }
  }
  if ( !v7 )
  {
    return STATUS_NOT_FOUND;
  }
  SourceString.Buffer = v7;
  v11 = 0;
  SourceString.Length = 0;
  v12 = v7;
  while ( *v12++ )
  {
    SourceString.Length = ++v11;
    if ( (unsigned __int64)v12 >= v8 || v11 > 0x40u )
    {
      return STATUS_NOT_FOUND;
    }
  }
  if ( !v12 )
  {
    return STATUS_NOT_FOUND;
  }
  while ( *v7 && strchr(" \t\r", *v7) )
  {
    ++v7;
    --v11;
    SourceString.Buffer = v7;
    SourceString.Length = v11;
  }
  if ( v11 )
  {
    do
    {
      v14 = v11;
      if ( !strchr(" \t\r", v7[v11 - 1]) )
      {
        break;
      }
      --v11;
      SourceString.Length = v14 - 1;
    }
    while ( v14 != 1 );
  }
  SourceString.MaximumLength = v11 + 1;
  return RtlAnsiStringToUnicodeString(DestinationString, &SourceString, 1u);
}
