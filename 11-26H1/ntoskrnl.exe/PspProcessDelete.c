/*
 * XREFs of PspProcessDelete
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwExitProcess
 *     ExDestroyHandle
 *     ExFreePoolWithTag
 *     ExMapHandleToPointer
 *     ExSaFree
 *     ExWnfExitProcess
 *     IoSetDiskIoAttributionOnProcess
 *     KeBugCheck
 *     KeInitializeDpc
 *     KeInsertQueueDpc
 *     KeUnsecureProcess
 *     KiCheckForKernelApcDelivery
 *     KiQueryUnbiasedInterruptTime
 *     KiRemoveAndFreeCpuPartitionAssignmentProcess
 *     KiRundownAvailableCpusWorkItem
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     LpcExitProcess
 *     MmDeleteProcessAddressSpace
 *     ObClearProcessDeviceMap
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PoEnergyContextCleanup
 *     PsDereferencePartition
 *     PsGetProcessId
 *     PspDereferenceQuota
 *     PspDetachProcessFromSyscallProvider
 *     PspLockProcessListExclusive
 *     PspReleaseReferenceToSession
 *     PspRemoveProcessFromJobChain
 *     PspUnlockProcessListExclusive
 *     PsReturnProcessNonPagedPoolQuota
 *     RtlIsZeroMemory
 *     SeDeassignPrimaryToken
 *     SmCompressionProcessHoldsPartitionReference
 *     SmProcessDeleteNotification
 *     sub_140A22CC4
 *     VmpProcessContextCleanup
 *     ZwDeleteWnfStateName
 */

void __fastcall PspProcessDelete(ULONG_PTR BugCheckParameter2)
{
  int v1; // eax
  __int64 *v3; // rdi
  struct _KTHREAD *CurrentThread; // rsi
  __int64 *v5; // rcx
  __int64 **v6; // rax
  void *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  void *v11; // rcx
  __int64 v12; // rcx
  HANDLE ProcessId; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  struct _KLOCK_ENTRIES *v16; // r9
  int v17; // r14d
  void *v18; // rcx
  __int64 v19; // rcx
  __int64 *v20; // rax
  bool v21; // zf
  void *v22; // rcx
  int v23; // edi
  void *v24; // rcx
  __int64 v25; // rcx
  __int64 *v26; // rdx
  const char *v27; // rax
  __int64 v28; // r8
  int v29; // r9d
  unsigned int v30; // edi
  __int64 v31; // rax
  __int64 v32; // rdx
  _QWORD *v33; // r11
  const char *v34; // rax
  unsigned int v35; // r10d
  unsigned __int64 v36; // rcx
  __int64 v37; // r9
  __int64 v38; // rax
  __int64 *v39; // r9
  const char *v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rcx
  unsigned __int64 v43; // rcx
  _EX_RUNDOWN_REF *v44; // rcx
  void *v45; // rcx
  _OWORD v46[3]; // [rsp+38h] [rbp-80h] BYREF

  v1 = *(_DWORD *)(BugCheckParameter2 + 1532);
  memset(v46, 0, sizeof(v46));
  if ( (v1 & 1) != 0
    && !*(_QWORD *)(BugCheckParameter2 + 1600)
    && (*(_DWORD *)(BugCheckParameter2 + 500) & 0x4000000) != 0
    && (*(_DWORD *)(BugCheckParameter2 + 2012) & 2) == 0 )
  {
    KeBugCheckEx(0x1F8u, 0LL, BugCheckParameter2, 0LL, 0LL);
  }
  *(_DWORD *)(BugCheckParameter2 + 500) &= ~0x4000000u;
  v3 = (__int64 *)(BugCheckParameter2 + 472);
  CurrentThread = KeGetCurrentThread();
  if ( *(_QWORD *)(BugCheckParameter2 + 472) )
  {
    PspLockProcessListExclusive((__int64)CurrentThread);
    v5 = (__int64 *)*v3;
    if ( *(__int64 **)(*v3 + 8) != v3 || (v6 = *(__int64 ***)(BugCheckParameter2 + 480), *v6 != v3) )
    {
      __fastfail(3u);
    }
    *v6 = v5;
    v5[1] = (__int64)v6;
    PspUnlockProcessListExclusive((__int64)CurrentThread);
  }
  v7 = *(void **)(BugCheckParameter2 + 848);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
    *(_QWORD *)(BugCheckParameter2 + 848) = 0LL;
  }
  ObClearProcessDeviceMap(BugCheckParameter2);
  if ( !RtlIsZeroMemory((PVOID)(BugCheckParameter2 + 1824), 8uLL) )
  {
    ZwDeleteWnfStateName((PCWNF_STATE_NAME)(BugCheckParameter2 + 1824));
  }
  v11 = *(void **)(BugCheckParameter2 + 776);
  if ( v11 )
  {
    ObfDereferenceObject(v11);
    *(_QWORD *)(BugCheckParameter2 + 776) = 0LL;
  }
  v12 = *(_QWORD *)(BugCheckParameter2 + 576);
  if ( v12 )
  {
    ObfDereferenceObject((PVOID)(v12 & 0xFFFFFFFFFFFFFFF8uLL));
    *(_QWORD *)(BugCheckParameter2 + 576) = 0LL;
  }
  if ( *(_QWORD *)(BugCheckParameter2 + 1976) )
  {
    PspDetachProcessFromSyscallProvider((__int64 *)BugCheckParameter2, v8, v9, v10);
  }
  ProcessId = PsGetProcessId((PEPROCESS)BugCheckParameter2);
  sub_140A22CC4((__int64)ProcessId, v14, v15, v16);
  v17 = 4;
  if ( _bittest((const signed __int32 *)(BugCheckParameter2 + 500), 0x12u) )
  {
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter2, 0, (__int64)v46);
    if ( (*(_DWORD *)(BugCheckParameter2 + 496) & 0x400) != 0 )
    {
      guard_dispatch_icall_no_overrides(BugCheckParameter2);
    }
    _InterlockedOr((volatile signed __int32 *)(BugCheckParameter2 + 500), 4u);
    v18 = *(void **)(BugCheckParameter2 + 840);
    if ( v18 )
    {
      if ( v18 == (void *)1 )
      {
        goto LABEL_27;
      }
      ObfDereferenceObject(v18);
    }
    *(_QWORD *)(BugCheckParameter2 + 840) = 1LL;
