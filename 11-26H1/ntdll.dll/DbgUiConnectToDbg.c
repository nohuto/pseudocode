/*
 * XREFs of DbgUiConnectToDbg
 * Callers:
 *     <none>
 * Callees:
 *     NtCreateDebugObject
 */

NTSTATUS DbgUiConnectToDbg(void)
{
  NTSTATUS v0; // ecx
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-38h] BYREF

  v0 = 0;
  memset(&ObjectAttributes, 0, 44);
  if ( !NtCurrentTeb()->DbgSsReserved[1] )
  {
    memset(&ObjectAttributes.RootDirectory, 0, 20);
    ObjectAttributes.Length = 48;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    return NtCreateDebugObject(&NtCurrentTeb()->DbgSsReserved[1], 0x1F000Fu, &ObjectAttributes, 1u);
  }
  return v0;
}
