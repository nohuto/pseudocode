/*
 * XREFs of RtlAppendStringToString
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 */

NTSTATUS RtlAppendStringToString(PSTRING Destination, PSTRING Source)
{
  int Length; // edi
  __int64 v4; // rcx

  Length = Source->Length;
  if ( (_WORD)Length )
  {
    v4 = Destination->Length;
    if ( (int)v4 + Length > (unsigned int)Destination->MaximumLength )
    {
      return STATUS_BUFFER_TOO_SMALL;
    }
    memmove(&Destination->Buffer[v4], Source->Buffer, Source->Length);
    Destination->Length += Length;
  }
  return 0;
}
