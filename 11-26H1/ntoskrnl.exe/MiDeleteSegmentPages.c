/*
 * XREFs of MiDeleteSegmentPages
 * Callers:
 *     MiInitializeImageExtents
 *     MiSegmentDelete
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     MiDeleteSubsectionExtents
 *     MiDeleteSubsectionPages
 *     MiReturnCommit
 *     MiReturnResident
 */

void __fastcall MiDeleteSegmentPages(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // ecx
  BOOL v4; // esi
  __int64 v5; // r14
  __int64 v6; // rbp
  __int16 v7; // r15
  __int64 *i; // rdi
  KIRQL v9; // si
  LONG *v10; // rcx
  __int64 v11; // rbx
  _KSCHEDULING_GROUP_POLICY v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 60) & 0x3FF;
  v3 = *(_DWORD *)(a1 + 56);
  v4 = 0;
  v5 = 0LL;
  v6 = *((_QWORD *)qword_140E2EF88 + v2);
  if ( *(_QWORD *)(a1 + 64) )
  {
    v4 = (v3 & 0x20) == 0;
  }
  v7 = *(_WORD *)(*(_QWORD *)a1 + 12LL) & 0x400;
  for ( i = (__int64 *)(a1 + 128); i; i = (__int64 *)i[2] )
  {
    v5 += MiDeleteSubsectionPages(i, 0);
    if ( v4 )
    {
      MiDeleteSubsectionExtents(i);
    }
  }
  v12.Value = 0;
  v9 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  while ( 1 )
  {
    v10 = (LONG *)(a1 + 72);
    if ( !*(_QWORD *)(a1 + 32) )
    {
      break;
    }
    if ( v9 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v10);
    }
    else
    {
      ExReleaseSpinLockExclusive(v10, v9);
    }
    KeYieldProcessorEx(&v12);
    ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  }
  if ( v9 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v10);
  }
  else
  {
    ExReleaseSpinLockExclusive(v10, v9);
  }
  if ( *(_QWORD *)(a1 + 64) )
  {
    v11 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 120) & 0xFFFFFFFFFLL;
  }
  if ( v11 )
  {
    if ( v7 )
    {
      MiReturnResident(v6, v11 - v5);
    }
    MiReturnCommit(v6, v11 - v5, 0);
    _InterlockedAdd64((volatile signed __int64 *)(v6 + 23480), -v11);
  }
}
