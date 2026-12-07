/*
 * XREFs of LdrRegisterDllNotification
 * Callers:
 *     <none>
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 */

NTSTATUS LdrRegisterDllNotification(
        ULONG Flags,
        PLDR_DLL_NOTIFICATION_FUNCTION NotificationFunction,
        PVOID Context,
        PVOID *Cookie)
{
  _QWORD *Heap_0; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  NTSTATUS result; // eax

  if ( Flags || !Cookie || !NotificationFunction )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Heap_0 = RtlAllocateHeap_0(LdrpHeap, NtdllBaseTag + 0x40000, 0x20uLL);
  v8 = Heap_0;
  if ( !Heap_0 )
  {
    return STATUS_NO_MEMORY;
  }
  Heap_0[2] = NotificationFunction;
  Heap_0[3] = Context;
  RtlEnterCriticalSection(&LdrpDllNotificationLock);
  v9 = off_1801C28C8;
  if ( *off_1801C28C8 != (_UNKNOWN *)&LdrpDllNotificationList )
  {
    __fastfail(3u);
  }
  *v8 = &LdrpDllNotificationList;
  v8[1] = v9;
  *v9 = v8;
  off_1801C28C8 = (_UNKNOWN **)v8;
  RtlLeaveCriticalSection(&LdrpDllNotificationLock);
  result = 0;
  *Cookie = v8;
  return result;
}
