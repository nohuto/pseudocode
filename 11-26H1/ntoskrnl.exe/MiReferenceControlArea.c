/*
 * XREFs of MiReferenceControlArea
 * Callers:
 *     MiCreateImageOrDataSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     FsRtlReleaseFile
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeWaitForGate
 *     MiControlAreaRequiresCharge
 *     MiReleaseControlAreaWaiters
 *     MiRemoveUnusedSegment
 */

__int64 __fastcall MiReferenceControlArea(__int64 a1, __int64 a2, __int64 *a3)
{
  struct _FILE_OBJECT *v3; // r13
  bool v4; // zf
  struct _KTHREAD *p_ImageSectionObject; // rdi
  KIRQL v9; // al
  struct _KLOCK_ENTRIES *v10; // r9
  __int64 v11; // rbx
  KIRQL v12; // bp
  LONG *v13; // r12
  struct _KLOCK_ENTRIES *v14; // r9
  ULONG_PTR *v15; // r8
  ULONG_PTR **v16; // rax
  __int64 *v17; // rcx
  LONG *v18; // rcx
  __int64 v20; // rax
  LONG *v21; // rcx
  unsigned int v22; // ebx
  __int64 *v23; // rdx
  AutoBoost *v24; // rax
  struct AutoBoost::_AB_THREAD_ENTRY *v25; // rdx
  unsigned __int64 v26; // r14
  LONG *v27; // rcx
  struct _KLOCK_ENTRIES *v28; // r9
  int v29; // eax
  __int128 v30; // [rsp+20h] [rbp-58h] BYREF
  __int128 v31; // [rsp+30h] [rbp-48h] BYREF
  __int128 v32; // [rsp+40h] [rbp-38h] BYREF
  __int64 retaddr; // [rsp+78h] [rbp+0h]

  v3 = *(struct _FILE_OBJECT **)(a1 + 56);
  v4 = (*(_DWORD *)(a1 + 16) & 0x1000000) == 0;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  p_ImageSectionObject = (struct _KTHREAD *)&v3->SectionObjectPointer->ImageSectionObject;
  if ( v4 )
  {
    p_ImageSectionObject = (struct _KTHREAD *)v3->SectionObjectPointer;
  }
  while ( 1 )
  {
    v9 = ExAcquireSpinLockExclusive(&dword_140E2CB80);
    v11 = *(_QWORD *)&p_ImageSectionObject->Header.Lock;
    v12 = v9;
    if ( !*(_QWORD *)&p_ImageSectionObject->Header.Lock )
    {
      *(_QWORD *)&p_ImageSectionObject->Header.Lock = a2;
      v20 = KeAbPreAcquire((__int64)p_ImageSectionObject, 0LL, 0LL, v10);
      if ( v20 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          *(_BYTE *)(v20 + 33) |= 2u;
        }
        else
        {
          *(_BYTE *)(v20 + 10) = 1;
        }
      }
      if ( v12 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
      }
      else
      {
        ExReleaseSpinLockExclusive(&dword_140E2CB80, v12);
      }
      *a3 = a2;
      return 0LL;
    }
    v13 = (LONG *)(v11 + 72);
    if ( ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v11 + 72)) )
    {
      break;
    }
    if ( v12 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E2CB80, v12);
    }
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    dword_140E2CB80 = 0;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E2CB80, retaddr);
  }
  v15 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v11 + 60) & 0x3FF));
  v16 = *(ULONG_PTR ***)(a1 + 176);
  if ( v16 )
  {
    if ( *v16 == v15 && ((*(_DWORD *)a1 & 0x200000) != 0) == (BYTE1(*(_DWORD *)(v11 + 56)) & 1) )
    {
      goto LABEL_11;
    }
    *(_DWORD *)a1 |= 0x400000u;
LABEL_38:
    v22 = -1073740682;
    if ( v12 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v13);
    }
    else
    {
      ExReleaseSpinLockExclusive(v13, v12);
    }
