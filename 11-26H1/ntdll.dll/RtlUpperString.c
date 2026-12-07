/*
 * XREFs of RtlUpperString
 * Callers:
 *     <none>
 * Callees:
 *     RtlUpperChar
 */

void RtlUpperString(PSTRING DestinationString, const STRING *SourceString)
{
  int MaximumLength; // ebx
  char *Buffer; // rsi
  char *v4; // rdi

  MaximumLength = DestinationString->MaximumLength;
  Buffer = SourceString->Buffer;
  if ( SourceString->Length <= (unsigned __int16)MaximumLength )
  {
    MaximumLength = SourceString->Length;
  }
  DestinationString->Length = MaximumLength;
  if ( MaximumLength )
  {
    v4 = DestinationString->Buffer;
    do
    {
      *v4++ = RtlUpperChar(*Buffer++);
      --MaximumLength;
    }
    while ( MaximumLength );
  }
}
