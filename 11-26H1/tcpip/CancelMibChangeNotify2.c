/*
 * XREFs of CancelMibChangeNotify2 @ 0x1401BA804
 * Callers:
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1401C4950 (WfpUnregisterIfAddrChangeCallbacks.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall CancelMibChangeNotify2(HANDLE NotificationHandle)
{
  __int64 v3; // r8
  NTSTATUS v4; // edi
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8

  if ( !NotificationHandle )
    return 6;
  v3 = *((_QWORD *)NotificationHandle + 2);
  v4 = 0;
  if ( v3 )
    v4 = NsiDeregisterChangeNotification(&NPI_MS_IPV4_MODULEID, *((unsigned int *)NotificationHandle + 2), v3);
  v5 = *((_QWORD *)NotificationHandle + 3);
  if ( v5 )
    v4 = NsiDeregisterChangeNotification(&NPI_MS_IPV6_MODULEID, *((unsigned int *)NotificationHandle + 2), v5);
  v6 = *((_QWORD *)NotificationHandle + 4);
  if ( v6 )
    v4 = NsiDeregisterChangeNotification(&NPI_MS_FL6T_MODULEID, *((unsigned int *)NotificationHandle + 2), v6);
  v7 = *((_QWORD *)NotificationHandle + 5);
  if ( v7 )
    v4 = NsiDeregisterChangeNotification(&NPI_MS_NDIS_MODULEID, *((unsigned int *)NotificationHandle + 2), v7);
  if ( *((_QWORD *)NotificationHandle + 6) )
    v4 = -1073741822;
  ExFreePoolWithTag(NotificationHandle, 0x70614C4Eu);
  return v4;
}
