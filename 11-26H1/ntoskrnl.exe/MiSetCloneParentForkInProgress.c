/*
 * XREFs of MiSetCloneParentForkInProgress
 * Callers:
 *     MiCloneProcessAddressSpace
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiBuildNewCloneDescriptor
 *     MiFreeCloneDescriptor
 *     MiInsertClone
 *     MiLockAweVadsExclusive
 *     MiLockCloneDescriptorTreeExclusive
 *     MiLockWorkingSetExclusive
 *     MiUnlockAweVadsExclusive
 *     MiUnlockWorkingSetExclusive
 *     PsChargeProcessNonPagedPoolQuota
 *     PsReturnProcessNonPagedPoolQuota
 */

__int64 __fastcall MiSetCloneParentForkInProgress(_QWORD *a1)
{
  _QWORD *v2; // rdi
  ULONG_PTR v3; // r12
  __int64 v4; // r15
  __int64 v5; // rsi
  _QWORD *v6; // rbp
  __int64 v7; // rsi
  int v8; // ebx
  KIRQL v9; // al
  KIRQL v10; // bl
  LONG *v11; // rcx
  _MMSUPPORT_FULL *v13; // [rsp+60h] [rbp+8h]
  _QWORD *P; // [rsp+68h] [rbp+10h]
  struct _KTHREAD *CurrentThread; // [rsp+70h] [rbp+18h]

  v2 = (_QWORD *)*a1;
  v3 = a1[1];
  CurrentThread = KeGetCurrentThread();
  v4 = *(_QWORD *)(*a1 + 1040LL);
  v13 = (_MMSUPPORT_FULL *)a1[4];
  while ( 1 )
  {
    v5 = v2[81];
    if ( !v5 )
    {
      v5 = 1LL;
    }
    v6 = MiBuildNewCloneDescriptor((ULONG_PTR)v2, v5, *(_QWORD *)(v4 + 1192));
    if ( !v6 )
    {
      return 3221225626LL;
    }
    v7 = 32 * v5;
    v8 = PsChargeProcessNonPagedPoolQuota(v3, v7 + 32);
    if ( v8 < 0 )
    {
      goto LABEL_14;
    }
    P = ExAllocatePoolMm(
          64LL,
          112LL,
          1682140493LL,
          KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    if ( !P )
    {
      PsReturnProcessNonPagedPoolQuota(v3, v7 + 32);
      v8 = -1073741670;
LABEL_14:
      MiFreeCloneDescriptor((ULONG_PTR)v2, v6);
      return (unsigned int)v8;
    }
    MiLockAweVadsExclusive(CurrentThread);
    v9 = MiLockWorkingSetExclusive(v13);
    if ( v2[81] <= v6[5] )
    {
      break;
    }
    MiUnlockWorkingSetExclusive(v13, v9);
    MiUnlockAweVadsExclusive(CurrentThread);
    MiFreeCloneDescriptor((ULONG_PTR)v2, v6);
    PsReturnProcessNonPagedPoolQuota(v3, v7 + 32);
    ExFreePoolWithTag(P, 0);
  }
  v2[78] = CurrentThread;
  MiUnlockWorkingSetExclusive(v13, v9);
  MiUnlockAweVadsExclusive(CurrentThread);
  a1[2] = v6;
  a1[40] = v6[3];
  *P = a1[37];
  a1[36] += v7 + 32;
  a1[37] = P;
  v6[6] = 1LL;
  v10 = MiLockCloneDescriptorTreeExclusive((__int64)v2);
  MiInsertClone((__int64)v2, v6, 1);
  v11 = (LONG *)(v2[130] + 1280LL);
  if ( v10 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v11);
  }
  else
  {
    ExReleaseSpinLockExclusive(v11, v10);
  }
  return 0LL;
}
