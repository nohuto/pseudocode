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
  unsigned __int64 v1; // rbp
  struct _KTHREAD *CurrentThread; // rsi
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rdi
  int EmptyAddressRangeDownTree; // edi
  bool v10; // r8
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // rax
  unsigned __int64 v16; // [rsp+80h] [rbp+8h] BYREF

  v1 = a1[6];
  v16 = 0LL;
  if ( v1 > qword_140E2D3B0 )
  {
    return 3221225495LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140E2CB90, 0LL);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2CB90, 0LL);
  v8 = v5;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E2CB90, v5, (struct _KTHREAD *)&qword_140E2CB90);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v6);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  EmptyAddressRangeDownTree = MiFindEmptyAddressRangeDownTree(
                                &qword_140E2CB88,
                                v1,
                                0x10000uLL,
                                0LL,
                                0x10000uLL,
                                qword_140E2D3B0,
                                &v16);
  if ( EmptyAddressRangeDownTree < 0 )
  {
    goto LABEL_19;
  }
  v10 = 0;
  v11 = v16 >> 12;
  v12 = (v16 >> 12) + ((v1 + 4095) >> 12) - 1;
  a1[3] = v16 >> 12;
  a1[4] = v12;
  v13 = qword_140E2CB88;
  if ( !qword_140E2CB88 )
  {
    goto LABEL_18;
  }
  while ( v11 <= (*(unsigned int *)(v13 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v13 + 33) << 32))
       && v11 < (*(unsigned int *)(v13 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v13 + 32) << 32)) )
  {
    v14 = *(_QWORD *)v13;
    if ( !*(_QWORD *)v13 )
    {
      goto LABEL_18;
    }
LABEL_16:
    v13 = v14;
  }
  v14 = *(_QWORD *)(v13 + 8);
  if ( v14 )
  {
    goto LABEL_16;
  }
  v10 = 1;
LABEL_18:
  RtlAvlInsertNodeEx(&qword_140E2CB88, v13, v10, a1);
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
