/*
 * XREFs of CancelMibChangeNotify2
 * Callers:
 *     WfpUnregisterIfAddrChangeCallbacks
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall CancelMibChangeNotify2(HANDLE NotificationHandle)
{
  NTSTATUS v3; // edi

  if ( !NotificationHandle )
  {
    return 6;
  }
  v3 = 0;
  if ( *((_QWORD *)NotificationHandle + 2) )
  {
    v3 = NsiDeregisterChangeNotification((__int64)&NPI_MS_IPV4_MODULEID, *((unsigned int *)NotificationHandle + 2));
  }
  if ( *((_QWORD *)NotificationHandle + 3) )
  {
    v3 = NsiDeregisterChangeNotification((__int64)&NPI_MS_IPV6_MODULEID, *((unsigned int *)NotificationHandle + 2));
  }
  if ( *((_QWORD *)NotificationHandle + 4) )
  {
    v3 = NsiDeregisterChangeNotification((__int64)&NPI_MS_FL6T_MODULEID, *((unsigned int *)NotificationHandle + 2));
  }
  if ( *((_QWORD *)NotificationHandle + 5) )
  {
    v3 = NsiDeregisterChangeNotification((__int64)&NPI_MS_NDIS_MODULEID, *((unsigned int *)NotificationHandle + 2));
  }
  if ( *((_QWORD *)NotificationHandle + 6) )
  {
    v3 = STATUS_NOT_IMPLEMENTED;
  }
  ExFreePoolWithTag(NotificationHandle, 'paLN');
  return v3;
}
