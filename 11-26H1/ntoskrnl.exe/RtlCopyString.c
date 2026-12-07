/*
 * XREFs of RtlCopyString
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 */

void __stdcall RtlCopyString(PSTRING DestinationString, const STRING *SourceString)
{
  size_t MaximumLength; // r8

  DestinationString->Length = 0;
  if ( SourceString )
  {
    MaximumLength = DestinationString->MaximumLength;
    if ( SourceString->Length <= (unsigned __int16)MaximumLength )
    {
      MaximumLength = SourceString->Length;
    }
    DestinationString->Length = MaximumLength;
    memmove(DestinationString->Buffer, SourceString->Buffer, MaximumLength);
  }
}
