/*
 * XREFs of RtlAppendStringToString
 * Callers:
 *     CmpFlushBackupHive
 *     CmpInitBackupHive
 *     CmpLoadHiveThread
 *     EmInitSystem
 *     MiFormFullImageName
 * Callees:
 *     memmove
 */

NTSTATUS __stdcall RtlAppendStringToString(PSTRING Destination, const STRING *Source)
{
  int Length; // edi
  __int64 v4; // rcx

  Length = Source->Length;
  if ( !(_WORD)Length )
  {
    return 0;
  }
  v4 = Destination->Length;
  if ( (int)v4 + Length <= (unsigned int)Destination->MaximumLength )
  {
    memmove(&Destination->Buffer[v4], Source->Buffer, Source->Length);
    Destination->Length += Length;
    return 0;
  }
  return STATUS_BUFFER_TOO_SMALL;
}
