/*
 * XREFs of WfpRegisterIfAddrChangeCallbacks @ 0x1C0214D10
 * Callers:
 *     IppStartInspectionModule @ 0x1C007F048 (IppStartInspectionModule.c)
 * Callees:
 *     NetioRegisterInterfaceAddressChangeNotification @ 0x1C00804E0 (NetioRegisterInterfaceAddressChangeNotification.c)
 *     NotifyIpInterfaceChange @ 0x1C0080654 (NotifyIpInterfaceChange.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C018E92C (WfpUnregisterIfAddrChangeCallbacks.c)
 */

__int64 WfpRegisterIfAddrChangeCallbacks()
{
  __int64 v0; // rdx
  __int16 v1; // cx
  __int64 v2; // r8
  __int64 v3; // r9
  void (__stdcall *v4)(PVOID, PMIB_IPINTERFACE_ROW, MIB_NOTIFICATION_TYPE); // rdx
  ADDRESS_FAMILY v5; // cx
  int v6; // ebx
  void *v7; // r8
  BOOLEAN v8; // r9
  int v10; // [rsp+20h] [rbp-18h]
  HANDLE *v11; // [rsp+20h] [rbp-18h]

  KeInitializeSpinLock(&gWfpNexthopIfMapLock);
  qword_1C01C1B28 = (__int64)&gWfpNexthopIfMap;
  gWfpNexthopIfMap = (__int64)&gWfpNexthopIfMap;
  dword_1C01C1B18 = 0;
  v6 = NetioRegisterInterfaceAddressChangeNotification(v1, v0, v2, v3, v10);
  if ( v6 < 0 )
    goto LABEL_6;
  v6 = NotifyIpInterfaceChange(v5, v4, v7, v8, v11);
  if ( v6 == -1073741637 )
    v6 = 0;
  if ( v6 < 0 )
LABEL_6:
    WfpUnregisterIfAddrChangeCallbacks();
  return (unsigned int)v6;
}
