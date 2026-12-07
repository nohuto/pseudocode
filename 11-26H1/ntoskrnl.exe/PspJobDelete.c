/*
 * XREFs of PspJobDelete
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExDestroyHandle
 *     ExFreePoolWithTag
 *     ExMapHandleToPointer
 *     ExpIsFastResourceOwned
 *     IoFreeMiniCompletionPacket
 *     KeLeaveCriticalRegion
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfDereferenceObjectWithTag
 *     PsDereferenceCpuPartition
 *     PspDeleteSilo
 *     PspEmptyPropertySet
 *     PspGetJobLockHierarchyForDeletion
 *     PspJobDeleteStorageArrays
 *     PspJobIoRateControlDisable
 *     PspLockJobAndRootExclusive
 *     PspLockJobListExclusive
 *     PspLockJobsAndProcessExclusive
 *     PspNetRateControlDispatch
 *     PspRemoveCpuRateControl
 *     PspRemoveIoAttribution
 *     PspRemoveRateControl
 *     PspUnlockJobAndRootExclusive
 *     PspUnlockJobListExclusive
 *     PspUnlockJobsAndProcessExclusive
 *     PsReturnSharedPoolQuota
 *     SeReleaseSubjectContext
 *     ZwDeleteWnfStateName
 */

void __fastcall PspJobDelete(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8
  struct _KLOCK_ENTRIES *v5; // r9
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9
  void *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  _IO_MINI_COMPLETION_PACKET_USER *v16; // rcx
  unsigned __int64 v17; // rcx
  _BYTE *i; // rax
  _QWORD *v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rdx
  unsigned __int8 CurrentIrql; // al
  ULONG_PTR v23; // r8
  void *v24; // rcx
  struct _KTHREAD *v25; // rax
  unsigned int v26; // eax
  __int64 *v27; // rax
  void *v28; // rcx
  void *v29; // rcx
  __int128 v30; // [rsp+30h] [rbp-19h] BYREF
  __int128 v31; // [rsp+40h] [rbp-9h]
  __int64 v32; // [rsp+50h] [rbp+7h]
  _OWORD v33[2]; // [rsp+58h] [rbp+Fh] BYREF
  int v34; // [rsp+78h] [rbp+2Fh]

  v32 = 0LL;
  v34 = 0;
  v30 = 0LL;
  v31 = 0LL;
  CurrentThread = KeGetCurrentThread();
  memset(v33, 0, sizeof(v33));
  PspEmptyPropertySet((_QWORD *)(a1 + 1512));
  PspJobDeleteStorageArrays(a1, v3, v4, v5);
  if ( *(_QWORD *)(a1 + 1240) || *(_QWORD *)(a1 + 1544) )
  {
    PspLockJobAndRootExclusive(a1, (__int64)CurrentThread);
    if ( *(_QWORD *)(a1 + 1240) )
    {
      PspRemoveCpuRateControl(a1);
    }
    v6 = *(_QWORD *)(a1 + 1544);
    if ( v6 )
    {
      v30 = 0LL;
      v32 = 4LL;
      v31 = 0LL;
      *(_QWORD *)&v30 = *(_QWORD *)(v6 + 56);
      PspNetRateControlDispatch((__int64)&v30);
      PspRemoveRateControl(a1);
    }
    PspUnlockJobAndRootExclusive(a1, (__int64)CurrentThread);
  }
  PspJobIoRateControlDisable((_EX_RUNDOWN_REF *)a1);
  if ( *(_QWORD *)(a1 + 1584) )
  {
    PspLockJobAndRootExclusive(a1, (__int64)CurrentThread);
    if ( *(_QWORD *)(a1 + 1584) )
    {
      PspRemoveIoAttribution((PRTL_BALANCED_NODE *)a1);
    }
    PspUnlockJobAndRootExclusive(a1, (__int64)CurrentThread);
  }
  if ( *(_DWORD *)(a1 + 576) <= 0xFFFFFFFD
    && (unsigned __int8)IsWin32kJobNotifyCallOutPresent()
    && (*(_DWORD *)(a1 + 1552) & 0x10) != 0 )
  {
    Win32kJobTerminateNotify(a1);
  }
  v10 = *(void **)(a1 + 552);
  *(_DWORD *)(a1 + 256) = 0;
  if ( v10 )
  {
    ObfDereferenceObjectWithTag(v10, 'bJsP');
    *(_QWORD *)(a1 + 552) = 0LL;
  }
  v11 = *(_QWORD *)(a1 + 528);
  if ( v11 )
  {
    SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)(v11 + 8));
    ExFreePoolWithTag(*(PVOID *)(a1 + 528), 'aJsP');
    PsReturnSharedPoolQuota(*(PVOID *)(a1 + 536), 0x28uLL, 0LL);
  }
  PspLockJobListExclusive((__int64)CurrentThread, v7, v8, v9);
  v12 = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(v12 + 8) != a1 + 24 )
  {
    goto LABEL_60;
  }
  v13 = *(_QWORD **)(a1 + 32);
  if ( *v13 != a1 + 24 )
  {
    goto LABEL_60;
  }
  *v13 = v12;
  *(_QWORD *)(v12 + 8) = v13;
  PspUnlockJobListExclusive((__int64)CurrentThread);
  v14 = *(void **)(a1 + 1216);
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 'bJsP');
    v15 = *(void **)(a1 + 1224);
    *(_QWORD *)(a1 + 1216) = 0LL;
    PsReturnSharedPoolQuota(v15, 0x88uLL, 0LL);
  }
  v16 = *(_IO_MINI_COMPLETION_PACKET_USER **)(a1 + 1232);
  if ( v16 )
  {
    IoFreeMiniCompletionPacket(v16);
  }
  v17 = 8LL;
  for ( i = (_BYTE *)(a1 + 1108); ((unsigned __int8)i & 7) != 0 && v17; ++i )
  {
    if ( *i )
    {
LABEL_37:
      ZwDeleteWnfStateName((PCWNF_STATE_NAME)(a1 + 1108));
      goto LABEL_38;
    }
    --v17;
  }
  while ( v17 >= 8 )
  {
    if ( *(_QWORD *)i )
    {
      goto LABEL_37;
    }
    i += 8;
    v17 -= 8LL;
  }
  while ( v17 )
  {
    if ( *i )
    {
      goto LABEL_37;
    }
    ++i;
    --v17;
  }
