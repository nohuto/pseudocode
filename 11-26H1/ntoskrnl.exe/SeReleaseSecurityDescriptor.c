/*
 * XREFs of SeReleaseSecurityDescriptor
 * Callers:
 *     CmpCopySaclToVirtualKey
 *     NtOpenObjectAuditAlarm
 *     NtSetSecurityObject
 *     ObDeleteCapturedInsertInfo
 *     ObpInsertOrLocateNamedObject
 *     ObReferenceObjectByNameEx
 *     SeAccessCheckByType
 *     SepAccessCheckAndAuditAlarm
 *     SeTokenDefaultDaclChangedAuditAlarm
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall SeReleaseSecurityDescriptor(void *a1, char a2, char a3)
{
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      return;
    }
  }
  else if ( a3 != 1 )
  {
    return;
  }
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 0);
  }
}
