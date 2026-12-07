/*
 * XREFs of SepAuditFailed
 * Callers:
 *     NtCloseObjectAuditAlarm
 *     NtDeleteObjectAuditAlarm
 *     NtOpenObjectAuditAlarm
 *     NtPrivilegedServiceAuditAlarm
 *     NtPrivilegeObjectAuditAlarm
 *     SeAdtRegistryValueChangedAuditAlarm
 *     SeAuditFipsCryptoSelftests
 *     SeAuditProcessCreation
 *     SeAuditProcessExit
 *     SeAuditSystemTimeChange
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SeOpenObjectForDeleteAuditAlarmWithTransaction
 *     SeOperationAuditAlarm
 *     SepAccessCheckAndAuditAlarm
 *     SepAdtAuditObjectAccessWithContext
 *     SepAdtAuditThisEventByCategoryWithContext
 *     SepAdtAuditThisEventWithContext
 *     SepAdtCloseObjectAuditAlarm
 *     SepAdtDeleteObjectAuditAlarm
 *     SepAdtObjectReferenceAuditAlarm
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepAdtSecurityDescriptorChangedAuditAlarm
 *     SepAdtStagingEvent
 *     SepAuditAssignPrimaryToken
 *     SepAuditFailedRaisedIrql
 *     SepInitProcessAuditSd
 *     SepRmCallLsa
 *     SepRmCommandServerThread
 *     SepRmDispatchDataToLsa
 *     SeSecurityDescriptorChangedAuditAlarm
 *     SeTokenDefaultDaclChangedAuditAlarm
 * Callees:
 *     RtlInitUnicodeString
 *     SepAdtLogAuditFailureEvent
 *     ZwFlushKey
 *     ZwSetValueKey
 */

void __fastcall SepAuditFailed(signed int a1)
{
  ULONG_PTR v1; // rbx
  NTSTATUS v2; // eax
  NTSTATUS v3; // eax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  int Data; // [rsp+58h] [rbp+10h] BYREF

  DestinationString = 0LL;
  v1 = a1;
  Data = 0;
  if ( SepCrashOnAuditFail )
  {
    if ( SepAdtRegNotifyHandle )
    {
      SepAdtLogAuditFailureEvent(a1, 1);
      RtlInitUnicodeString(&DestinationString, L"CrashOnAuditFail");
      Data = 2;
      do
      {
        do
        {
          v2 = ZwSetValueKey(SepAdtRegNotifyHandle, &DestinationString, 0, 4u, &Data, 4u);
        }
        while ( v2 == STATUS_INSUFFICIENT_RESOURCES );
      }
      while ( v2 == STATUS_NO_MEMORY );
      if ( v2 >= 0 )
      {
        do
        {
          do
          {
            v3 = ZwFlushKey(SepAdtRegNotifyHandle);
          }
          while ( v3 == STATUS_INSUFFICIENT_RESOURCES );
        }
        while ( v3 == STATUS_NO_MEMORY );
      }
      KeBugCheckEx(0xC0000244, v1, 0LL, 0LL, 0LL);
    }
    SepCrashOnAuditFail = 0;
  }
}
