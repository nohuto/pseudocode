/*
 * XREFs of SepAdtLogAuditRecord
 * Callers:
 *     SeAdtRegistryValueChangedAuditAlarm
 *     SeAuditBootConfiguration
 *     SeAuditFipsCryptoSelftests
 *     SeAuditHandleDuplication
 *     SeAuditHardLinkCreationWithTransaction
 *     SeAuditProcessCreation
 *     SeAuditProcessExit
 *     SeAuditSystemTimeChange
 *     SeAuditTransactionStateChange
 *     SeOperationAuditAlarm
 *     SepAdtCloseObjectAuditAlarm
 *     SepAdtDeleteObjectAuditAlarm
 *     SepAdtGenerateDiscardAudit
 *     SepAdtLogAuditFailureEvent
 *     SepAdtObjectReferenceAuditAlarm
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtOpenObjectForDeleteAuditAlarm
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepAdtSecurityDescriptorChangedAuditAlarm
 *     SepAdtStagingEvent
 *     SepAdtTokenRightAdjusted
 *     SepAuditAssignPrimaryToken
 *     SeReportSecurityEventWithSubCategory
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetCurrentServerSilo
 *     SepAdtLogAuditFailureEvent
 *     SepAdtMarshallAuditRecord
 *     SepAuditFailedRaisedIrql
 *     SepQueueWorkItem
 *     SepRmDispatchDataToLsa
 */

void __fastcall SepAdtLogAuditRecord(_DWORD *Src)
{
  unsigned __int8 CurrentIrql; // r12
  int v3; // ebx
  POOL_FLAGS v4; // rcx
  _DWORD *Pool2; // rax
  __int64 v6; // rdi
  PESILO CurrentServerSilo; // rax
  PVOID *v8; // r14
  int v9; // r15d
  void *v10; // rcx
  _DWORD *v11; // rbx
  signed int v12; // ecx
  unsigned int v13; // ecx
  void *v14; // rcx
  void *v15; // rcx
  _BYTE v16[8]; // [rsp+20h] [rbp-78h] BYREF
  _KAPC_STATE ApcState; // [rsp+28h] [rbp-70h] BYREF

  if ( !SepRmAuditingEnabled && (Src[5] & 2) != 0 )
  {
    return;
  }
  CurrentIrql = KeGetCurrentIrql();
  v3 = 512;
  if ( CurrentIrql != 2 )
  {
    v3 = 1;
  }
  v4 = POOL_FLAG_NON_PAGED;
  if ( CurrentIrql != 2 )
  {
    v4 = POOL_FLAG_PAGED;
  }
  Pool2 = ExAllocatePool2(v4, 0x40uLL, 'iAeS');
  v6 = (__int64)Pool2;
  if ( Pool2 )
  {
    Pool2[5] = 1;
    Pool2[8] = 1;
    *((_QWORD *)Pool2 + 5) = 0LL;
    Pool2[12] = 0;
    CurrentServerSilo = PsGetCurrentServerSilo();
    *(_QWORD *)(v6 + 56) = CurrentServerSilo;
    if ( CurrentServerSilo )
    {
      ObfReferenceObjectWithTag(CurrentServerSilo, 'iAeS');
    }
    v8 = (PVOID *)(v6 + 24);
    v9 = SepAdtMarshallAuditRecord(Src, (void **)(v6 + 24), (_DWORD *)(v6 + 16), v3);
    if ( v9 < 0 )
    {
      v10 = *(void **)(v6 + 56);
      if ( v10 )
      {
        ObfDereferenceObjectWithTag(v10, 'iAeS');
      }
      ExFreePoolWithTag((PVOID)v6, 0);
      SepAdtLastAuditFailStatus = v9;
      _InterlockedIncrement(&SepAdtAuditFailureCount);
      v11 = Src + 1;
      if ( Src[1] == 521 )
      {
        goto LABEL_18;
      }
      v12 = v9;
LABEL_14:
      SepAuditFailedRaisedIrql(v12);
LABEL_18:
      if ( SepAdtAuditFailureCount && CurrentIrql < 2u && *v11 != 521 )
      {
        SepAdtLogAuditFailureEvent(SepAdtLastAuditFailStatus, 0);
      }
      return;
    }
    if ( SepRmAuditingEnabled || (*((_DWORD *)*v8 + 5) & 2) == 0 )
    {
      v11 = Src + 1;
      v13 = *((_DWORD *)*v8 + 3);
      *(_DWORD *)(v6 + 36) = v13;
      if ( Src[1] == 521 && (Src[5] & 0x10) != 0 )
      {
        if ( v13 <= 0x1D0 )
        {
          memset(&ApcState, 0, sizeof(ApcState));
          KeStackAttachProcess(SepRmLsaCallProcess, &ApcState);
          SepRmDispatchDataToLsa(v6);
          KiUnstackDetachProcess((__int64)&ApcState, 0);
        }
        goto LABEL_18;
      }
      v16[0] = 0;
      if ( SepQueueWorkItem((__int64)&SepLsaAuditQueueInfo, v6, v16) )
      {
        goto LABEL_18;
      }
      v15 = *(void **)(v6 + 56);
      if ( v15 )
      {
        ObfDereferenceObjectWithTag(v15, 'iAeS');
      }
      ExFreePoolWithTag(*v8, 0);
      ExFreePoolWithTag((PVOID)v6, 0);
      if ( v16[0] )
      {
        goto LABEL_18;
      }
      v12 = -1073741823;
      goto LABEL_14;
    }
    v14 = *(void **)(v6 + 56);
    if ( v14 )
    {
      ObfDereferenceObjectWithTag(v14, 'iAeS');
    }
    ExFreePoolWithTag(*v8, 0);
    ExFreePoolWithTag((PVOID)v6, 0);
  }
  else if ( Src[1] != 521 )
  {
    SepAuditFailedRaisedIrql(-1073741670);
  }
}
