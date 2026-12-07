/*
 * XREFs of MiCheckControlArea
 * Callers:
 *     MiAddViewsForSection
 *     MiDereferenceControlArea
 *     MiDereferenceControlAreaBySection
 *     MiFlushRelease
 *     MiReleaseFaultCharges
 *     MiRemoveMappedPtes
 *     MiRemoveSystemCacheReferences
 *     MiUnmapViewSubsections
 *     MmPurgeSection
 *     MmUnmapViewInSystemCache
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     MiCleanSection
 *     MiClearFilePointer
 *     MiDeleteDebuggerPatches
 *     MiImageUnused
 *     MiInsertUnusedSegment
 *     MiPurgeImageSection
 *     MiReleaseControlAreaWaiters
 *     MiReturnCrossPartitionSectionCharges
 *     MiReturnImageBase
 *     MiSegmentDelete
 *     MiShouldTrimUnusedSegments
 *     MiWalkEntireImage
 *     PsGetNextPartition
 */

void __fastcall MiCheckControlArea(unsigned __int64 a1, KIRQL a2)
{
  __int64 v2; // rax
  unsigned __int64 inserted; // rbp
  int v6; // edx
  __int64 *v7; // r14
  _BOOL8 v8; // r15
  __int64 v9; // r12
  __int64 *v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // r8
  int v14; // eax
  LONG *v15; // rcx
  LONG *v16; // rcx
  __int64 i; // rbx
  LONG *v18; // rcx
  KIRQL v19; // al
  bool v20; // zf
  __int64 v21; // [rsp+20h] [rbp-68h] BYREF
  __int128 v22; // [rsp+28h] [rbp-60h]
  _QWORD v23[2]; // [rsp+38h] [rbp-50h] BYREF
  int v24; // [rsp+48h] [rbp-40h]
  int v25; // [rsp+4Ch] [rbp-3Ch]
  __int64 v26; // [rsp+50h] [rbp-38h]
  __int64 (__fastcall *v27)(); // [rsp+58h] [rbp-30h]

  v2 = *(_QWORD *)(a1 + 64);
  inserted = 0LL;
  v6 = *(_DWORD *)(a1 + 60);
  v7 = 0LL;
  v22 = 0LL;
  v8 = v2 != 0;
  v21 = -1LL;
  v9 = *((_QWORD *)qword_140E2EF88 + (v6 & 0x3FF));
  if ( *(_QWORD *)(a1 + 40) || *(_QWORD *)(a1 + 24) )
  {
    v10 = (__int64 *)(a1 + 80);
    if ( !*v10 )
    {
      goto LABEL_28;
    }
    v11 = *v10;
    v12 = 4;
LABEL_4:
    v7 = 0LL;
    do
    {
      v13 = *(_QWORD *)v11;
      if ( (*(_DWORD *)(v11 + 8) & 3) != 0 )
      {
        *(_QWORD *)v11 = v7;
        v7 = (__int64 *)v11;
        *v10 = v13;
      }
      else
      {
        v10 = (__int64 *)v11;
      }
      v11 = v13;
    }
    while ( v13 );
    goto LABEL_26;
  }
  v14 = *(_DWORD *)(a1 + 56);
  if ( (*(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
  {
    v12 = 2;
    *(_DWORD *)(a1 + 56) = v14 | 1;
    goto LABEL_24;
  }
  if ( !*(_QWORD *)(a1 + 32) )
  {
    v12 = 2;
    *(_DWORD *)(a1 + 56) = v14 | 1;
    MiClearFilePointer(a1);
    goto LABEL_24;
  }
  v12 = 0;
  if ( (v14 & 0x20) == 0 )
  {
    goto LABEL_22;
  }
  MiImageUnused(a1, 1, (__int64)&v21);
  if ( (*(_DWORD *)(a1 + 56) & 0x20000) != 0 && ((*(_DWORD *)(a1 + 56) & 8) == 0 || (*(_DWORD *)(a1 + 56) & 0x20) == 0) )
  {
    v12 = 16;
  }
  if ( (*(_BYTE *)(a1 + 96) & 1) != 0 )
  {
    v12 = 16;
LABEL_53:
    *(_DWORD *)(a1 + 56) |= 4u;
    v18 = (LONG *)(a1 + 72);
    *(_QWORD *)(a1 + 40) = 1LL;
    if ( a2 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v18);
    }
    else
    {
      ExReleaseSpinLockExclusive(v18, a2);
    }
    goto LABEL_16;
  }
  if ( v12 == 16 )
  {
    goto LABEL_53;
  }
LABEL_16:
  if ( (*(_DWORD *)(a1 + 56) & 0x20000) != 0 && ((*(_DWORD *)(a1 + 56) & 8) == 0 || (*(_DWORD *)(a1 + 56) & 0x20) == 0) )
  {
    MiReturnImageBase((__int64)&v21);
    v21 = -1LL;
    v12 |= 4u;
    v22 = 0LL;
    MiPurgeImageSection(a1);
  }
  if ( (*(_BYTE *)(a1 + 96) & 1) != 0 )
  {
    v23[1] = 0LL;
    v27 = MiWalkImageRemoveDebuggerPatchesFromPage;
    v26 = 0LL;
    v23[0] = a1;
    v24 = 4;
    v25 = -1;
    MiWalkEntireImage((__int64)v23);
    MiDeleteDebuggerPatches(a1);
  }
  if ( v12 >= 0x10 )
  {
    v12 &= ~0x10u;
    v19 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
    *(_DWORD *)(a1 + 56) &= ~4u;
    a2 = v19;
    v20 = (*(_QWORD *)(a1 + 40))-- == 1LL;
    if ( !v20 || *(_QWORD *)(a1 + 24) )
    {
      v12 |= 8u;
    }
    else if ( !*(_QWORD *)(a1 + 32) )
    {
      *(_DWORD *)(a1 + 56) |= 1u;
      v12 = 2;
      MiImageUnused(a1, 1, (__int64)&v21);
      MiClearFilePointer(a1);
      goto LABEL_24;
    }
  }
  if ( (v12 & 8) != 0 )
  {
    v12 = v12 & 0xFFFFFFF2 | 4;
    goto LABEL_24;
  }
  if ( (v12 & 2) != 0 )
  {
    goto LABEL_24;
  }
LABEL_22:
  if ( (*(_DWORD *)(a1 + 56) & 0x40000) != 0 )
  {
    v12 |= 1u;
  }
  else
  {
    inserted = MiInsertUnusedSegment(a1);
  }
LABEL_24:
  if ( (v12 & 4) == 0 )
  {
    goto LABEL_27;
  }
  v11 = *(_QWORD *)(a1 + 80);
  v10 = (__int64 *)(a1 + 80);
  if ( v11 )
  {
    goto LABEL_4;
  }
LABEL_26:
  v12 &= ~4u;
LABEL_27:
  if ( v12 )
  {
    if ( (v12 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 40) = 1LL;
      MiCleanSection(a1, a2, 0);
    }
    else
    {
      v16 = (LONG *)(a1 + 72);
      if ( a2 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v16);
      }
      else
      {
        ExReleaseSpinLockExclusive(v16, a2);
      }
      MiSegmentDelete(a1);
    }
    goto LABEL_31;
  }
LABEL_28:
  v15 = (LONG *)(a1 + 72);
  if ( a2 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v15);
  }
  else
  {
    ExReleaseSpinLockExclusive(v15, a2);
  }
  MiReleaseControlAreaWaiters(v7);
  if ( qword_140E3DAC0 >= (unsigned __int64)qword_140E3C3E0 && MiShouldTrimUnusedSegments(&MiSystemPartition) )
  {
    for ( i = PsGetNextPartition(0LL); i; i = PsGetNextPartition(i) )
    {
      if ( *(_QWORD *)(*(_QWORD *)i + 2440LL) )
      {
        KeSetEvent((PRKEVENT)(*(_QWORD *)i + 2168LL), 0, 0);
      }
    }
  }
LABEL_31:
  if ( inserted )
  {
    MiReturnCrossPartitionSectionCharges(v9, v8, inserted);
  }
  MiReturnImageBase((__int64)&v21);
}
