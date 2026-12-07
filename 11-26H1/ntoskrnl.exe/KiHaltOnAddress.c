/*
 * XREFs of KiHaltOnAddress
 * Callers:
 *     ExpAeThresholdInitWorker
 *     ExpGetPoolTagInfoTarget
 *     ExpLimitInsertDpc
 *     KeHaltOnAddress
 *     KeSignalCallDpcSynchronize
 *     KiOptimizeSpecCtrlSettingsWorker
 *     KiSetSystemTimeDpc
 *     KiSwapDirectoryTableBaseTarget
 *     KxWaitForLockOwnerShip
 *     KxWaitForLockOwnerShipWithIrql
 *     MiAddMemoryDpcTarget
 *     MiChangeSlabIdentitiesDpc
 *     MiDbgCopyMemoryTarget
 *     MiDemoteSlabEntriesDpc
 *     MiFreeUnusedPfnPagesDpc
 *     MiJumpStackTarget
 *     MiMakeIoRangePermanentDpc
 *     MiReapplyImportOptimizationIsr
 *     MiSpecialPurposeMemoryCacheUpdateDpc
 *     MiUpdatePageThresholdsDpc
 *     MiUpdatePartitionCacheMemoryDpc
 *     MiWritePteHighLevelIsr
 * Callees:
 *     HalProcessorIdle
 *     KiRemoveSystemWorkPriorityKick
 *     KiWakeAddressAll
 */

__int64 __fastcall KiHaltOnAddress(unsigned __int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // r11
  signed __int64 *v5; // roff
  signed __int64 v6; // rax
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  signed __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  bool v13; // zf
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  unsigned __int64 v18; // [rsp+20h] [rbp-20h] BYREF
  struct _KPRCB *CurrentPrcb; // [rsp+28h] [rbp-18h]
  unsigned __int64 v20; // [rsp+30h] [rbp-10h]
  int v21; // [rsp+38h] [rbp-8h]
  int v22; // [rsp+3Ch] [rbp-4h]

  CurrentPrcb = 0LL;
  v22 = 0;
  if ( (unsigned __int64)(a3 - 1) > 7 || ((a3 - 1) & a3) != 0 )
  {
    return 3221225485LL;
  }
  v18 = a1;
  v20 = 0LL;
  v21 = 0;
  v4 = (a1 >> 5) & 0x7F;
  CurrentPrcb = KeGetCurrentPrcb();
  v5 = &KiHaltOnAddressHashTable[v4];
  _m_prefetchw(v5);
  v6 = *v5;
  v20 = *v5 & 0xFFFFFFFFFFFFFFFCuLL;
  v8 = v6;
  v7 = _InterlockedCompareExchange64(v5, (signed __int64)&v18, v6);
  if ( v8 != v7 )
  {
    do
    {
      v9 = v7;
      v20 = v7 & 0xFFFFFFFFFFFFFFFCuLL;
      v7 = _InterlockedCompareExchange64(&KiHaltOnAddressHashTable[v4], (signed __int64)&v18, v7);
    }
    while ( v7 != v9 );
  }
  v10 = a3 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      v12 = v11 - 2;
      if ( v12 )
      {
        if ( v12 != 4 )
        {
LABEL_11:
          KiWakeAddressAll(a1);
          goto LABEL_13;
        }
        v13 = *(_QWORD *)a1 == *a2;
      }
      else
      {
        v13 = *(_DWORD *)a1 == *(_DWORD *)a2;
      }
    }
    else
    {
      v13 = *(_WORD *)a1 == *(_WORD *)a2;
    }
  }
  else
  {
    v13 = *(_BYTE *)a1 == *(_BYTE *)a2;
  }
  if ( !v13 )
  {
    goto LABEL_11;
  }
LABEL_13:
  _disable();
  if ( v21 != 1 )
  {
    HalProcessorIdle();
  }
  SchedulerAssist = (signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v16 = *SchedulerAssist;
    do
    {
      v17 = v16;
      v16 = _InterlockedCompareExchange(SchedulerAssist, v16 & 0xFFDFFFFF, v16);
    }
    while ( v17 != v16 );
    if ( (v16 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick();
    }
  }
  _enable();
  return 0LL;
}
