/*
 * XREFs of KiStartDynamicProcessor
 * Callers:
 *     KeStartDynamicProcessor
 * Callees:
 *     CcInitializeProcessor
 *     CmInitializeProcessor
 *     CmInitializeProcessorCallbacks
 *     EtwDeleteProcessor
 *     EtwInitializeProcessor
 *     EtwpInitializeActivityIdSeed
 *     ExCreatePoolTagTable
 *     ExDeletePoolTagTable
 *     ExFreePoolWithTag
 *     ExInitializeProcessor
 *     HalRegisterDynamicProcessor
 *     HalStartDynamicProcessor
 *     HvlDeleteProcessor
 *     HvlInitializeProcessor
 *     IoInitializeProcessor
 *     KeInitializeTimerTable
 *     KiAddProcessorToGroupSchedulingDatabase
 *     KiAllocateProcessorHiberSwapShadowStacks
 *     KiAllocateProcessorSchedulerStructures
 *     KiAllocateProcessorStateInitializationParameters
 *     KiComputeProcessorDataSize
 *     KiDynamicProcessorAddNotification
 *     KiDynamicProcessorInitialization
 *     KiFreeProcessorSchedulerStructures
 *     KiFreeProcessorStateInitializationParameters
 *     KiFreeThreadCycleTable
 *     KiInitializeDynamicProcessor
 *     KiInitializePrcbContext
 *     KiInitializeProcessorState
 *     KiInitializeProcessorStateInitializationParameters
 *     KiInitializeSingleDpcRuntimeHistoryHashTable
 *     KiInitializeThreadCycleTable
 *     KiQueryProcessorNode
 *     KiRcuProcessorInitialize
 *     KiUnassignProcessorNumberFromPrcb
 *     KiUnshadowProcessorAllocation
 *     memset_0
 *     MmDeleteProcessor
 *     MmInitializeProcessor
 *     MmLockPagableSectionByHandle
 *     MmUnlockPagableImageSection
 *     ObInitializeProcessor
 *     VmInitializeProcessor
 *     WheaInitializeProcessor
 */

