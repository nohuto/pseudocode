/*
 * XREFs of MiAddViewsForSection
 * Callers:
 *     MiCommitPagefileBackedSection
 *     MiPfPrepareSequentialReadList
 *     MiPfReferenceDataSubsection
 *     MiPrepareDataViewSubsections
 *     MiReferenceDataSubsections
 *     MmMapViewInSystemCache
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiAllocateFileExtents
 *     MiCheckControlArea
 *     MiCreatePrototypePtes
 *     MiDecrementSubsections
 *     MiReferenceActiveSubsection
 *     MiReturnCrossPartitionSectionCharges
 */

__int64 __fastcall MiAddViewsForSection(LONG **BugCheckParameter2, unsigned __int64 a2, unsigned int a3)
{
  LONG *v3; // rdi
  unsigned int v4; // ebx
  unsigned int v6; // r13d
  ULONG_PTR v7; // r15
  int v8; // ebp
  KIRQL v9; // si
  int v10; // eax
  int v11; // ebp
  int active; // eax
  int v13; // eax
  unsigned __int64 v14; // rdx
  LONG *v15; // rcx
  AutoBoost *v17; // rax
  void *v18; // rdx
  AutoBoost *v19; // rbp
  bool v20; // zf
  LONG *v21; // rcx
  int PrototypePtes; // eax
  unsigned int v23; // ecx
  ULONG_PTR v24; // rcx
  AutoBoost *v25; // rcx
  ULONG_PTR v26; // rcx
  LONG *v27; // rcx
  LONG *v28; // rcx
  int v29; // esi
  __int64 v30; // rbp
  LONG *v31; // rcx
  volatile unsigned __int8 *v32; // rdx
  _BYTE *v33; // rcx
  KIRQL v34; // al
  int v35; // r8d
  KIRQL v36; // r15
  __int64 v37; // rax
  LONG *v38; // rcx
  unsigned __int64 v39; // rbp
  KIRQL v40; // al
  int v41; // [rsp+34h] [rbp-74h]
  int v42; // [rsp+38h] [rbp-70h]
  __int64 v43; // [rsp+40h] [rbp-68h]
  volatile signed __int64 *BugCheckParameter2a; // [rsp+48h] [rbp-60h]
  struct _KTHREAD *CurrentThread; // [rsp+50h] [rbp-58h]
  $75CFF6FCE1ED24E07DB953F9BF118585 *v46; // [rsp+58h] [rbp-50h]
  int v47; // [rsp+B0h] [rbp+8h]
  int v49; // [rsp+C0h] [rbp+18h]
  __int64 v50; // [rsp+C8h] [rbp+20h]
  int FileExtents; // [rsp+C8h] [rbp+20h]
  unsigned int v52; // [rsp+C8h] [rbp+20h]
  AutoBoost *v53; // [rsp+C8h] [rbp+20h]
  int v54; // [rsp+C8h] [rbp+20h]
  unsigned __int64 v55; // [rsp+C8h] [rbp+20h]
  _BYTE *v56; // [rsp+C8h] [rbp+20h]

  v3 = *BugCheckParameter2;
  v4 = a3;
  v43 = 0LL;
  v6 = a3;
  v7 = (ULONG_PTR)BugCheckParameter2;
  if ( *((_QWORD *)*BugCheckParameter2 + 8) )
  {
    CurrentThread = 0LL;
    v50 = 0LL;
    v47 = 1;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v50 = *(_QWORD *)v3;
    --CurrentThread->SpecialApcDisable;
    v17 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v50 + 40), 0LL);
    v19 = v17;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v50 + 40), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v50 + 40), v17, (struct _KTHREAD *)(v50 + 40));
    }
    v47 = 0;
    if ( v19 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v19, v18);
      }
      else
      {
        *((_BYTE *)v19 + 10) = 1;
      }
      v47 = 0;
    }
  }
  v8 = v4 & 0x40;
  v9 = ExAcquireSpinLockExclusive(v3 + 18);
  if ( (v4 & 1) != 0 )
  {
    ++*((_QWORD *)v3 + 5);
    ++v3[22];
    v4 |= 2u;
    v6 = v4;
  }
  BugCheckParameter2a = (volatile signed __int64 *)(v50 + 40);
  v46 = &CurrentThread->152;
  v10 = v4 & 0x100;
  v41 = v8 | 4;
  v11 = v8 | 2;
  while ( !*(_QWORD *)(v7 + 8) )
  {
    v21 = v3 + 18;
    v52 = *(_DWORD *)(v7 + 44);
    v42 = *(_DWORD *)(v7 + 52);
    if ( v9 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v21);
    }
    else
    {
      ExReleaseSpinLockExclusive(v21, v9);
    }
    if ( !v47 )
    {
      v26 = (ULONG_PTR)BugCheckParameter2a;
      if ( (_InterlockedExchangeAdd64(BugCheckParameter2a, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(BugCheckParameter2a);
        v26 = (ULONG_PTR)BugCheckParameter2a;
      }
      KeAbPostRelease(v26);
      v20 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v20 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v46->ApcState.ApcListHead[0].Flink != v46 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    PrototypePtes = MiCreatePrototypePtes(v7, v6, v52 - v42, v52);
    FileExtents = PrototypePtes;
    v23 = PrototypePtes;
    if ( PrototypePtes >= 0 )
    {
      if ( v47 )
      {
        goto LABEL_38;
      }
      --CurrentThread->SpecialApcDisable;
      v25 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)BugCheckParameter2a, 0LL);
      v53 = v25;
      if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2a, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(
          (unsigned __int64 *)BugCheckParameter2a,
          v25,
          (struct _KTHREAD *)BugCheckParameter2a);
        v25 = v53;
      }
      if ( !v25 )
      {
LABEL_38:
        ExAcquireSpinLockExclusive(v3 + 18);
      }
      else
      {
        if ( (KiAbpGlobalState & 1) == 0 )
        {
          *((_BYTE *)v25 + 10) = 1;
          goto LABEL_38;
        }
        *((_BYTE *)v25 + 33) |= 2u;
        ExAcquireSpinLockExclusive(v3 + 18);
      }
LABEL_11:
      v13 = v47;
LABEL_12:
      if ( a2 )
      {
        v14 = *(unsigned int *)(v7 + 44);
        if ( a2 <= v14 )
        {
          goto LABEL_14;
        }
        a2 -= v14;
      }
      v24 = v7;
      v7 = *(_QWORD *)(v7 + 16);
      v43 = v24;
      if ( v13 )
      {
        v43 = v24;
      }
      else
      {
        v6 = v11;
      }
      goto LABEL_30;
    }
    if ( PrototypePtes != -1073741302 )
    {
      v29 = v47;
      goto LABEL_69;
    }
    if ( !v47 )
    {
      --CurrentThread->SpecialApcDisable;
      v33 = (_BYTE *)KeAbPreAcquire((struct _KTHREAD *)BugCheckParameter2a, 0LL);
      v56 = v33;
      if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2a, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(
          (unsigned __int64 *)BugCheckParameter2a,
          (AutoBoost *)v33,
          (struct _KTHREAD *)BugCheckParameter2a);
        v33 = v56;
      }
      if ( v33 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          LOBYTE(v32) = 2;
          AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v33 + 33), v32, 1);
        }
        else
        {
          v33[10] = 1;
        }
      }
    }
    ExAcquireSpinLockExclusive(v3 + 18);
