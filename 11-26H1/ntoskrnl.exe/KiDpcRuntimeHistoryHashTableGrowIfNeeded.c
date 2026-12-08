/*
 * XREFs of KiDpcRuntimeHistoryHashTableGrowIfNeeded
 * Callers:
 *     KiInsertNewDpcRuntime
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     RtlULongLongToULong
 */

void __fastcall KiDpcRuntimeHistoryHashTableGrowIfNeeded(__int64 a1, _KDPC_DATA *a2)
{
  __int64 v4; // rcx
  unsigned __int64 *p_DpcLock; // r15
  char i; // cl
  __int64 v7; // rbx
  unsigned __int64 v8; // rcx
  unsigned int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rdi
  __int64 v12; // r11
  _QWORD *v13; // r9
  void *v14; // rbp
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // rdi
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  __int64 v19; // rcx
  char *Pool2; // r14
  __int64 pulResult; // [rsp+50h] [rbp+8h] BYREF

  LODWORD(pulResult) = 0;
  v4 = *(_DWORD *)(a1 + 4) >> 5;
  if ( *(_DWORD *)a1 >= (unsigned int)(2 * v4) && RtlULongLongToULong(2 * v4, (ULONG *)&pulResult) >= 0 )
  {
    v7 = (unsigned int)pulResult;
    if ( (unsigned int)pulResult < 4 )
    {
      v7 = 4LL;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)v7, 'thrD');
    if ( Pool2 )
    {
      _disable();
      p_DpcLock = &a2->DpcLock;
      KeAcquireSpinLockAtDpcLevel(&a2->DpcLock);
      if ( (((_DWORD)v7 - 1) & (unsigned int)v7) != 0 )
      {
        for ( i = -1; (_DWORD)v7; LODWORD(v7) = (unsigned int)v7 >> 1 )
        {
          ++i;
        }
        v7 = (unsigned int)(1 << i);
      }
      if ( (unsigned int)v7 > 0x4000000 )
      {
        v7 = 0x4000000LL;
      }
      v8 = (unsigned int)v7;
      if ( Pool2 > &Pool2[8 * v7] )
      {
        v8 = 0LL;
      }
      if ( v8 )
      {
        memset64(Pool2, a1 | 1, v8);
      }
      v9 = *(_DWORD *)(a1 + 4);
      if ( v9 >> 5 )
      {
        v10 = -1LL << (v9 & 0x1F);
        v11 = 0LL;
        do
        {
          v12 = *(_QWORD *)(a1 + 8);
          while ( 1 )
          {
            v13 = *(_QWORD **)(v12 + 8 * v11);
            if ( ((unsigned __int8)v13 & 1) != 0 )
            {
              break;
            }
            *(_QWORD *)(v12 + 8 * v11) = *v13;
            pulResult = v10 & v13[1];
            v19 = (HIBYTE(pulResult)
                 + 37
                 * (BYTE6(pulResult)
                  + 37
                  * (BYTE5(pulResult)
                   + 37
                   * (BYTE4(pulResult)
                    + 37
                    * (BYTE3(pulResult)
                     + 37 * (BYTE2(pulResult) + 37 * (BYTE1(pulResult) + 37 * ((unsigned __int8)pulResult + 11623883)))))))) & (unsigned int)(v7 - 1);
            *v13 = *(_QWORD *)&Pool2[8 * v19];
            *(_QWORD *)&Pool2[8 * v19] = v13;
          }
          v11 = (unsigned int)(v11 + 1);
        }
        while ( (unsigned int)v11 < *(_DWORD *)(a1 + 4) >> 5 );
      }
      v14 = *(void **)(a1 + 8);
      *(_QWORD *)(a1 + 8) = Pool2;
      *(_DWORD *)(a1 + 4) = (32 * v7) | *(_DWORD *)(a1 + 4) & 0x1F;
      KxReleaseSpinLock(p_DpcLock);
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v17 = *SchedulerAssist;
        do
        {
          v18 = v17;
          v17 = _InterlockedCompareExchange(SchedulerAssist, v17 & 0xFFDFFFFF, v17);
        }
        while ( v18 != v17 );
        if ( (v17 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
      if ( v14 )
      {
        ExFreePoolWithTag(v14, 0);
      }
    }
  }
}