LABEL_27:
    KiUnstackDetachProcess((__int64)v46, 0);
    MmDeleteProcessAddressSpace(BugCheckParameter2);
    v19 = *(_QWORD *)(BugCheckParameter2 + 744);
    if ( v19 )
    {
      PspReleaseReferenceToSession(v19);
    }
  }
  if ( *(_QWORD *)(BugCheckParameter2 + 672) )
  {
    PspRemoveProcessFromJobChain((PEPROCESS)BugCheckParameter2, 0LL, 1u, 0);
    ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)(BugCheckParameter2 + 672), 'sPsP');
    *(_QWORD *)(BugCheckParameter2 + 672) = 0LL;
    *(_QWORD *)(BugCheckParameter2 + 632) = 0LL;
    *(_QWORD *)(BugCheckParameter2 + 1520) = MmBadPointer;
  }
  if ( (*(_QWORD *)(BugCheckParameter2 + 368) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    KeUnsecureProcess(BugCheckParameter2);
  }
  if ( *(_QWORD *)(BugCheckParameter2 + 464) )
  {
    --CurrentThread->SpecialApcDisable;
    v20 = ExMapHandleToPointer((unsigned int *)PspCidTable, *(_QWORD *)(BugCheckParameter2 + 464));
    if ( !v20 )
    {
      KeBugCheck(0x17u);
    }
    ExDestroyHandle(PspCidTable, *(_QWORD *)(BugCheckParameter2 + 464), v20);
    v21 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v21 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( *(_QWORD *)(BugCheckParameter2 + 584) )
  {
    SeDeassignPrimaryToken(BugCheckParameter2);
  }
  v22 = *(void **)(BugCheckParameter2 + 704);
  if ( v22 )
  {
    ExFreePoolWithTag(v22, 0);
    PsReturnProcessNonPagedPoolQuota(BugCheckParameter2, 0x6028uLL);
  }
  if ( *(_QWORD *)(BugCheckParameter2 + 1880) )
  {
    if ( (*(_DWORD *)(BugCheckParameter2 + 1532) & 0x40000000) == 0
      || (v23 = 0, SmCompressionProcessHoldsPartitionReference(BugCheckParameter2)) )
    {
      v23 = 1;
    }
    if ( _bittest((const signed __int32 *)(BugCheckParameter2 + 500), 0x12u) )
    {
      SmProcessDeleteNotification(BugCheckParameter2);
    }
    if ( v23 )
    {
      PsDereferencePartition(*(_QWORD *)(BugCheckParameter2 + 1880));
    }
  }
  v24 = *(void **)(BugCheckParameter2 + 2056);
  if ( v24 )
  {
    ObfDereferenceObjectWithTag(v24, 'sPsP');
  }
  EtwExitProcess(BugCheckParameter2);
  LpcExitProcess(BugCheckParameter2);
  ExWnfExitProcess(BugCheckParameter2, 1);
  IoSetDiskIoAttributionOnProcess(0LL, BugCheckParameter2);
  PoEnergyContextCleanup(BugCheckParameter2);
  v25 = *(_QWORD *)(BugCheckParameter2 + 1648);
  if ( v25 )
  {
    VmpProcessContextCleanup(v25);
    ExFreePoolWithTag(*(PVOID *)(BugCheckParameter2 + 1648), 0);
  }
  if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias >= qword_140E62900 )
  {
    v26 = &KeServiceDescriptorTable;
    v27 = (const char *)&KeServiceDescriptorTable;
    do
    {
      _mm_prefetch(v27, 0);
      v27 += 64;
    }
    while ( v27 < (const char *)&guard_icall_bitmap );
    v28 = qword_140E628F0;
    v29 = 8;
    v30 = qword_140E628F8;
    v31 = qword_140E628F0;
    do
    {
      v31 = __ROR8__(v31 - *v26++, qword_140E628F8);
      --v29;
    }
    while ( v29 );
    v32 = qword_140E628C0;
    if ( qword_140E62908 != v31 && !qword_140E628C0 )
    {
      v30 = qword_140E628F8;
      v28 = qword_140E628F0;
      v32 = (unsigned int)__ROR4__(8683520, 15);
      qword_140E628C0 = (unsigned int)v32;
      xmmword_140E628C8 = 0LL;
      qword_140E628D8 = 267LL;
      qword_140E628E0 = (__int64)&KeServiceDescriptorTable;
    }
    v33 = (_QWORD *)KeServiceDescriptorTable;
    v34 = (const char *)KeServiceDescriptorTable;
    v35 = 4 * dword_1412018D0;
    v36 = KeServiceDescriptorTable + (unsigned int)(4 * dword_1412018D0);
    if ( KeServiceDescriptorTable < v36 )
    {
      do
      {
        _mm_prefetch(v34, 0);
        v34 += 64;
      }
      while ( (unsigned __int64)v34 < v36 );
    }
    v37 = v28;
    while ( v35 >= 8 )
    {
      v37 = __ROR8__(v37 - *v33++, v30);
      v35 -= 8;
    }
    for ( ; v35; --v35 )
    {
      v38 = *(unsigned __int8 *)v33;
      v33 = (_QWORD *)((char *)v33 + 1);
      v37 = __ROR8__(v37 - v38, v30);
    }
    if ( qword_140E62910 != v37 && !v32 )
    {
      v30 = qword_140E628F8;
      v28 = qword_140E628F0;
      v32 = (unsigned int)__ROL4__(17367040, 16);
      qword_140E628C0 = (unsigned int)v32;
      xmmword_140E628C8 = 0LL;
      qword_140E628D8 = 267LL;
      qword_140E628E0 = KeServiceDescriptorTable;
    }
    v39 = KeServiceDescriptorTableShadow;
    v40 = (const char *)KeServiceDescriptorTableShadow;
    do
    {
      _mm_prefetch(v40, 0);
      v40 += 64;
    }
    while ( v40 < (const char *)&AddressWithinSection );
    do
    {
      v41 = v30;
      v28 = __ROR8__(v28 - *v39++, v30);
      --v17;
    }
    while ( v17 );
    if ( qword_140E62918 != v28 && !v32 )
    {
      v32 = (unsigned int)__ROL4__(4240, 28);
      qword_140E628C0 = (unsigned int)v32;
      xmmword_140E628C8 = 0LL;
      qword_140E628D8 = 267LL;
      qword_140E628E0 = (__int64)KeServiceDescriptorTableShadow;
    }
    if ( KeServiceDescriptorTableShadow[0] != KeServiceDescriptorTable || dword_140FC2390 != dword_1412018D0 )
    {
      if ( v32 )
      {
        goto LABEL_85;
      }
      v32 = (unsigned int)__ROR4__(69468160, 114);
      qword_140E628C0 = (unsigned int)v32;
      xmmword_140E628C8 = 0LL;
      qword_140E628D8 = 267LL;
      qword_140E628E0 = KeServiceDescriptorTableShadow[0];
    }
    if ( !v32 )
    {
LABEL_88:
      LOBYTE(v41) = 1;
      qword_140E62900 = KiQueryUnbiasedInterruptTime(v41)
                      + 41929663 * (__rdtsc() >> 4) % 0x12A05F2000LL
                      + 288000000000LL;
      goto LABEL_89;
    }
LABEL_85:
    if ( (void (__fastcall __noreturn *)(struct _KDPC *, _QWORD *, PVOID, PVOID))DeferredContext.DeferredRoutine != KiSchedulerDpc )
    {
      KeInitializeDpc(&DeferredContext, (PKDEFERRED_ROUTINE)KiSchedulerDpc, &DeferredContext);
    }
    qword_140E628E8 = 1759552LL;
    KeInsertQueueDpc(&DeferredContext, 0LL, 0LL);
    goto LABEL_88;
  }
LABEL_89:
  v42 = *(_QWORD *)(BugCheckParameter2 + 760);
  if ( v42 )
  {
    PspDereferenceQuota(v42);
  }
  v43 = *(_QWORD *)(BugCheckParameter2 + 400);
  if ( v43 )
  {
    ExSaFree(v43, 0x10u);
  }
  KiRemoveAndFreeCpuPartitionAssignmentProcess(BugCheckParameter2);
  v44 = *(_EX_RUNDOWN_REF **)(BugCheckParameter2 + 448);
  if ( v44 )
  {
    KiRundownAvailableCpusWorkItem(v44 + 7);
  }
  v45 = *(void **)(BugCheckParameter2 + 784);
  if ( v45 )
  {
    ExFreePoolWithTag(v45, 0);
    *(_QWORD *)(BugCheckParameter2 + 784) = 0LL;
  }
}
