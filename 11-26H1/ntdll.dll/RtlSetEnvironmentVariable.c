/*
 * XREFs of RtlSetEnvironmentVariable
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetEnvironmentVar
 */

NTSTATUS RtlSetEnvironmentVariable(PVOID *Environment, PCUNICODE_STRING Name, PCUNICODE_STRING Value)
{
  wchar_t *Buffer; // r9
  SIZE_T ValueLength; // rax

  if ( Value )
  {
    Buffer = Value->Buffer;
    ValueLength = (unsigned __int64)Value->Length >> 1;
  }
  else
  {
    Buffer = 0LL;
    ValueLength = 0LL;
  }
  return RtlSetEnvironmentVar(Environment, Name->Buffer, (unsigned __int64)Name->Length >> 1, Buffer, ValueLength);
}
