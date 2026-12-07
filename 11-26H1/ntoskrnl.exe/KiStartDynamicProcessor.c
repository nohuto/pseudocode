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
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  int ProcessorNode; // ebx
  int v14; // r9d
  SIZE_T v15; // rdx
  MEMORY_CACHING_TYPE v16; // r8d
  void *v17; // rcx
  __int64 v19; // r9
  void *v20; // rcx
  __int64 v21; // r12
  int v22; // r15d
  int started; // eax
  __int64 v24; // [rsp+38h] [rbp-D0h] BYREF
  void *PoolTagTable; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD v26[60]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v27[2]; // [rsp+138h] [rbp+30h] BYREF
  __int128 v28; // [rsp+148h] [rbp+40h]
  __int64 v29; // [rsp+1C0h] [rbp+B8h]
  ULONG_PTR BugCheckParameter1[210]; // [rsp+2A8h] [rbp+1A0h] BYREF
  int v31; // [rsp+948h] [rbp+840h] BYREF
  ULONG_PTR v32; // [rsp+950h] [rbp+848h] BYREF

  LODWORD(v32) = a2;
  v31 = a1;
  v5 = a4;
  LODWORD(v24) = 0;
  LODWORD(PoolTagTable) = 0;
  v26[1] = 0;
  memset_0(v26, 0, 0xE4uLL);
  memset_0(v27, 0, 0x170uLL);
  memset_0(BugCheckParameter1, 0, 0x660uLL);
  LOWORD(v31) = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  KiInitializeProcessorStateInitializationParameters(v26);
  if ( (unsigned int)KeNumberProcessors_0 >= 0x800
    || KeNumprocSpecified && (unsigned int)KeNumberProcessors_0 >= KeNumprocSpecified )
  {
    ProcessorNode = -1073741223;
    goto LABEL_11;
  }
  ProcessorNode = HalRegisterDynamicProcessor((unsigned int)KeRegisteredProcessors, (unsigned int)v32, v11, v12);
  if ( ProcessorNode < 0 )
  {
    goto LABEL_11;
  }
  LOWORD(v31) = a3;
  ProcessorNode = KiQueryProcessorNode(v5, (int *)&v32, (unsigned __int16 *)&v31);
  if ( ProcessorNode )
  {
    goto LABEL_53;
  }
  v26[0] = 1;
  v26[4] = KiComputeProcessorDataSize(KeMaximumProcessors, &v24, &PoolTagTable);
  v26[9] = v24;
  v26[10] = (_DWORD)PoolTagTable;
  v26[5] = (unsigned __int16)v31;
  v26[6] = v5;
  v26[7] = v14;
  ProcessorNode = KiAllocateProcessorStateInitializationParameters((__int64)v26, (unsigned __int16)v31);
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
      KeNodeBlock[(unsigned __int16)v31] = v7;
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
      HvlDeleteProcessor((struct _KPRCB *)v9, v15, v16);
      MmDeleteProcessor(v9);
      EtwDeleteProcessor(v9);
      v17 = *(void **)(v9 + 35856);
      if ( v17 )
      {
        ExFreePoolWithTag(v17, 0);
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
      KiUnshadowProcessorAllocation(v9, (__int64)BugCheckParameter1, (__int64)v26);
    }
    goto LABEL_23;
  }
  PoolTagTable = ExCreatePoolTagTable(v5, v31);
  v6 = PoolTagTable;
  if ( PoolTagTable )
  {
    v7 = KeNodeBlock[(unsigned __int16)v31];
    memset_0(v27, 0, 0x170uLL);
    v28 = *(_OWORD *)&PsLoadedModuleList;
    v9 = KiInitializeProcessorState(BugCheckParameter1, v27, (__int64)v26);
    if ( !v9 )
    {
      ProcessorNode = -1073741670;
      goto LABEL_11;
    }
    v8 = KeNodeBlock[(unsigned __int16)v31];
    if ( !(unsigned int)MmInitializeProcessor(v9) )
    {
      ProcessorNode = -1073741823;
      goto LABEL_11;
    }
    ProcessorNode = KiInitializePrcbContext(v9, (unsigned __int16)v31);
    if ( ProcessorNode < 0 )
    {
      goto LABEL_11;
    }
    ProcessorNode = KeInitializeTimerTable(v9);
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
    ProcessorNode = EtwInitializeProcessor(v9);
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
    ProcessorNode = HvlInitializeProcessor(v9, v5, v32);
    if ( ProcessorNode < 0 )
    {
      goto LABEL_11;
    }
    ProcessorNode = KiAllocateProcessorSchedulerStructures((_QWORD *)v9, v10, v11, v19);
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
    ProcessorNode = VmInitializeProcessor(v9);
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
    v20 = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
    *(_QWORD *)(v9 + 36704) = v9 + 36704;
    *(_QWORD *)(v9 + 36696) = 0LL;
    MmLockPagableSectionByHandle(v20);
    KiAddProcessorToGroupSchedulingDatabase((struct _KPRCB *)v9);
    v21 = KeLoaderBlock_0;
    KiBarrierWait = 1;
    if ( !KeLoaderBlock_0 )
    {
      KeLoaderBlock_0 = (__int64)v27;
      v28 = *(_OWORD *)&PsLoadedModuleList;
    }
    ProcessorNode = KiDynamicProcessorAddNotification(
                      0,
                      *(_DWORD *)(v9 + 36),
                      *(unsigned __int8 *)(v9 + 208),
                      *(_BYTE *)(v9 + 209),
                      v32,
                      0);
    v22 = 2;
    if ( ProcessorNode >= 0 )
    {
      KiRcuProcessorInitialize(v9, 1);
      started = HalStartDynamicProcessor(BugCheckParameter1, v5, v32, v31);
      if ( started == 3 )
      {
        KeBugCheckEx(0x1DFu, (ULONG_PTR)BugCheckParameter1, 3uLL, v5, (unsigned int)v32);
      }
      if ( started == 2 )
      {
        ProcessorNode = -1073741823;
      }
      else
      {
        while ( v29 )
        {
          _mm_pause();
        }
        KiInitializeDynamicProcessor(v9);
        v22 = 1;
      }
    }
    KiDynamicProcessorAddNotification(
      v22,
      *(_DWORD *)(v9 + 36),
      *(unsigned __int8 *)(v9 + 208),
      *(_BYTE *)(v9 + 209),
      v32,
      ProcessorNode);
    if ( ProcessorNode >= 0 )
    {
      WheaInitializeProcessor(v9, 1u);
      CmInitializeProcessor(v9);
      KiDynamicProcessorInitialization(v9);
    }
    KeLoaderBlock_0 = v21;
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
  KiFreeProcessorStateInitializationParameters((__int64)v26, v10, v11);
  return (unsigned int)ProcessorNode;
}
