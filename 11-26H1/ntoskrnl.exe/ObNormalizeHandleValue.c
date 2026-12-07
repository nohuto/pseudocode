/*
 * XREFs of ObNormalizeHandleValue
 * Callers:
 *     SeAdtRegistryValueChangedAuditAlarm
 *     SeAuditHandleDuplication
 *     SeOperationAuditAlarm
 *     SepAdtCloseObjectAuditAlarm
 *     SepAdtDeleteObjectAuditAlarm
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepAdtSecurityDescriptorChangedAuditAlarm
 *     SepAdtStagingEvent
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall ObNormalizeHandleValue(unsigned __int64 a1)
{
  bool v1; // dl
  unsigned __int64 v2; // rax

  v1 = a1 <= 0xFFFFFFFFFFFFFFFDuLL && (a1 & 0xFFFFFFFF80000000uLL) == 0xFFFFFFFF80000000uLL;
  v2 = a1 ^ 0xFFFFFFFF80000000uLL;
  if ( !v1 )
  {
    v2 = a1;
  }
  return v2 & 0xFFFFFFFFFFFFFFFCuLL;
}
