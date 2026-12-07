/*
 * XREFs of RtlUpperString
 * Callers:
 *     <none>
 * Callees:
 *     RtlpIsUtf8Process
 */

void __stdcall RtlUpperString(PSTRING DestinationString, const STRING *SourceString)
{
  char *Buffer; // rsi
  char *v3; // rdi
  int Length; // ebp
  char v5; // bl

  Buffer = SourceString->Buffer;
  v3 = DestinationString->Buffer;
  if ( SourceString->Length > DestinationString->MaximumLength )
  {
    SourceString = (const STRING *)&DestinationString->MaximumLength;
  }
  Length = SourceString->Length;
  DestinationString->Length = Length;
  if ( (_WORD)Length )
  {
    do
    {
      v5 = *Buffer;
      RtlpIsUtf8Process(0LL);
      if ( (unsigned __int8)(v5 - 97) <= 0x19u )
      {
        v5 ^= 0x20u;
      }
      *v3 = v5;
      ++Buffer;
      ++v3;
      --Length;
    }
    while ( Length );
  }
}
