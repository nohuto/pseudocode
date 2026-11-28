/*
 * XREFs of IpDeregisterInterfaceChangeNotification @ 0x1C0155110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IpDeregisterInterfaceChangeNotification(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi

  v1 = *a1;
  v2 = *a1 + 336;
  if ( *((_DWORD *)a1 + 2) != 32 )
    v2 = v1 + 48;
  KeInitializeEvent((PRKEVENT)(v2 + 8), NotificationEvent, 0);
  if ( _InterlockedDecrement((volatile signed __int32 *)v2) != 1 )
    KeWaitForSingleObject((PVOID)(v2 + 8), UserRequest, 0, 0, 0LL);
  IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
