/*
 * XREFs of PpmRegisterProvSocIdentifier
 * Callers:
 *     <none>
 * Callees:
 *     RtlDuplicateUnicodeString
 */

NTSTATUS __fastcall PpmRegisterProvSocIdentifier(PCUNICODE_STRING StringIn)
{
  if ( !StringIn || !StringIn->Buffer )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( PopProvSocIdentifier.Length )
  {
    return STATUS_ALREADY_REGISTERED;
  }
  return RtlDuplicateUnicodeString(1u, StringIn, &PopProvSocIdentifier);
}
