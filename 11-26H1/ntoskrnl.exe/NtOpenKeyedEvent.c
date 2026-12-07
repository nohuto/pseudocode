/*
 * XREFs of NtOpenKeyedEvent
 * Callers:
 *     DifNtOpenKeyedEventWrapper
 * Callees:
 *     ObOpenObjectByName
 *     ProbeForRead
 */

NTSTATUS NtOpenKeyedEvent(PHANDLE KeyedEventHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  char PreviousMode; // di
  NTSTATUS result; // eax
  void *v8; // [rsp+B8h] [rbp+20h] BYREF

  v8 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ProbeForRead(KeyedEventHandle, 1uLL, 8u);
  }
  *KeyedEventHandle = 0LL;
  result = ObOpenObjectByName(
             (volatile void *)ObjectAttributes,
             (__int64)ExpKeyedEventObjectType,
             PreviousMode,
             0LL,
             DesiredAccess,
             0LL,
             &v8);
  if ( result >= 0 )
  {
    *KeyedEventHandle = v8;
  }
  return result;
}
