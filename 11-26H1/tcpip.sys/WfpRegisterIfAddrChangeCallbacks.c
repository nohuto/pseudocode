/*
 * XREFs of WfpRegisterIfAddrChangeCallbacks
 * Callers:
 *     IppStartInspectionModule
 * Callees:
 *     NetioRegisterAddressChangeNotification
 *     NotifyIpInterfaceChange
 *     WfpUnregisterIfAddrChangeCallbacks
 */

__int64 WfpRegisterIfAddrChangeCallbacks()
{
  void (__cdecl *v0)(PVOID, PMIB_IPINTERFACE_ROW, MIB_NOTIFICATION_TYPE); // rdx
  ADDRESS_FAMILY v1; // cx
  int v2; // ebx
  void *v3; // r8
  BOOLEAN v4; // r9
  NTSTATUS v5; // eax
  HANDLE *v7; // [rsp+20h] [rbp-18h]

  KeInitializeSpinLock(&gWfpNexthopIfMapLock);
  dword_140231DD8 = 0;
  qword_140231DC8 = (__int64)&gWfpNexthopIfMap;
  gWfpNexthopIfMap = &gWfpNexthopIfMap;
  gWfpNexthopIfMapInitialized = 1;
  v2 = NetioRegisterAddressChangeNotification();
  if ( v2 < 0 )
  {
    goto LABEL_5;
  }
  v5 = NotifyIpInterfaceChange(v1, v0, v3, v4, v7);
  v2 = v5;
  if ( v5 != STATUS_NOT_SUPPORTED )
  {
    if ( v5 >= 0 )
    {
      return (unsigned int)v2;
    }
LABEL_5:
    WfpUnregisterIfAddrChangeCallbacks();
    return (unsigned int)v2;
  }
  return 0;
}
