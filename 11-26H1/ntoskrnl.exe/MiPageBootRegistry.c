/*
 * XREFs of MiPageBootRegistry
 * Callers:
 *     MmFreeLoaderBlock
 * Callees:
 *     ExAllocatePoolMm
 *     MiFlushTbList
 *     MiGetAnyMultiplexedVm
 *     MiGetProcessorFlushList
 *     MiGetWsleContents
 *     MiInitializeTbFlushList
 *     MiInsertRegistryPageInModifiedList
 *     MiInsertTbFlushEntry
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMakeTransitionPte
 *     MiPteHasShadow
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWriteWsle
 *     MmFreeBootRegistry
 */

void __fastcall MiPageBootRegistry(_QWORD *a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rbx
  _QWORD *i; // rdi
  _QWORD *PoolMm; // rax
  signed __int64 v5; // r14
  unsigned __int64 *v6; // r13
  __int64 *ProcessorFlushList; // rbx
  __int64 v8; // r15
  _KPROCESS *AnyMultiplexedVm; // rbp
  char v10; // al
  __int64 v11; // rdx
  _QWORD *v12; // rsi
  __int64 v13; // r14
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r12
  __int64 v16; // rdx
  __int64 v17; // rdi
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // r13
  __int64 v21; // r11
  _KPROCESS *v22; // rax
  char WsleContents; // al
  __int64 v24; // rcx
  unsigned __int64 v25; // r9
  unsigned __int64 v26; // r11
  int v27; // r9d
  unsigned __int64 v28; // [rsp+30h] [rbp-78h]
  unsigned __int64 *v29; // [rsp+38h] [rbp-70h]
  __int64 v30; // [rsp+40h] [rbp-68h]
  _QWORD *v31; // [rsp+50h] [rbp-58h]
  char v33; // [rsp+B8h] [rbp+10h]
  __int64 v34; // [rsp+C0h] [rbp+18h]
  unsigned __int64 v35; // [rsp+C8h] [rbp+20h]

  v1 = (_QWORD *)*a1;
  v2 = 0LL;
  for ( i = a1; v1 != a1; v1 = (_QWORD *)*v1 )
  {
    v2 += v1[5];
  }
  PoolMm = ExAllocatePoolMm(
             64LL,
             8 * v2 + 8,
             1649241421LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v31 = PoolMm;
  v5 = (signed __int64)PoolMm;
  if ( PoolMm )
  {
    *PoolMm = v2;
    v6 = PoolMm + 1;
    ProcessorFlushList = 0LL;
    v8 = 0LL;
    v34 = 0LL;
    AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(1);
    v10 = MiLockWorkingSetShared(AnyMultiplexedVm);
    v12 = (_QWORD *)*i;
    v33 = v10;
    if ( (_QWORD *)*i != i )
    {
      v13 = 0LL;
      do
      {
        v14 = 0LL;
        v15 = 0LL;
        v35 = 0LL;
        if ( v12[5] )
        {
          v16 = 48LL * v12[4] - 0x21FFFFFFFFF8LL;
          v30 = v16;
          v17 = v12[4];
          do
          {
            v18 = *(_QWORD *)(v16 + 48 * v14) | 0x8000000000000000uLL;
            v19 = (__int64)(v18 << 25) >> 16;
            *v6 = v19;
            v29 = v6 + 1;
            v28 = v19;
            v20 = ((v18 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            if ( v15 != v20 )
            {
              if ( v15 )
              {
                if ( ProcessorFlushList )
                {
                  MiFlushTbList((__int64)ProcessorFlushList);
                  MiReleaseProcessorFlushList();
                  ProcessorFlushList = 0LL;
                }
                MiInsertRegistryPageInModifiedList(v34, v13);
                MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v15);
              }
              v15 = ((v18 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
              MiLockPageTableInternal((__int64)AnyMultiplexedVm, v20, 0);
              v19 = (__int64)(v18 << 25) >> 16;
            }
            v21 = *(_QWORD *)v18;
            if ( v18 >= 0xFFFFF6FB7DBED000uLL
              && v18 <= 0xFFFFF6FB7DBED7F8uLL
              && (v21 & 1) != 0
              && ((v21 & 0x20) == 0 || (v21 & 0x42) == 0) )
            {
              v22 = MiPteHasShadow();
              if ( v22 )
              {
                if ( v22[2].KernelWaitTime )
                {
                  v14 = (v18 >> 3) & 0x1FF;
                }
              }
            }
            WsleContents = MiGetWsleContents(v14, v19);
            MiWriteWsle(v24, v25, WsleContents & 0xF0 | 0xA);
            *(_QWORD *)v18 = MiMakeTransitionPte((v26 >> 12) & 0xFFFFFFFFFFLL, 4);
            if ( ProcessorFlushList )
            {
              v8 = v34;
              ++v13;
            }
            else
            {
              ProcessorFlushList = MiGetProcessorFlushList();
              MiInitializeTbFlushList(
                (__int64)ProcessorFlushList,
                (__int64)AnyMultiplexedVm,
                *((_DWORD *)ProcessorFlushList + 3),
                0,
                1);
              v13 = (unsigned int)(v27 + 1);
              v8 = v17 + v35;
              v34 = v17 + v35;
            }
            MiInsertTbFlushEntry((__int64)ProcessorFlushList, v28, 1LL, 0);
            v16 = v30;
            v14 = v35 + 1;
            v6 = v29;
            v35 = v14;
          }
          while ( v14 < v12[5] );
          i = a1;
        }
        if ( ProcessorFlushList )
        {
          MiFlushTbList((__int64)ProcessorFlushList);
          MiReleaseProcessorFlushList();
          ProcessorFlushList = 0LL;
        }
        MiInsertRegistryPageInModifiedList(v8, v13);
        MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v15);
        v12 = (_QWORD *)*v12;
      }
      while ( v12 != i );
      v5 = (signed __int64)v31;
      v10 = v33;
    }
    LOBYTE(v11) = v10;
    MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v11);
    if ( _InterlockedCompareExchange64(&qword_140E36990, v5, 0LL) )
    {
      qword_140E36990 = v5;
      MmFreeBootRegistry();
    }
  }
}
