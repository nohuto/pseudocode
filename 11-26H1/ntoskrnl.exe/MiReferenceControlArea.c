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
  __int64 v10; // rbx
  KIRQL v11; // bp
  LONG *v12; // r12
  ULONG_PTR *v13; // r8
  ULONG_PTR **v14; // rax
  __int64 *v15; // rcx
  LONG *v16; // rcx
  __int64 v18; // rax
  LONG *v19; // rcx
  unsigned int v20; // ebx
  __int64 *v21; // rdx
  AutoBoost *v22; // rax
  struct AutoBoost::_AB_THREAD_ENTRY *v23; // rdx
  LegacyAutoBoost *v24; // r14
  LONG *v25; // rcx
  int v26; // eax
  __int128 v27; // [rsp+20h] [rbp-58h] BYREF
  __int128 v28; // [rsp+30h] [rbp-48h] BYREF
  __int128 v29; // [rsp+40h] [rbp-38h] BYREF
  __int64 retaddr; // [rsp+78h] [rbp+0h]

  v3 = *(struct _FILE_OBJECT **)(a1 + 56);
  v4 = (*(_DWORD *)(a1 + 16) & 0x1000000) == 0;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  p_ImageSectionObject = (struct _KTHREAD *)&v3->SectionObjectPointer->ImageSectionObject;
  if ( v4 )
  {
    p_ImageSectionObject = (struct _KTHREAD *)v3->SectionObjectPointer;
  }
  while ( 1 )
  {
    v9 = ExAcquireSpinLockExclusive(&dword_140E2CB80);
    v10 = *(_QWORD *)&p_ImageSectionObject->Header.Lock;
    v11 = v9;
    if ( !*(_QWORD *)&p_ImageSectionObject->Header.Lock )
    {
      *(_QWORD *)&p_ImageSectionObject->Header.Lock = a2;
      v18 = KeAbPreAcquire(p_ImageSectionObject, 0LL);
      if ( v18 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          *(_BYTE *)(v18 + 33) |= 2u;
        }
        else
        {
          *(_BYTE *)(v18 + 10) = 1;
        }
      }
      if ( v11 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
      }
      else
      {
        ExReleaseSpinLockExclusive(&dword_140E2CB80, v11);
      }
      *a3 = a2;
      return 0LL;
    }
    v12 = (LONG *)(v10 + 72);
    if ( ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v10 + 72)) )
    {
      break;
    }
    if ( v11 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E2CB80, v11);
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
  v13 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v10 + 60) & 0x3FF));
  v14 = *(ULONG_PTR ***)(a1 + 176);
  if ( v14 )
  {
    if ( *v14 == v13 && ((*(_DWORD *)a1 & 0x200000) != 0) == (BYTE1(*(_DWORD *)(v10 + 56)) & 1) )
    {
      goto LABEL_11;
    }
    *(_DWORD *)a1 |= 0x400000u;
LABEL_38:
    v20 = -1073740682;
    if ( v11 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v12);
    }
    else
    {
      ExReleaseSpinLockExclusive(v12, v11);
    }
LABEL_31:
    if ( (*(_DWORD *)a1 & 1) == 0 )
    {
      KeGetCurrentThread()[1].TrapFrame = *(_KTRAP_FRAME **)(a1 + 184);
      FsRtlReleaseFile(v3);
      *(_DWORD *)a1 &= ~2u;
    }
    return v20;
  }
  if ( (*(_DWORD *)(v10 + 56) & 0x100) != 0 )
  {
    if ( v13 == *((ULONG_PTR **)qword_140E2EF88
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
      v26 = *(_DWORD *)a1 | 0x800000;
    }
    else
    {
      v26 = *(_DWORD *)a1 | 0x400000;
    }
    *(_DWORD *)a1 = v26;
    goto LABEL_38;
  }
  if ( v13 != &MiSystemPartition )
  {
    goto LABEL_10;
  }
LABEL_11:
  if ( !(*(_DWORD *)(v10 + 56) & 1 | ((*(_DWORD *)(v10 + 56) & 2) != 0)) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0
      && (*(_DWORD *)(a1 + 20) & 0x100000) != 0
      && !(unsigned int)MiControlAreaRequiresCharge(v10, 2LL) )
    {
      v19 = (LONG *)(v10 + 72);
      if ( v11 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v19);
      }
      else
      {
        ExReleaseSpinLockExclusive(v19, v11);
      }
      v20 = -1073740277;
      goto LABEL_31;
    }
    v15 = *(__int64 **)(v10 + 80);
    if ( v15 )
    {
      do
      {
        v21 = (__int64 *)*v15;
        if ( (v15[1] & 4) != 0 )
        {
          *((_DWORD *)v15 + 3) = 1;
        }
        v15 = v21;
      }
      while ( v21 );
    }
    ++*(_QWORD *)(v10 + 24);
    MiRemoveUnusedSegment(v10);
    if ( (*(_DWORD *)a1 & 1) != 0 )
    {
      *(_DWORD *)(v10 + 56) |= 0x8000u;
    }
    else
    {
      ++*(_QWORD *)(v10 + 48);
    }
    v16 = (LONG *)(v10 + 72);
    if ( v11 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v16);
    }
    else
    {
      ExReleaseSpinLockExclusive(v16, v11);
    }
    MiReleaseControlAreaWaiters(0LL);
    *a3 = v10;
    return 0LL;
  }
  v22 = (AutoBoost *)KeAbPreAcquire(p_ImageSectionObject, 0LL);
  v24 = v22;
  if ( v22 )
  {
    KeAbPreWait(v22, v23);
  }
  WORD4(v28) = 263;
  *((_QWORD *)&v29 + 1) = &v29;
  *(_QWORD *)&v29 = &v29;
  v25 = (LONG *)(v10 + 72);
  BYTE10(v28) = 6;
  HIDWORD(v28) = 0;
  DWORD2(v27) = 1;
  *(_QWORD *)&v27 = *(_QWORD *)(v10 + 80);
  *(_QWORD *)(v10 + 80) = &v27;
  if ( v11 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v25);
  }
  else
  {
    ExReleaseSpinLockExclusive(v25, v11);
  }
  if ( (*(_DWORD *)a1 & 1) == 0 )
  {
    KeGetCurrentThread()[1].TrapFrame = *(_KTRAP_FRAME **)(a1 + 184);
    FsRtlReleaseFile(v3);
    *(_DWORD *)a1 &= ~2u;
  }
  KeWaitForGate((char *)&v28 + 8, 18LL);
  if ( v24 )
  {
    KeAbPreAcquire(p_ImageSectionObject, v24);
    KeAbPostReleaseEx(p_ImageSectionObject, (unsigned __int64)v24);
  }
  *a3 = 0LL;
  return 3221226029LL;
}