LABEL_38:
  PspGetJobLockHierarchyForDeletion(a1, (__int64)v33);
  PspLockJobsAndProcessExclusive((unsigned int *)v33, 0LL, (__int64)CurrentThread, 0LL);
  v19 = (_QWORD *)(a1 + 1272);
  v20 = *(_QWORD *)(a1 + 1272);
  if ( v20 != a1 + 1272 )
  {
    if ( *(_QWORD **)(v20 + 8) == v19 )
    {
      v21 = *(_QWORD **)(a1 + 1280);
      if ( (_QWORD *)*v21 == v19 )
      {
        *v21 = v20;
        *(_QWORD *)(v20 + 8) = v21;
        *(_QWORD *)(a1 + 1280) = v19;
        *v19 = v19;
        ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)(a1 + 1304), 'sPsP');
        *(_QWORD *)(a1 + 1304) = 0LL;
        goto LABEL_42;
      }
    }
LABEL_60:
    __fastfail(3u);
  }
LABEL_42:
  PspUnlockJobsAndProcessExclusive((int *)v33, 0LL, (__int64)CurrentThread);
  if ( (*(_BYTE *)(a1 + 82) & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, a1 + 56, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > 1u )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 1uLL, 0LL);
  }
  if ( ExpIsFastResourceOwned((__int64 *)(a1 + 56)) )
  {
    KeBugCheckEx(0x1C6u, 4uLL, v23, 0LL, 0LL);
  }
  *(_WORD *)(a1 + 82) &= 0xFFBEu;
  if ( *(_QWORD *)(a1 + 1336) )
  {
    v24 = *(void **)(a1 + 1344);
    if ( v24 )
    {
      ExFreePoolWithTag(v24, 'bJsP');
      *(_QWORD *)(a1 + 1344) = 0LL;
    }
  }
  if ( (*(_DWORD *)(a1 + 1552) & 0x40000000) != 0 )
  {
    PspDeleteSilo(a1);
  }
  v25 = KeGetCurrentThread();
  --v25->KernelApcDisable;
  v26 = *(_DWORD *)(a1 + 1468);
  if ( v26 )
  {
    v27 = ExMapHandleToPointer((unsigned int *)PspUniqueJobIdTable, v26);
    ExDestroyHandle(PspUniqueJobIdTable, *(unsigned int *)(a1 + 1468), v27);
  }
  KeLeaveCriticalRegion();
  v28 = *(void **)(a1 + 1792);
  if ( v28 )
  {
    ObfDereferenceObjectWithTag(v28, 'bJsP');
  }
  v29 = *(void **)(a1 + 1832);
  if ( v29 )
  {
    PsDereferenceCpuPartition(v29, 0x624A7350u);
  }
}