__int64 __fastcall KiStartDynamicProcessor(int a1, int a2, __int16 a3, unsigned int a4)
{
  ULONG_PTR v5; // r14
  void *v6; // r12
  __int64 v7; // rsi
  __int64 v8; // r13
  __int64 v9; // rdi
  int ProcessorNode; // ebx
  int v11; // r9d
  SIZE_T v12; // rdx
  MEMORY_CACHING_TYPE v13; // r8d
  void *v14; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  void *v19; // rcx
  __int64 v20; // r12
  int v21; // r15d
  int started; // eax
  __int64 v23; // [rsp+38h] [rbp-D0h] BYREF
  void *PoolTagTable; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD v25[60]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v26[2]; // [rsp+138h] [rbp+30h] BYREF
  __int128 v27; // [rsp+148h] [rbp+40h]
  __int64 v28; // [rsp+1C0h] [rbp+B8h]
  ULONG_PTR BugCheckParameter1[210]; // [rsp+2A8h] [rbp+1A0h] BYREF
  int v30; // [rsp+948h] [rbp+840h] BYREF
  ULONG_PTR v31; // [rsp+950h] [rbp+848h] BYREF

  LODWORD(v31) = a2;
  v30 = a1;
  v5 = a4;
  LODWORD(v23) = 0;
  LODWORD(PoolTagTable) = 0;
  v25[1] = 0;
  memset_0(v25, 0, 0xE4uLL);
  memset_0(v26, 0, 0x170uLL);
  memset_0(BugCheckParameter1, 0, 0x660uLL);
  LOWORD(v30) = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  KiInitializeProcessorStateInitializationParameters(v25);
  if ( (unsigned int)KeNumberProcessors_0 >= 0x800
    || KeNumprocSpecified && (unsigned int)KeNumberProcessors_0 >= KeNumprocSpecified )
  {
    ProcessorNode = -1073741223;
    goto LABEL_11;
  }
  ProcessorNode = HalRegisterDynamicProcessor();
  if ( ProcessorNode < 0 )
  {
    goto LABEL_11;
  }
  LOWORD(v30) = a3;
  ProcessorNode = KiQueryProcessorNode(v5, (int *)&v31, (unsigned __int16 *)&v30);
  if ( ProcessorNode )
  {
    goto LABEL_53;
  }
  v25[0] = 1;
  v25[4] = KiComputeProcessorDataSize(KeMaximumProcessors, &v23, &PoolTagTable);
  v25[9] = v23;
  v25[10] = (_DWORD)PoolTagTable;
  v25[5] = (unsigned __int16)v30;
  v25[6] = v5;
  v25[7] = v11;
  ProcessorNode = KiAllocateProcessorStateInitializationParameters((__int64)v25, (unsigned __int16)v30);
  if ( ProcessorNode < 0 )
  {
LABEL_11:
    KiBarrierWait = 0;
    if ( v7 )
    {
      *(_OWORD *)v7 = *(_OWORD *)v8;
      *(_OWORD *)(v7 + 16) = *(_OWORD *)(v8 + 16);
      *(_OWORD *)(v7 + 32) = *(_OWORD *)(v8 + 32);
      *(_OWORD *)(v7 + 48) = *(_OWORD *)(v8 + 48);
      *(_OWORD *)(v7 + 64) = *(_OWORD *)(v8 + 64);
      *(_QWORD *)(v7 + 80) = *(_QWORD *)(v8 + 80);
      KeNodeBlock[(unsigned __int16)v30] = v7;
    }
    if ( v9 )
    {
      KiRcuProcessorInitialize(v9, 0);
      if ( KiHiberSwapStacksAllocated )
      {
        KiAllocateProcessorHiberSwapShadowStacks(v9, 0);
      }
      KiFreeProcessorSchedulerStructures((_QWORD *)v9);
      KiFreeThreadCycleTable(v9);
      HvlDeleteProcessor((struct _KPRCB *)v9, v12, v13);
      MmDeleteProcessor(v9);
      EtwDeleteProcessor(v9);
      v14 = *(void **)(v9 + 35856);
      if ( v14 )
      {
        ExFreePoolWithTag(v14, 0);
        *(_QWORD *)(v9 + 35856) = 0LL;
      }
      KiUnassignProcessorNumberFromPrcb(v9);
    }
    if ( v6 )
    {
      ExDeletePoolTagTable(v5);
    }
    if ( v9 )
    {
      KiUnshadowProcessorAllocation(v9, (__int64)BugCheckParameter1, (__int64)v25);
    }
    goto LABEL_23;
  }
  PoolTagTable = ExCreatePoolTagTable(v5, v30);
  v6 = PoolTagTable;
  if ( PoolTagTable )
  {
    v7 = KeNodeBlock[(unsigned __int16)v30];
    memset_0(v26, 0, 0x170uLL);
    v27 = *(_OWORD *)&PsLoadedModuleList;
    v9 = KiInitializeProcessorState(BugCheckParameter1, v26, (__int64)v25);
    if ( !v9 )
    {
      ProcessorNode = -1073741670;
      goto LABEL_11;
    }
    v8 = KeNodeBlock[(unsigned __int16)v30];
    if ( !(unsigned int)MmInitializeProcessor((struct _KPRCB *)v9) )
    {
      ProcessorNode = -1073741823;
      goto LABEL_11;
    }
    ProcessorNode = KiInitializePrcbContext((struct _KPRCB *)v9, (unsigned __int16)v30);
    if ( ProcessorNode < 0 )
    {
      goto LABEL_11;
    }
    ProcessorNode = KeInitializeTimerTable((struct _KPRCB *)v9);
    if ( ProcessorNode < 0 )
    {
      goto LABEL_11;
    }
    ProcessorNode = ExInitializeProcessor(v9, 1);
    if ( ProcessorNode < 0 )
    {
      goto LABEL_11;
    }
    ProcessorNode = ObInitializeProcessor((_QWORD *)v9);
    if ( ProcessorNode < 0 )
    {
      goto LABEL_11;
    }
    ProcessorNode = IoInitializeProcessor(v9, 0LL);
    if ( ProcessorNode < 0 )
    {
      goto LABEL_11;
    }
    ProcessorNode = CcInitializeProcessor(v9);
    if ( ProcessorNode < 0 )
    {
      goto LABEL_11;
    }
    ProcessorNode = EtwInitializeProcessor((struct _KPRCB *)v9);
    if ( ProcessorNode < 0 )
    {
      goto LABEL_11;
    }
    EtwpInitializeActivityIdSeed(*(_QWORD *)(v9 + 35944), *(_DWORD *)(v9 + 36));
    ProcessorNode = WheaInitializeProcessor(v9, 0);
    if ( ProcessorNode < 0 )
    {
      goto LABEL_11;
    }
    ProcessorNode = HvlInitializeProcessor(v9, v5, v31);
    if ( ProcessorNode < 0 )
    {
      goto LABEL_11;
    }
    ProcessorNode = KiAllocateProcessorSchedulerStructures((_QWORD *)v9, v16, v17, v18);
    if ( ProcessorNode < 0 )
    {
      goto LABEL_11;
    }
    ProcessorNode = KiInitializeThreadCycleTable(v9);
    if ( ProcessorNode < 0 )
    {
      goto LABEL_11;
    }
    ProcessorNode = CmInitializeProcessorCallbacks(v9);
    if ( ProcessorNode < 0 )
    {
      goto LABEL_11;
    }
    ProcessorNode = VmInitializeProcessor((struct _KPRCB *)v9);
    if ( ProcessorNode < 0 )
    {
      goto LABEL_11;
    }
    ProcessorNode = KiInitializeSingleDpcRuntimeHistoryHashTable(v9);
    if ( ProcessorNode < 0 )
    {
      goto LABEL_11;
    }
    if ( KiHiberSwapStacksAllocated )
    {
      ProcessorNode = KiAllocateProcessorHiberSwapShadowStacks(v9, 1);
      if ( ProcessorNode < 0 )
      {
        goto LABEL_11;
      }
    }
    v19 = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
    *(_QWORD *)(v9 + 36704) = v9 + 36704;
    *(_QWORD *)(v9 + 36696) = 0LL;
    MmLockPagableSectionByHandle(v19);
    KiAddProcessorToGroupSchedulingDatabase((struct _KPRCB *)v9);
    v20 = KeLoaderBlock_0;
    KiBarrierWait = 1;
    if ( !KeLoaderBlock_0 )
    {
      KeLoaderBlock_0 = (__int64)v26;
      v27 = *(_OWORD *)&PsLoadedModuleList;
    }
    ProcessorNode = KiDynamicProcessorAddNotification(
                      0,
                      *(_DWORD *)(v9 + 36),
                      *(unsigned __int8 *)(v9 + 208),
                      *(_BYTE *)(v9 + 209),
                      v31,
                      0);
    v21 = 2;
    if ( ProcessorNode >= 0 )
    {
      KiRcuProcessorInitialize(v9, 1);
      started = HalStartDynamicProcessor(BugCheckParameter1, v5, v31, v30);
      if ( started == 3 )
      {
        KeBugCheckEx(0x1DFu, (ULONG_PTR)BugCheckParameter1, 3uLL, v5, (unsigned int)v31);
      }
      if ( started == 2 )
      {
        ProcessorNode = -1073741823;
      }
      else
      {
        while ( v28 )
        {
          _mm_pause();
        }
        KiInitializeDynamicProcessor(v9);
        v21 = 1;
      }
    }
    KiDynamicProcessorAddNotification(
      v21,
      *(_DWORD *)(v9 + 36),
      *(unsigned __int8 *)(v9 + 208),
      *(_BYTE *)(v9 + 209),
      v31,
      ProcessorNode);
    if ( ProcessorNode >= 0 )
    {
      WheaInitializeProcessor(v9, 1u);
      CmInitializeProcessor(v9);
      KiDynamicProcessorInitialization(v9);
    }
    KeLoaderBlock_0 = v20;
    MmUnlockPagableImageSection(*(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4));
    v6 = PoolTagTable;
LABEL_53:
    if ( ProcessorNode >= 0 )
    {
      return (unsigned int)ProcessorNode;
    }
    goto LABEL_11;
  }
  ProcessorNode = -1073741670;
  KiBarrierWait = 0;
LABEL_23:
  KiFreeProcessorStateInitializationParameters((__int64)v25);
  return (unsigned int)ProcessorNode;
}
