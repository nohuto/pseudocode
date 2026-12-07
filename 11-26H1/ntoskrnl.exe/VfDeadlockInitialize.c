/*
 * XREFs of VfDeadlockInitialize
 * Callers:
 *     VfDeadlockPluginEntry
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInitializeNPagedLookasideListInternal
 *     ViDeadlockDetectionApplySettings
 *     ViDeadlockPopulateLookasideCache
 */

void VfDeadlockInitialize()
{
  __int16 v0; // bx
  _QWORD *v1; // r9
  PVOID Pool2; // rax
  PVOID v3; // rax
  __int64 v4; // r8
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  _QWORD *v7; // rcx
  int v8; // ecx
  int v9; // ecx
  __int16 v10; // cx
  __int16 v11; // cx
  void *v12; // rcx
  void *v13; // rcx

  v0 = 64;
  ViDeadlockGlobals = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x8180uLL, 'kclD');
  v1 = ViDeadlockGlobals;
  if ( ViDeadlockGlobals
    && (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x3FF0uLL, 'kclD'),
        v1 = ViDeadlockGlobals,
        (*((_QWORD *)ViDeadlockGlobals + 2) = Pool2) != 0LL)
    && (v3 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x3FF0uLL, 'kclD'),
        v1 = ViDeadlockGlobals,
        (*((_QWORD *)ViDeadlockGlobals + 2050) = v3) != 0LL) )
  {
    ViDeadlockDatabaseLock = 0;
    v4 = 0LL;
    do
    {
      v5 = 16 * v4++;
      v6 = (_QWORD *)(v5 + v1[2]);
      v6[1] = v6;
      *v6 = v6;
      v7 = (_QWORD *)(v5 + v1[2050]);
      v7[1] = v7;
      *v7 = v7;
    }
    while ( v4 != 1023 );
    v8 = 4;
    if ( ViRecursionDepthLimitFromRegistry )
    {
      v8 = ViRecursionDepthLimitFromRegistry;
    }
    *((_DWORD *)v1 + 8202) = v8;
    v9 = 1000;
    if ( ViSearchedNodesLimitFromRegistry )
    {
      v9 = ViSearchedNodesLimitFromRegistry;
    }
    *((_DWORD *)v1 + 8203) = v9;
    if ( KernelVerifier )
    {
      v10 = 512;
    }
    else
    {
      v10 = 32;
    }
    ExInitializeNPagedLookasideListInternal(
      (unsigned __int64)&ViDeadlockThreadLookaside,
      (PVOID (*)(POOL_TYPE, SIZE_T, ULONG))((unsigned __int64)ViDeadlockKernelVerifierLookasideAllocate & -(__int64)(KernelVerifier != 0)),
      (void (__stdcall *)(PVOID))VfUtilFreePoolCheckIRQL,
      512,
      56,
      1919439958,
      v10,
      VfInitializedWithoutReboot);
    if ( KernelVerifier )
    {
      v11 = 0x2000;
    }
    else
    {
      v11 = 64;
    }
    ExInitializeNPagedLookasideListInternal(
      (unsigned __int64)&ViDeadlockResourceLookaside,
      (PVOID (*)(POOL_TYPE, SIZE_T, ULONG))((unsigned __int64)ViDeadlockKernelVerifierLookasideAllocate & -(__int64)(KernelVerifier != 0)),
      (void (__stdcall *)(PVOID))VfUtilFreePoolCheckIRQL,
      512,
      248,
      1936020054,
      v11,
      VfInitializedWithoutReboot);
    if ( KernelVerifier )
    {
      v0 = 0x4000;
    }
    ExInitializeNPagedLookasideListInternal(
      (unsigned __int64)&ViDeadlockNodeLookaside,
      (PVOID (*)(POOL_TYPE, SIZE_T, ULONG))((unsigned __int64)ViDeadlockKernelVerifierLookasideAllocate & -(__int64)(KernelVerifier != 0)),
      (void (__stdcall *)(PVOID))VfUtilFreePoolCheckIRQL,
      512,
      208,
      1685016150,
      v0,
      VfInitializedWithoutReboot);
    if ( KernelVerifier )
    {
      ViDeadlockPopulateLookasideCache((_PAGED_LOOKASIDE_LIST *)&ViDeadlockThreadLookaside, 512);
      ViDeadlockPopulateLookasideCache((_PAGED_LOOKASIDE_LIST *)&ViDeadlockNodeLookaside, 0x4000);
      ViDeadlockPopulateLookasideCache(&ViDeadlockResourceLookaside, 0x2000);
      ViDeadlockState |= 2u;
    }
    if ( ViVerifyAllDrivers == 1 )
    {
      ViDeadlockState |= 4u;
    }
    ViDeadlockDetectionApplySettings((MmVerifierData & 0x20) != 0);
  }
  else if ( v1 )
  {
    v12 = (void *)v1[2];
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
    v13 = (void *)*((_QWORD *)ViDeadlockGlobals + 2050);
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0);
    }
    ExFreePoolWithTag(ViDeadlockGlobals, 0);
    ViDeadlockGlobals = 0LL;
  }
}
