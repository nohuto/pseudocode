/*
 * XREFs of MiLocateSharedPageViews
 * Callers:
 *     MiQueryBadAddresses
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KiLowerIrqlProcessIrqlFlags
 *     MiDecrementModifiedWriteCount
 *     MiDecrementSubsection
 *     MiDeleteTrimViewInfoList
 *     MiGetSubsectionFromPte
 *     MiIsPageOnBadList
 *     MiPreventControlAreaDeletion
 *     MiReferencePfBackedSection
 *     MiReleaseControlAreaWaiters
 *     MiSafeLockPage
 *     MiTrimSection
 *     ObReferenceObjectSafeWithTag
 */

__int64 __fastcall MiLocateSharedPageViews(ULONG_PTR a1, __int64 a2, void *a3)
{
  __int64 v5; // rdi
  unsigned __int8 v6; // al
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r14
  __int64 v9; // rsi
  _QWORD *PoolMm; // rax
  _QWORD *v11; // rbx
  __int64 result; // rax
  int v13; // eax
  __int64 *v14; // rsi
  __int64 v15; // r12
  __int64 SubsectionFromPte; // r15
  __int64 *v17; // rax
  int v18; // ebx
  __int64 *v19; // rax
  _QWORD v20[5]; // [rsp+20h] [rbp-30h] BYREF
  int v21; // [rsp+48h] [rbp-8h]
  int v22; // [rsp+4Ch] [rbp-4h]
  ULONG_PTR BugCheckParameter2; // [rsp+90h] [rbp+40h] BYREF
  __int64 *v24; // [rsp+98h] [rbp+48h] BYREF

  v22 = 0;
  *(_QWORD *)(a2 + 16) = 0LL;
  v5 = 48 * a1 - 0x220000000000LL;
  v6 = MiSafeLockPage(a1);
  v7 = v6;
  if ( v6 == 17 )
  {
    return 3221226548LL;
  }
  if ( MiIsPageOnBadList(v5)
    || (*(_DWORD *)(v5 + 32) & 0x40000000) == 0
    || *(__int64 *)(v5 + 40) >= 0
    || (*(_QWORD *)(v5 + 24) & 0x4000000000000000LL) != 0
    || *(__int64 *)(v5 + 8) > 0 && (*(_QWORD *)(v5 + 40) & 0x10000000000LL) == 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v7 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
      }
      __writecr8(v7);
    }
    return 3221226548LL;
  }
  v8 = *(_QWORD *)(v5 + 8) | 0x8000000000000000uLL;
  if ( v8 == qword_140E2D9E8 )
  {
    v9 = 2147352576LL;
LABEL_12:
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v7 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
      }
      __writecr8(v7);
    }
    PoolMm = ExAllocatePoolMm(
               64LL,
               48LL,
               1633053005LL,
               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    v11 = PoolMm;
    if ( !PoolMm )
    {
      return 3221225626LL;
    }
    PoolMm[2] = v9;
    PoolMm[1] = a3;
    PoolMm[3] = v9 + 4096;
    PoolMm[4] = 0LL;
    *((_DWORD *)PoolMm + 10) = 1;
    if ( ObReferenceObjectSafeWithTag(a3, 'wVmM') )
    {
      *v11 = *(_QWORD *)(a2 + 16);
      result = 0LL;
      *(_QWORD *)(a2 + 16) = v11;
    }
    else
    {
      ExFreePoolWithTag(v11, 0);
      return 3221225738LL;
    }
    return result;
  }
  if ( v8 == qword_140E2D9F0 )
  {
    v9 = qword_140E2D9F8;
    if ( qword_140E2D9F8 )
    {
      goto LABEL_12;
    }
  }
  v13 = *(_DWORD *)(v5 + 16);
  v14 = 0LL;
  v24 = 0LL;
  BugCheckParameter2 = 0LL;
  if ( (v13 & 0x400) != 0 )
  {
    v15 = MiPreventControlAreaDeletion(v5, (__int64 *)&BugCheckParameter2, &v24);
    if ( !v15 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v7 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
        }
        __writecr8(v7);
      }
      return 3221225497LL;
    }
    SubsectionFromPte = MiGetSubsectionFromPte(*(_QWORD *)(v5 + 16));
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v7 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
      }
      __writecr8(v7);
    }
    v14 = (__int64 *)BugCheckParameter2;
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v7 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
      }
      __writecr8(v7);
    }
    v17 = (__int64 *)MiReferencePfBackedSection(v8);
    SubsectionFromPte = (__int64)v17;
    if ( !v17 )
    {
      return 3221225497LL;
    }
    v15 = *v17;
  }
  v20[0] = v15;
  v20[1] = v8;
  v20[2] = v8;
  v20[3] = SubsectionFromPte;
  v20[4] = SubsectionFromPte;
  v21 = 0;
  v18 = MiTrimSection(v20, a2, 0x100u);
  if ( v14 )
  {
    MiDecrementSubsection(v14);
  }
  v19 = MiDecrementModifiedWriteCount(v15, 0);
  if ( v19 )
  {
    MiReleaseControlAreaWaiters(v19);
  }
  if ( v18 < 0 )
  {
    MiDeleteTrimViewInfoList(*(_QWORD **)(a2 + 16));
  }
  return (unsigned int)v18;
}