LABEL_30:
    if ( !v7 )
    {
LABEL_14:
      v15 = v3 + 18;
      if ( v9 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v15);
      }
      else
      {
        ExReleaseSpinLockExclusive(v15, v9);
      }
      if ( !v47 )
      {
        if ( (_InterlockedExchangeAdd64(BugCheckParameter2a, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(BugCheckParameter2a);
        }
        KeAbPostRelease((ULONG_PTR)BugCheckParameter2a);
        v20 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v20 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v46->ApcState.ApcListHead[0].Flink != v46 )
        {
          KiCheckForKernelApcDelivery();
        }
      }
      return 0LL;
    }
    v10 = v4 & 0x100;
  }
  if ( !v10 )
  {
    active = MiReferenceActiveSubsection(v7, v6, v9);
    FileExtents = active;
    if ( active >= 0 )
    {
      v13 = v47;
      if ( v47 )
      {
        if ( (*(_DWORD *)(v7 + 32) & 0x40000) != 0 )
        {
          v27 = v3 + 18;
          v49 = *(_DWORD *)(v7 + 44);
          v54 = *(_DWORD *)(v7 + 52);
          if ( v9 == 17 )
          {
            ExReleaseSpinLockExclusiveFromDpcLevel(v27);
          }
          else
          {
            ExReleaseSpinLockExclusive(v27, v9);
          }
          FileExtents = MiAllocateFileExtents(v7, 0, *(_QWORD *)(v7 + 8), v49 - v54, 0, 0LL);
          v23 = FileExtents;
          if ( (int)(FileExtents + 0x80000000) >= 0 && FileExtents != -1073741302 )
          {
            v29 = v47;
            v30 = v7;
            goto LABEL_101;
          }
          ExAcquireSpinLockExclusive(v3 + 18);
          if ( FileExtents < 0 )
          {
            v6 = v41;
            if ( (v4 & 3) != 0 )
            {
              v6 = 0;
            }
            v55 = MiDecrementSubsections(v7, v7, v6);
            if ( v55 )
            {
              v28 = v3 + 18;
              if ( v9 == 17 )
              {
                ExReleaseSpinLockExclusiveFromDpcLevel(v28);
              }
              else
              {
                ExReleaseSpinLockExclusive(v28, v9);
              }
              MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E2EF88 + (v3[15] & 0x3FF)), 1, v55);
              ExAcquireSpinLockExclusive(v3 + 18);
            }
            goto LABEL_30;
          }
        }
        goto LABEL_11;
      }
      goto LABEL_12;
    }
    if ( active != -1073741302 )
    {
      goto LABEL_75;
    }
    goto LABEL_30;
  }
  FileExtents = -1073741800;
