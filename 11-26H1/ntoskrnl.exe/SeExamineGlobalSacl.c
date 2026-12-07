/*
 * XREFs of SeExamineGlobalSacl
 * Callers:
 *     CmpExamineSaclForAuditEvent
 *     ObpCheckObjectReference
 *     SeAdtRegistryValueChangedAuditAlarm
 *     SeOpenObjectAuditAlarmForNonObObject
 *     SeOpenObjectForDeleteAuditAlarmWithTransaction
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     RtlCompareUnicodeStrings
 *     SeExamineSacl
 */

void __stdcall SeExamineGlobalSacl(
        PUNICODE_STRING ObjectType,
        PACL ResourceSacl,
        PACCESS_TOKEN Token,
        ACCESS_MASK DesiredAccess,
        BOOLEAN AccessGranted,
        PBOOLEAN GenerateAudit,
        PBOOLEAN GenerateAlarm)
{
  PBOOLEAN v7; // rsi
  struct _KTHREAD *CurrentThread; // rax
  BOOLEAN v13; // di
  __int64 v14; // rbx
  ACL *v15; // rcx
  bool v16; // al
  BOOLEAN v17[72]; // [rsp+40h] [rbp-48h] BYREF

  v7 = GenerateAudit;
  if ( GenerateAudit && !*GenerateAudit )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v13 = 1;
    ExAcquireResourceSharedLite(&SepRmGlobalSaclLock, 1u);
    v14 = SepRmGlobalSaclHead;
    if ( SepRmGlobalSaclHead )
    {
      while ( v14 )
      {
        if ( !RtlCompareUnicodeStrings(
                ObjectType->Buffer,
                (unsigned __int64)ObjectType->Length >> 1,
                *(PCWCH *)(v14 + 16),
                (unsigned __int64)*(unsigned __int16 *)(v14 + 8) >> 1,
                0) )
        {
          v15 = *(ACL **)(v14 + 24);
          if ( v15 )
          {
            LOBYTE(GenerateAudit) = 0;
            v17[0] = 0;
            SeExamineSacl(v15, ResourceSacl, Token, DesiredAccess, AccessGranted, (PBOOLEAN)&GenerateAudit, v17);
            v16 = *v7 || (_BYTE)GenerateAudit;
            *v7 = v16;
            if ( GenerateAlarm )
            {
              if ( !*GenerateAlarm && !v17[0] )
              {
                v13 = 0;
              }
              *GenerateAlarm = v13;
            }
          }
          break;
        }
        v14 = *(_QWORD *)v14;
      }
    }
    ExReleaseResourceLite(&SepRmGlobalSaclLock);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
}
