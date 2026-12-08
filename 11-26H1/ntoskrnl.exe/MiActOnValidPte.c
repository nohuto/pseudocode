/*
 * XREFs of MiActOnValidPte
 * Callers:
 *     MiActOnPte
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeYieldProcessorEx
 *     MI_IS_RESET_PTE
 *     MiCanPfnOriginalPteBeLost
 *     MiDemoteCombinedPte
 *     MiGetSubsectionFromPte
 *     MiGetVaAge
 *     MiLockLeafPage
 *     MiRotatedToFrameBuffer
 *     MiSetSubsectionModified
 *     MiSetVaAgeListEx
 *     MiUpdatePageFileHighInPte
 *     MiUpdatePfnPriority
 *     MiUpdateWsleAge
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiActOnValidPte(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int64 *v3; // r15
  int v4; // r13d
  unsigned __int64 v5; // r12
  _KPROCESS *Process; // rdx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rax
  __int64 v9; // r15
  ULONG_PTR v10; // rdi
  unsigned __int64 v11; // r13
  _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK *IdealProcessorAssignmentBlock; // rbp
  __int64 p_Blink; // rbp
  char v15; // al
  char v16; // al
  int v17; // r10d
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // r12
  __int64 v22; // rcx
  char VaAge; // al
  char updated; // r8
  __int64 v25; // r8
  __int64 v26; // rcx
  _KPROCESS *v27; // r8
  unsigned __int64 KernelWaitTime; // r8
  __int64 v29; // r8
  int v30; // r14d
  int v31; // ebx
  int v32; // r8d
  unsigned int v33; // ebp
  __int64 v34; // rax
  _DWORD *SubsectionFromPte; // rax
  unsigned __int64 v36; // [rsp+30h] [rbp-58h] BYREF
  __int64 v37; // [rsp+38h] [rbp-50h]
  __int64 v38; // [rsp+40h] [rbp-48h]
  _KSCHEDULING_GROUP_POLICY v39; // [rsp+90h] [rbp+8h] BYREF
  int v40; // [rsp+98h] [rbp+10h]
  unsigned __int64 *v41; // [rsp+A0h] [rbp+18h]
  _KPROCESS *v42; // [rsp+A8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 64);
  v3 = *(unsigned __int64 **)(a1 + 32);
  v4 = *(_DWORD *)(a1 + 56);
  v5 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)a1 = 0;
  v38 = v1;
  v40 = v4;
  v41 = v3;
  Process = KeGetCurrentThread()->ApcState.Process;
  v42 = Process;
  if ( v3 )
  {
    v10 = MiLockLeafPage(v3, 0);
    if ( v10 )
    {
      v7 = *v3;
      if ( (*v3 & 1) != 0 )
      {
        goto LABEL_13;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    *(_DWORD *)a1 = 2;
    return 3221226029LL;
  }
  v7 = *(_QWORD *)(a1 + 40);
  v8 = (v7 >> 12) & 0xFFFFFFFFFFLL;
  if ( v8 > qword_140E2DB60 )
  {
    return 3221226548LL;
  }
  v37 = *(_QWORD *)(a1 + 48);
  v9 = 48 * v8;
  if ( ((*(_QWORD *)(48 * v8 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
  {
    return 3221226548LL;
  }
  v10 = v9 - 0x220000000000LL;
  if ( *(__int64 *)(v9 - 0x21FFFFFFFFF8LL) <= 0 || (*(_QWORD *)(v10 + 40) & 0x10000000000LL) != 0 )
  {
    if ( Process[1].IdealProcessorAssignmentBlock )
    {
      v11 = *(_QWORD *)(v9 - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL;
      ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)&Process[2].ActiveProcessors[4].StaticBitmap[27]);
      IdealProcessorAssignmentBlock = v42[1].IdealProcessorAssignmentBlock;
      while ( IdealProcessorAssignmentBlock )
      {
        if ( v11 > *(_QWORD *)&IdealProcessorAssignmentBlock->ThreadSeed[8] )
        {
          IdealProcessorAssignmentBlock = *(_KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK **)&IdealProcessorAssignmentBlock->Breakpoints.High.0;
        }
        else
        {
          if ( v11 >= *(_QWORD *)&IdealProcessorAssignmentBlock->ThreadSeed[4] )
          {
            break;
          }
          IdealProcessorAssignmentBlock = *(_KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK **)&IdealProcessorAssignmentBlock->ExpectedConcurrencyCount.0;
        }
      }
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&v42[2].ActiveProcessors[4].StaticBitmap[27]);
      if ( IdealProcessorAssignmentBlock )
      {
        return 3221226548LL;
      }
    }
  }
  else
  {
    if ( v4 == 1 )
    {
      return 3221226548LL;
    }
    if ( !v4 )
    {
      return 274LL;
    }
  }
  v39.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v39);
    }
    while ( *(__int64 *)(v9 - 0x21FFFFFFFFE8LL) < 0 );
  }
  v4 = v40;
  if ( (*(_DWORD *)(v37 + 48) & 0x1C) == 0x10 && MiRotatedToFrameBuffer(v5) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v9 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
    return 3221226548LL;
  }
  v3 = v41;
LABEL_13:
  p_Blink = (__int64)&v42[2].ReadyListHead.Blink;
  if ( v4 == 2 )
  {
    updated = MiUpdatePfnPriority(v10, v38, v3 == 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( !v3 )
    {
      if ( updated != -1 )
      {
        MiUpdateWsleAge(p_Blink, v5, updated);
      }
      v25 = *(_QWORD *)(v10 + 8);
      if ( v25 > 0 && (*(_QWORD *)(v10 + 40) & 0x10000000000LL) == 0 )
      {
        MiDemoteCombinedPte(p_Blink, v5, v25 | 0x8000000000000000uLL);
      }
    }
    return 0LL;
  }
  v15 = *(_BYTE *)(v10 + 34);
  if ( (v15 & 8) != 0 )
  {
    v33 = -1073740748;
LABEL_89:
    _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    return v33;
  }
  v16 = v15 & 0x10;
  if ( v4 == 1 )
  {
    if ( !v16 && ((v30 = 0, v3) || (v7 & 0x42) == 0) || (v30 = -1073740748, !v16) )
    {
      if ( (*(_DWORD *)(v10 + 16) & 8LL) == 0 )
      {
        v31 = *(_DWORD *)(v10 + 32);
        v32 = 1024;
        if ( *(__int64 *)(v10 + 40) < 0 && (*(_QWORD *)(v10 + 16) & 0x400000000000400LL) == 0x400 )
        {
          SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v10 + 16));
          if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20
            && (SubsectionFromPte[8] & 0x20000) == 0 )
          {
            KeBugCheckEx(0x1Au, 0x8840uLL, v10, 0LL, 1uLL);
          }
        }
        if ( *(__int64 *)(v10 + 40) < 0
          && (*(_DWORD *)(v10 + 16) & v32) != 0
          && (*(_QWORD *)(v10 + 24) & 0x4000000000000000LL) == 0 )
        {
          v34 = MiGetSubsectionFromPte(*(_QWORD *)(v10 + 16));
          if ( (*(_DWORD *)(*(_QWORD *)v34 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v34 + 152) & 1) == 0 )
          {
            MiSetSubsectionModified((__int64 *)v34, 0);
          }
        }
        if ( (v31 & 0x80000) != 0
          && MiCanPfnOriginalPteBeLost(v10)
          && (v31 & 0x100000) == 0
          && (*(_QWORD *)(v10 + 16) & 8LL) != 0 )
        {
          *(_QWORD *)(v10 + 16) &= ~8uLL;
        }
        *(_DWORD *)(v10 + 32) = v31 | 0x100000;
      }
    }
    if ( MI_IS_RESET_PTE(*(_QWORD *)(v10 + 16)) )
    {
      *(_QWORD *)(v10 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v10 + 16), 0);
    }
    else
    {
      v30 = -1073740748;
    }
    v33 = v30;
    goto LABEL_89;
  }
  if ( v16 )
  {
    v17 = *(_DWORD *)(v10 + 32);
    if ( (v17 & 0x80000) != 0
      && MiCanPfnOriginalPteBeLost(v10)
      && (v17 & 0x100000) == 0
      && (*(_QWORD *)(v10 + 16) & 8LL) != 0 )
    {
      *(_QWORD *)(v10 + 16) &= ~8uLL;
    }
    *(_DWORD *)(v10 + 32) = v17 & 0xFFEFFFFF;
  }
  v18 = *(_QWORD *)(v10 + 16);
  if ( (v18 & 8) != 0 )
  {
    *(_QWORD *)(v10 + 16) &= ~8uLL;
  }
  else
  {
    v18 &= -(__int64)((v18 & 4) != 0);
  }
  *(_QWORD *)(a1 + 16) = v18;
  if ( v18 )
  {
    *(_QWORD *)(a1 + 8) = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v10 + 40) >> 43) & 0x3FFLL));
  }
  v19 = *(_QWORD *)(v10 + 16);
  if ( v19 && qword_140E2DB00 )
  {
    if ( (v19 & 0x10) != 0 )
    {
      LODWORD(v19) = v19 & 0xFFFFFFEF;
    }
    else
    {
      LODWORD(v19) = qword_140E2DB08 & v19;
    }
  }
  if ( qword_140E2DB00 )
  {
    if ( (qword_140E2DB00 & ((unsigned int)v19 | 0x100000000LL)) != 0 )
    {
      v20 = (unsigned int)v19 | 0x100000010LL;
    }
    else
    {
      v20 = (unsigned int)v19 | (unsigned __int64)qword_140E2DB00 | 0x100000000LL;
    }
  }
  else
  {
    v20 = (unsigned int)v19 | 0x100000000LL;
  }
  v36 = v20;
  if ( (unsigned __int64)&v36 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)&v36 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v26 = v20;
    if ( (v20 & 1) != 0 && ((v20 & 0x20) == 0 || (v20 & 0x42) == 0) && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      v27 = KeGetCurrentThread()->ApcState.Process;
      if ( v27->AddressPolicy != 1 )
      {
        KernelWaitTime = v27[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v29 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)&v36 >> 3) & 0x1FF));
          if ( (v29 & 0x20) != 0 )
          {
            v26 = v20 | 0x20;
          }
          v20 = v26 | 0x42;
          if ( (v29 & 0x42) == 0 )
          {
            v20 = v26;
          }
        }
      }
    }
  }
  v36 = v20 & 0xFFFFFFFFFFFFFFFBuLL;
  *(_QWORD *)(v10 + 16) = v20 & 0xFFFFFFFFFFFFFFFBuLL;
  _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v3 || (v7 & 0x42) == 0 )
  {
    return 0LL;
  }
  MiWriteValidPteNewProtection(v5, v7 & 0xFFFFFFFFFFFFFF9DuLL);
  v21 = (__int64)(v5 << 25) >> 16;
  VaAge = MiGetVaAge(v22, v21);
  if ( (unsigned __int8)VaAge < 7u && VaAge != 1 )
  {
    MiSetVaAgeListEx(p_Blink, v21, 1u, 1u, 0);
  }
  return 3221225505LL;
}
