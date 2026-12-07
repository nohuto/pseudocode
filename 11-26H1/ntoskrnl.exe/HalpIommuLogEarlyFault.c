/*
 * XREFs of HalpIommuLogEarlyFault
 * Callers:
 *     HalpIommuEarlyFaultDpcRoutine
 *     HalpIommuInitSystem
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void HalpIommuLogEarlyFault()
{
  KIRQL v0; // bl
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp+7h] BYREF
  __int64 *v2; // [rsp+50h] [rbp+17h]
  __int64 v3; // [rsp+58h] [rbp+1Fh]
  int *v4; // [rsp+60h] [rbp+27h]
  __int64 v5; // [rsp+68h] [rbp+2Fh]
  __int64 *v6; // [rsp+70h] [rbp+37h]
  __int64 v7; // [rsp+78h] [rbp+3Fh]

  if ( HalpDiagnosticEventsRegistered )
  {
    if ( EtwEventEnabled(HalpDiagnosticEventHandle, &HAL_ETW_EVENT_IOMMU_FAULT_INIT) )
    {
      EtwWriteEx(HalpDiagnosticEventHandle, &HAL_ETW_EVENT_IOMMU_FAULT_INIT, 0LL, 0, 0LL, 0LL, 0, 0LL);
      if ( EtwEventEnabled(HalpDiagnosticEventHandle, &HAL_ETW_EVENT_IOMMU_FAULT) )
      {
        v0 = KeAcquireSpinLockRaiseToDpc(&HalpIommuEarlyFaultRecordsLock);
        if ( (HalpIommuEarlyFaultRecords & 1) != 0 )
        {
          UserData.Ptr = (ULONGLONG)&qword_140F88CA8;
          *(_QWORD *)&UserData.Size = 8LL;
          v5 = 4LL;
          v2 = &qword_140F88CB0;
          v3 = 8LL;
          v4 = &dword_140F88CA4;
          v6 = &qword_140F88CB8;
          v7 = 8LL;
          EtwWriteEx(HalpDiagnosticEventHandle, &HAL_ETW_EVENT_IOMMU_FAULT, 0LL, 0, 0LL, 0LL, 4u, &UserData);
          HalpIommuEarlyFaultRecords &= ~1u;
        }
        KeReleaseSpinLock(&HalpIommuEarlyFaultRecordsLock, v0);
      }
    }
  }
}
