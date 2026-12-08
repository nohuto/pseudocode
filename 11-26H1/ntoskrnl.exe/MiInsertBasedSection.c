/*
 * XREFs of MiInsertBasedSection
 * Callers:
 *     MiFinishCreateSection
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiFindEmptyAddressRangeDownTree
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiInsertBasedSection(_QWORD *a1)
{
  struct _KLOCK_ENTRIES *v1; // r9
  unsigned __int64 v2; // rbp
  struct _KTHREAD *CurrentThread; // rsi
  AutoBoost *v6; // rax
  void *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rdi
  int EmptyAddressRangeDownTree; // edi
  bool v11; // r8
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // rax
  unsigned __int64 v17; // [rsp+80h] [rbp+8h] BYREF

  v2 = a1[6];
  v17 = 0LL;
  if ( v2 > qword_140E2D3B0 )
  {
    return 3221225495LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E2CB90, 0LL, 0LL, v1);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2CB90, 0LL);
  v9 = v6;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E2CB90, v6, (struct _KTHREAD *)&qword_140E2CB90);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v7);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  EmptyAddressRangeDownTree = MiFindEmptyAddressRangeDownTree(
                                &qword_140E2CB88,
                                v2,
                                0x10000uLL,
                                0LL,
                                0x10000uLL,
                                qword_140E2D3B0,
                                &v17);
  if ( EmptyAddressRangeDownTree < 0 )
  {
    goto LABEL_19;
  }
  v11 = 0;
  v12 = v17 >> 12;
  v13 = (v17 >> 12) + ((v2 + 4095) >> 12) - 1;
  a1[3] = v17 >> 12;
  a1[4] = v13;
  v14 = qword_140E2CB88;
  if ( !qword_140E2CB88 )
  {
    goto LABEL_18;
  }
  while ( v12 <= (*(unsigned int *)(v14 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v14 + 33) << 32))
       && v12 < (*(unsigned int *)(v14 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v14 + 32) << 32)) )
  {
    v15 = *(_QWORD *)v14;
    if ( !*(_QWORD *)v14 )
    {
      goto LABEL_18;
    }
LABEL_16:
    v14 = v15;
  }
  v15 = *(_QWORD *)(v14 + 8);
  if ( v15 )
  {
    goto LABEL_16;
  }
  v11 = 1;
LABEL_18:
  RtlAvlInsertNodeEx((LIST_ENTRY *)&qword_140E2CB88, v14, v11, a1);
LABEL_19:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2CB90, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2CB90);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E2CB90);
  if ( CurrentThread->SpecialApcDisable++ == -1
    && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return (unsigned int)EmptyAddressRangeDownTree;
}
