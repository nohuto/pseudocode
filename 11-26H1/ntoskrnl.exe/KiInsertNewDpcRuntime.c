/*
 * XREFs of KiInsertNewDpcRuntime
 * Callers:
 *     KiExecuteAllDpcs
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockAtDpcLevel
 *     KiDpcRuntimeHistoryHashTableGrowIfNeeded
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void __fastcall KiInsertNewDpcRuntime(__int64 a1, __int64 a2, __int64 a3)
{
  _KDPC_DATA *DpcData; // rbp
  _QWORD *Pool2; // rax
  _QWORD *v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rdx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  __int64 v14; // [rsp+78h] [rbp+20h]

  DpcData = KeGetCurrentPrcb()->DpcData;
  KiDpcRuntimeHistoryHashTableGrowIfNeeded(a1, (__int64)DpcData);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'thrD');
  v8 = Pool2;
  if ( Pool2 )
  {
    Pool2[1] = a2;
    Pool2[2] = a3;
    *((_BYTE *)Pool2 + 24) = 1;
    _disable();
    KeAcquireSpinLockAtDpcLevel(&DpcData->DpcLock);
    v14 = v8[1] & (-1LL << (*(_DWORD *)(a1 + 4) & 0x1F));
    v9 = (HIBYTE(v14)
        + 37
        * (BYTE6(v14)
         + 37
         * (BYTE5(v14)
          + 37
          * (BYTE4(v14)
           + 37 * (BYTE3(v14) + 37 * (BYTE2(v14) + 37 * (BYTE1(v14) + 37 * ((unsigned __int8)v14 + 11623883)))))))) & (unsigned int)((*(_DWORD *)(a1 + 4) >> 5) - 1);
    v10 = *(_QWORD *)(a1 + 8);
    *v8 = *(_QWORD *)(v10 + 8 * v9);
    *(_QWORD *)(v10 + 8 * v9) = v8;
    ++*(_DWORD *)a1;
    KxReleaseSpinLock(&DpcData->DpcLock);
    SchedulerAssist = (signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v12 = *SchedulerAssist;
      do
      {
        v13 = v12;
        v12 = _InterlockedCompareExchange(SchedulerAssist, v12 & 0xFFDFFFFF, v12);
      }
      while ( v13 != v12 );
      if ( (v12 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick();
      }
    }
    _enable();
  }
}
