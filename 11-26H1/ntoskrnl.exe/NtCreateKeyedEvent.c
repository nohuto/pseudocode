/*
 * XREFs of NtCreateKeyedEvent
 * Callers:
 *     DifNtCreateKeyedEventWrapper
 * Callees:
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 *     ProbeForRead
 */

NTSTATUS NtCreateKeyedEvent(
        PHANDLE KeyedEventHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        ULONG Flags)
{
  char PreviousMode; // di
  NTSTATUS result; // eax
  __int64 v10; // r8
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  int v14; // [rsp+20h] [rbp-98h]
  PVOID Object; // [rsp+60h] [rbp-58h] BYREF
  __int64 v16[10]; // [rsp+68h] [rbp-50h] BYREF

  Object = 0LL;
  v16[0] = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v16[1] = 1LL;
    ProbeForRead(KeyedEventHandle, 1uLL, 8u);
  }
  *KeyedEventHandle = 0LL;
  if ( Flags )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  result = ObCreateObjectEx(
             PreviousMode,
             ExpKeyedEventObjectType,
             (volatile void *)ObjectAttributes,
             PreviousMode,
             v14,
             1536,
             0,
             0,
             &Object,
             0LL);
  if ( result >= 0 )
  {
    v10 = 0LL;
    v11 = Object;
    do
    {
      v12 = 3 * v10;
      v11[v12] = 0LL;
      v13 = &v11[3 * v10 + 1];
      v11[v12 + 2] = v13;
      *v13 = v13;
      ++v10;
    }
    while ( v10 != 64 );
    result = ObInsertObjectEx(v11, 0LL, DesiredAccess, 0, 0, 0LL, v16);
    if ( result >= 0 )
    {
      *KeyedEventHandle = (HANDLE)v16[0];
    }
  }
  return result;
}
