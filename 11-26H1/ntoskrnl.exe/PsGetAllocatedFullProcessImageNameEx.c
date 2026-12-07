/*
 * XREFs of PsGetAllocatedFullProcessImageNameEx
 * Callers:
 *     CmpReportAuditVirtualizationEvent
 *     ExProcessCounterSetCallback
 *     SeAdtRegistryValueChangedAuditAlarm
 *     SeAuditFipsCryptoSelftests
 *     SeAuditProcessCreation
 *     SeAuditProcessExit
 *     SeAuditSystemTimeChange
 *     SeAuditTransactionStateChange
 *     SeOperationAuditAlarm
 *     SepAdtCloseObjectAuditAlarm
 *     SepAdtDeleteObjectAuditAlarm
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepAdtSecurityDescriptorChangedAuditAlarm
 *     SepAdtStagingEvent
 *     SepAdtTokenRightAdjusted
 *     SepAuditAssignPrimaryToken
 *     SepQueryNameString
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall PsGetAllocatedFullProcessImageNameEx(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  _QWORD *Pool2; // rax
  _QWORD *v5; // rbx

  if ( *(_QWORD *)(a1 + 1600) && (_QWORD)xmmword_140F0B200 )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  v3 = *(_QWORD *)(a1 + 848);
  if ( !v3 )
  {
    return 3221226021LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)(v3 + 2) + 16LL, 'nIsP');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *(_OWORD *)Pool2 = *(_OWORD *)v3;
  if ( Pool2[1] )
  {
    Pool2[1] = Pool2 + 2;
    memmove(Pool2 + 2, *(const void **)(v3 + 8), *(unsigned __int16 *)(v3 + 2));
  }
  *a2 = v5;
  return 0LL;
}