LABEL_31:
    if ( (*(_DWORD *)a1 & 1) == 0 )
    {
      KeGetCurrentThread()[1].TrapFrame = *(_KTRAP_FRAME **)(a1 + 184);
      FsRtlReleaseFile(v3);
      *(_DWORD *)a1 &= ~2u;
    }
    return v22;
  }
  if ( (*(_DWORD *)(v11 + 56) & 0x100) != 0 )
  {
    if ( v15 == *((ULONG_PTR **)qword_140E2EF88
                + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink)) )
    {
      goto LABEL_11;
    }
    if ( (*(_DWORD *)a1 & 1) != 0 )
    {
LABEL_10:
      if ( (*(_DWORD *)a1 & 0x800000) != 0 )
      {
        goto LABEL_11;
      }
      v29 = *(_DWORD *)a1 | 0x800000;
    }
    else
    {
      v29 = *(_DWORD *)a1 | 0x400000;
    }
    *(_DWORD *)a1 = v29;
    goto LABEL_38;
  }
  if ( v15 != &MiSystemPartition )
  {
    goto LABEL_10;
  }
LABEL_11:
  if ( !(*(_DWORD *)(v11 + 56) & 1 | ((*(_DWORD *)(v11 + 56) & 2) != 0)) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0
      && (*(_DWORD *)(a1 + 20) & 0x100000) != 0
      && !(unsigned int)MiControlAreaRequiresCharge(v11, 2LL) )
    {
      v21 = (LONG *)(v11 + 72);
      if ( v12 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v21);
      }
      else
      {
        ExReleaseSpinLockExclusive(v21, v12);
      }
      v22 = -1073740277;
      goto LABEL_31;
    }
    v17 = *(__int64 **)(v11 + 80);
    if ( v17 )
    {
      do
      {
        v23 = (__int64 *)*v17;
        if ( (v17[1] & 4) != 0 )
        {
          *((_DWORD *)v17 + 3) = 1;
        }
        v17 = v23;
      }
      while ( v23 );
    }
    ++*(_QWORD *)(v11 + 24);
    MiRemoveUnusedSegment(v11);
    if ( (*(_DWORD *)a1 & 1) != 0 )
    {
      *(_DWORD *)(v11 + 56) |= 0x8000u;
    }
    else
    {
      ++*(_QWORD *)(v11 + 48);
    }
    v18 = (LONG *)(v11 + 72);
    if ( v12 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v18);
    }
    else
    {
      ExReleaseSpinLockExclusive(v18, v12);
    }
    MiReleaseControlAreaWaiters(0LL);
    *a3 = v11;
    return 0LL;
  }
  v24 = (AutoBoost *)KeAbPreAcquire((__int64)p_ImageSectionObject, 0LL, 0LL, v14);
  v26 = (unsigned __int64)v24;
  if ( v24 )
  {
    KeAbPreWait(v24, v25);
  }
  WORD4(v31) = 263;
  *((_QWORD *)&v32 + 1) = &v32;
  *(_QWORD *)&v32 = &v32;
  v27 = (LONG *)(v11 + 72);
  BYTE10(v31) = 6;
  HIDWORD(v31) = 0;
  DWORD2(v30) = 1;
  *(_QWORD *)&v30 = *(_QWORD *)(v11 + 80);
  *(_QWORD *)(v11 + 80) = &v30;
  if ( v12 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v27);
  }
  else
  {
    ExReleaseSpinLockExclusive(v27, v12);
  }
  if ( (*(_DWORD *)a1 & 1) == 0 )
  {
    KeGetCurrentThread()[1].TrapFrame = *(_KTRAP_FRAME **)(a1 + 184);
    FsRtlReleaseFile(v3);
    *(_DWORD *)a1 &= ~2u;
  }
  KeWaitForGate((__int64)&v31 + 8, 18, 0);
  if ( v26 )
  {
    KeAbPreAcquire((__int64)p_ImageSectionObject, v26, 0LL, v28);
    KeAbPostReleaseEx(p_ImageSectionObject, v26);
  }
  *a3 = 0LL;
  return 3221226029LL;
}
