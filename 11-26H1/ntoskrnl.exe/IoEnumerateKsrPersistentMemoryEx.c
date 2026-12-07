/*
 * XREFs of IoEnumerateKsrPersistentMemoryEx
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     PipGetDriverKsrGuid
 */

NTSTATUS IoEnumerateKsrPersistentMemoryEx(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT PhysicalDeviceObject,
        PUNICODE_STRING PhysicalDeviceId,
        PIO_PERSISTED_MEMORY_ENUMERATION_CALLBACK Callback,
        PVOID CallbackContext)
{
  NTSTATUS result; // eax
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h]
  PVOID v12; // [rsp+50h] [rbp-28h]
  GUID v13; // [rsp+58h] [rbp-20h] BYREF

  v10 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v13 = 0LL;
  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x121u, 1uLL, KeGetCurrentIrql(), 0LL, 0LL);
  }
  result = PipGetDriverKsrGuid((__int64)DriverObject, &v13);
  if ( result >= 0 )
  {
    *(_QWORD *)&v10 = DriverObject;
    *((_QWORD *)&v10 + 1) = PhysicalDeviceObject;
    *(_QWORD *)&v11 = PhysicalDeviceId;
    *((_QWORD *)&v11 + 1) = Callback;
    v12 = CallbackContext;
    return KsrEnumeratePersistedMemory((__int64)&v13, (__int64)PipEnumeratePersistedMemoryCallback, (__int64)&v10);
  }
  return result;
}
