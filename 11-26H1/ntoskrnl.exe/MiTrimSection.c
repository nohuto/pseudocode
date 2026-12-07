/*
 * XREFs of MiTrimSection
 * Callers:
 *     MiLocateSharedPageViews
 *     MiResetVirtualMemory
 *     MiTrimSharedPage
 *     MmTrimSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockShared
 *     ExfAcquirePushLockSharedEx
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAbPreAcquire
 *     MiAnyProtosAreMapped
 *     MiDecrementSubsection
 *     MiReferenceSubsection
 *     MiStartingOffset
 *     MiTrimSharedPageFromViews
 *     MiUnlockControlAreaFileObjectShared
 *     MiViewMayContainPage
 */

__int64 __fastcall MiTrimSection(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r14
  __int64 v5; // r15
  __int64 v7; // rsi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int64 v13; // r13
  __int64 v14; // rdi
  LONG *v15; // rbp
  KIRQL v16; // al
  unsigned __int64 v17; // rcx
  PVOID *v18; // r12
  _QWORD *v19; // r13
  int MayContainPage; // edi
  LONG *v21; // rcx
  PVOID *v22; // rax
  _QWORD *v23; // r15
  PVOID *v24; // rax
  unsigned int v25; // eax
  _QWORD *v27; // rcx
  __int64 v28; // rax
  int v29; // edx
  int v30; // r15d
  LONG *v31; // rcx
  int v32; // [rsp+40h] [rbp-78h]
  PVOID **v33; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int64 v34; // [rsp+58h] [rbp-60h]
  unsigned __int64 v35; // [rsp+60h] [rbp-58h]
  _QWORD *v36; // [rsp+68h] [rbp-50h]
  _QWORD *v37; // [rsp+70h] [rbp-48h]
  KIRQL OldIrql; // [rsp+D8h] [rbp+20h]

  v3 = a1[3];
  v33 = 0LL;
  v5 = a2;
  v37 = (_QWORD *)a1[1];
  v7 = *(_QWORD *)v3;
  v8 = MiStartingOffset(v3, (unsigned __int64)v37, 0xFFFFFFFF);
  v9 = a1[2];
  v10 = a1[4];
  v35 = v8;
  v11 = MiStartingOffset(v10, v9, 0xFFFFFFFF);
  CurrentThread = KeGetCurrentThread();
  v13 = v11;
  --CurrentThread->SpecialApcDisable;
  v14 = KeAbPreAcquire((struct _KTHREAD *)(v7 + 104), 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 104), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v7 + 104, 0LL, v14, v7 + 104);
  }
  if ( v14 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v14 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v14 + 10) = 1;
    }
  }
  v15 = (LONG *)(v7 + 72);
  v16 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v7 + 72));
  if ( !*(_QWORD *)(v7 + 40) )
  {
    v31 = (LONG *)(v7 + 72);
    if ( v16 == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v31);
    }
    else
    {
      ExReleaseSpinLockShared(v31, v16);
    }
    MiUnlockControlAreaFileObjectShared(v7);
    return 0LL;
  }
  v17 = v13 + 4096;
  v18 = 0LL;
  v19 = *(_QWORD **)(v7 + 8);
  MayContainPage = 0;
  v34 = v17;
  v21 = (LONG *)(v7 + 72);
  v36 = v19;
  if ( v16 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v21);
  }
  else
  {
    ExReleaseSpinLockShared(v21, v16);
  }
  if ( (*(_DWORD *)(v7 + 56) & 0x20) != 0 || !*(_QWORD *)(v7 + 64) )
  {
    goto LABEL_10;
  }
  v27 = a1;
  v32 = 0;
  v29 = a3 & 0x20;
  v28 = a1[4];
  while ( 1 )
  {
    v30 = 1;
    if ( v3 != v27[3] && v3 != v28 )
    {
      OldIrql = ExAcquireSpinLockExclusive(v15);
      if ( *(_DWORD *)(v3 + 104) && (int)MiReferenceSubsection((__int64 *)v3, 0LL) > 1 )
      {
        v32 = 1;
      }
      else
      {
        v30 = 0;
      }
      if ( OldIrql == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v15);
      }
      else
      {
        ExReleaseSpinLockExclusive(v15, OldIrql);
      }
      if ( !v30 )
      {
        goto LABEL_21;
      }
      v27 = a1;
      v29 = a3 & 0x20;
    }
    if ( (a3 & 1) == 0 && !v29 || (unsigned int)MiAnyProtosAreMapped(v3, v27) )
    {
      v23 = *(_QWORD **)(v3 + 88);
      if ( v23 != (_QWORD *)(v3 + 88) )
      {
        do
        {
          MayContainPage = MiViewMayContainPage(v7, a2, a3, (__int64)v23, v35, v34, &v33);
          if ( MayContainPage < 0 )
          {
            break;
          }
          v24 = (PVOID *)v33;
          if ( v33 )
          {
            *v33 = v18;
            v18 = v24;
          }
          v23 = (_QWORD *)*v23;
        }
        while ( v23 != (_QWORD *)(v3 + 88) );
        v19 = v36;
        v15 = (LONG *)(v7 + 72);
      }
    }
LABEL_21:
    if ( v32 )
    {
      MiDecrementSubsection((__int64 *)v3);
      v32 = 0;
    }
    if ( MayContainPage < 0 )
    {
      goto LABEL_24;
    }
    v27 = a1;
    v28 = a1[4];
    if ( v3 == v28 )
    {
      break;
    }
    v3 = *(_QWORD *)(v3 + 16);
    v29 = a3 & 0x20;
  }
  v5 = a2;
LABEL_10:
  while ( v19 != (_QWORD *)(v7 + 8) )
  {
    MayContainPage = MiViewMayContainPage(v7, v5, a3, (__int64)v19, v35, v34, &v33);
    if ( MayContainPage < 0 )
    {
      break;
    }
    v22 = (PVOID *)v33;
    if ( v33 )
    {
      *v33 = v18;
      v18 = v22;
    }
    v19 = (_QWORD *)*v19;
  }
LABEL_24:
  MiUnlockControlAreaFileObjectShared(v7);
  if ( !a2 || *(_QWORD *)(a2 + 16) == -1LL )
  {
    v25 = MiTrimSharedPageFromViews(v18, a3, v7, v37);
    if ( MayContainPage >= 0 )
    {
      return v25;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 16) = v18;
  }
  return (unsigned int)MayContainPage;
}
