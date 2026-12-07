/*
 * XREFs of CmFcManagerRecordFeatureUsage
 * Callers:
 *     RtlRecordFeatureUsage
 * Callees:
 *     CmFcpManagerArmFeatureUsageProviderFlushNotification
 *     CmpWorkItemQueueWork
 *     KeGetEffectiveIrql
 *     KeLeaveCriticalRegion
 *     KiInsertQueueDpc
 *     RtlAcquireSwapReference
 *     RtlpFcAddFeatureUsageDataToBuffer
 *     RtlReleaseSwapReference
 */

void __fastcall CmFcManagerRecordFeatureUsage(__int64 a1, const void *a2, unsigned __int64 a3)
{
  char v4; // si
  unsigned __int8 EffectiveIrql; // bl
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v7; // rdi
  __int64 v8; // rcx
  unsigned int v9; // ebp
  unsigned int v10; // eax
  char v11; // r15
  __int64 v12; // r14
  __int64 v13; // rcx
  int v14; // r8d
  int v15; // r9d
  signed __int32 v16; // edx
  bool v17; // zf
  signed __int32 v18; // eax
  int v19; // eax
  unsigned __int64 v20; // [rsp+80h] [rbp+18h] BYREF

  v20 = a3;
  v4 = 0;
  EffectiveIrql = KeGetEffectiveIrql();
  if ( EffectiveIrql < 2u )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v4 = 1;
  }
  v7 = (unsigned int)RtlAcquireSwapReference(qword_140EFC1F0);
  v8 = CmFcSystemManager[v7 + 183];
  if ( !v8 )
  {
    RtlReleaseSwapReference(qword_140EFC1F0, v7);
    goto LABEL_7;
  }
  v9 = (*(_DWORD *)(v8 + 28) >> 1) + (*(_DWORD *)(v8 + 28) >> 2);
  v10 = RtlpFcAddFeatureUsageDataToBuffer(v8, a2, &v20);
  v11 = dword_140EFC5A0;
  v12 = v10;
  RtlReleaseSwapReference(qword_140EFC1F0, v7);
  if ( (unsigned int)v12 >= v9 || (v13 = v20 + v12, v9 > v20 + v12) )
  {
    if ( (v11 & 0x20) == 0 )
    {
      CmFcpManagerArmFeatureUsageProviderFlushNotification(v13, 1, 0);
    }
  }
  else
  {
    if ( dword_140EFC5D0 != 1 )
    {
      goto LABEL_7;
    }
    if ( EffectiveIrql >= 2u )
    {
      if ( EffectiveIrql >= 0xFu )
      {
        goto LABEL_7;
      }
      v14 = 2;
      v15 = 0;
    }
    else
    {
      v14 = dword_140EFC5D0;
      v15 = dword_140EFC5D0;
    }
    _m_prefetchw(&dword_140EFC5D4);
    v16 = dword_140EFC5D4;
    do
    {
      v18 = _InterlockedCompareExchange(&dword_140EFC5D4, v14 | v16, v16);
      v17 = v16 == v18;
      v16 = v18;
    }
    while ( !v17 );
    v19 = ~v18;
    if ( (v19 & v15) != 0 )
    {
      CmpWorkItemQueueWork(&stru_140EFC560);
    }
    else if ( ((unsigned __int8)v14 & (unsigned __int8)v19 & 2) != 0 && (v16 & 1) == 0 )
    {
      KiInsertQueueDpc((ULONG_PTR)&dword_140EFC490, 0LL, 0LL, 0LL, 0);
    }
  }
LABEL_7:
  if ( v4 )
  {
    KeLeaveCriticalRegion();
  }
}