LABEL_75:
  v31 = v3 + 18;
  if ( v9 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v31);
  }
  else
  {
    ExReleaseSpinLockExclusive(v31, v9);
  }
  v29 = v47;
  if ( !v47 )
  {
    if ( (_InterlockedExchangeAdd64(BugCheckParameter2a, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(BugCheckParameter2a);
    }
    KeAbPostRelease((ULONG_PTR)BugCheckParameter2a);
    v20 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v20 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v46->ApcState.ApcListHead[0].Flink != v46 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  v23 = FileExtents;
LABEL_69:
  v30 = v43;
LABEL_101:
  if ( v30 )
  {
    v34 = ExAcquireSpinLockExclusive(v3 + 18);
    v35 = 0;
    v36 = v34;
    if ( (v4 & 3) == 0 )
    {
      v35 = v41;
    }
    v37 = MiDecrementSubsections((ULONG_PTR)BugCheckParameter2, v30, v35);
    v38 = v3 + 18;
    v39 = v37;
    if ( v36 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v38);
    }
    else
    {
      ExReleaseSpinLockExclusive(v38, v36);
    }
    if ( v39 )
    {
      MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E2EF88 + (v3[15] & 0x3FF)), v29, v39);
    }
    v23 = FileExtents;
  }
  if ( (v4 & 1) != 0 )
  {
    v40 = ExAcquireSpinLockExclusive(v3 + 18);
    --*((_QWORD *)v3 + 5);
    --v3[22];
    MiCheckControlArea(v3, v40);
    return (unsigned int)FileExtents;
  }
  return v23;
}
