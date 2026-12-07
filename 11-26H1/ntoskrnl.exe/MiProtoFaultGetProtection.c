/*
 * XREFs of MiProtoFaultGetProtection
 * Callers:
 *     MiCompleteProtoPteFault
 * Callees:
 *     KeYieldProcessorEx
 *     MiCanPfnOriginalPteBeLost
 *     MiCheckAndUpdateIoAttribution
 *     MiGetPagePrivilege
 *     MiGetSubsectionFromPte
 *     MiIsDriverPage
 *     MiReadPteShadow
 *     MiReleasePageFileInfo
 *     MiSetSubsectionModified
 *     MiUserPdeOrAbove
 */

void __fastcall MiProtoFaultGetProtection(__int64 a1)
{
  unsigned __int64 *v1; // r12
  __int64 v3; // rsi
  ULONG_PTR v4; // r13
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rbp
  unsigned __int64 v12; // rdi
  __int64 v13; // rdi
  signed __int64 v14; // rdi
  __int64 v15; // rsi
  int v16; // eax
  __int64 v17; // rsi
  unsigned __int64 v18; // r15
  int v19; // eax
  char PagePrivilege; // cl
  int v21; // edx
  __int64 v22; // rax
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v25; // rcx
  _KPROCESS *v26; // rdx
  void **AutoBoostState2; // rcx
  __int64 v28; // rbx
  __int64 v29; // rcx
  unsigned __int64 v30; // rsi
  __int64 v31; // rbp
  char v32; // dl
  int v33; // r15d
  __int64 PteShadow; // rax
  __int64 v35; // rax
  _DWORD *SubsectionFromPte; // rax
  __int64 v37[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v38; // [rsp+80h] [rbp+8h] BYREF
  __int64 v39; // [rsp+88h] [rbp+10h]

  v1 = *(unsigned __int64 **)a1;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = *(_QWORD *)(a1 + 32);
  v5 = **(_QWORD **)a1;
  v39 = *(_QWORD *)(*(_QWORD *)a1 + 56LL);
  v6 = (((v5 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v7 = *(_QWORD *)v6;
  if ( v6 >= 0xFFFFF6FB7DBED000uLL
    && v6 <= 0xFFFFF6FB7DBED7F8uLL
    && (v7 & 1) != 0
    && ((v7 & 0x20) == 0 || (v7 & 0x42) == 0)
    && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process->AddressPolicy != 1 )
    {
      if ( Process )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v25 = *(_QWORD *)(KernelWaitTime + 8 * (((((v5 & 0xFFFFFFFFFFFFLL) >> 9) & 0xFFFFFFF8) >> 3) & 0x1FF));
          if ( (v25 & 0x20) != 0 )
          {
            v7 |= 0x20uLL;
          }
          if ( (v25 & 0x42) != 0 )
          {
            v7 |= 0x42uLL;
          }
        }
      }
    }
  }
  v8 = *(_QWORD *)(v4 + 16);
  if ( (v7 & 0x400) != 0 && ((v7 >> 12) & 0x3FFFFFFFFFFLL) == 0x3FFFFFFFFFFLL )
  {
    v9 = (v7 >> 5) & 0x1F;
  }
  else
  {
    *(_DWORD *)(a1 + 64) |= 1u;
    v21 = *(_DWORD *)(a1 + 64);
    v22 = (v8 >> 5) & 0x1F;
    if ( (v7 & 8) != 0 )
    {
      LODWORD(v22) = 1;
    }
    LODWORD(v9) = v22;
    if ( (v21 & 0x40) != 0 && (v22 & 4) == 0 )
    {
      *(_DWORD *)(a1 + 64) = v21 & 0xFFFFFFBF;
    }
  }
  if ( (MiFlags & 0x20000) != 0
    && v5 >= 0xFFFF800000000000uLL
    && (v5 < 0xFFFFF68000000000uLL || v5 > 0xFFFFF6FFFFFFFFFFuLL)
    && (v9 & 2) != 0 )
  {
    PagePrivilege = MiGetPagePrivilege(v4, 2, 0LL);
    if ( (PagePrivilege & 1) != 0 )
    {
LABEL_81:
      LODWORD(v9) = 3;
LABEL_82:
      *(_DWORD *)(a1 + 64) &= ~0x40u;
      goto LABEL_5;
    }
    if ( (MiFlags & 0x40000) != 0 || *(__int64 *)(v4 + 40) >= 0 || (v8 & 0x400) != 0 )
    {
      if ( (PagePrivilege & 8) != 0 )
      {
        LODWORD(v9) = 1;
        goto LABEL_82;
      }
    }
    else if ( MiIsDriverPage(v6, 0) )
    {
      goto LABEL_81;
    }
    LODWORD(v9) = v9 & 0xFFFFFFFD;
    if ( !(_DWORD)v9 )
    {
      LODWORD(v9) = 1;
    }
  }
LABEL_5:
  v10 = *(_DWORD *)(v4 + 32);
  v11 = (unsigned int)v9 & 0xFFFFFFE7;
  *(_DWORD *)(a1 + 52) = v9;
  if ( (v10 & 0xC00000) != 0x400000 )
  {
    if ( (*(_DWORD *)(v4 + 32) & 0xC00000) != 0 )
    {
      if ( (*(_DWORD *)(v4 + 32) & 0xC00000) == 0x800000 )
      {
        v11 = (unsigned int)v11 | 0x18;
      }
    }
    else
    {
      v11 = (unsigned int)v11 | 8;
    }
  }
  v12 = ((v3 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v11] & 0xFFF0000000000E7FuLL;
  if ( v6 < 0xFFFFF68000000000uLL || v6 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v13 = v12 | 0x121;
    goto LABEL_8;
  }
  v17 = v12 | 0x21;
  if ( v6 >= 0xFFFFF6FB40000000uLL && v6 <= 0xFFFFF6FB7FFFFFFFuLL )
  {
    v17 = v6 == 0xFFFFF6FB7DBEDF68uLL ? v12 | 0x8000000000000021uLL : v12 & 0x7FFFFFFFFFFFFFDELL | 0x21;
    if ( (unsigned int)MiUserPdeOrAbove(v6, 0xFFFFF6FFFFFFFFFFuLL) )
    {
      v17 |= 4uLL;
    }
  }
  v18 = (__int64)(v6 << 25) >> 16;
  if ( v18 > 0xFFFF7FFFFFFFFFFFuLL )
  {
    if ( v18 >= 0xFFFFF68000000000uLL && v18 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      v13 = v17;
      goto LABEL_8;
    }
    if ( v18 < qword_140E2E200 || (v19 = HIBYTE(word_140E2DD04), v18 > qword_140E2E210) )
    {
      v19 = (unsigned __int8)word_140E2DD04;
    }
    v13 = v17;
  }
  else
  {
    v19 = HIBYTE(word_140E2DD04);
    v13 = v17 | 4;
    if ( v18 >= 0x7FFFFFFF0000LL )
    {
      v13 = v17;
    }
  }
  if ( v19 )
  {
    v13 |= 0x100uLL;
  }
LABEL_8:
  if ( (v11 & 5) == 4 && (int)v11 < 0 )
  {
    v13 |= 0x42uLL;
  }
  v14 = v13 & 0xFAFFFFFFFFFFFFFFuLL;
  v15 = v14 | 0xA00000000000000LL;
  v16 = *(_DWORD *)(a1 + 64);
  if ( (v11 & 5) == 4 && (v16 & 0x20) != 0 )
  {
    v16 |= 0x40u;
    *(_DWORD *)(a1 + 64) = v16;
  }
  if ( (v16 & 0x40) != 0 )
  {
    if ( *v1 < 0x7FFFFFFF0000LL )
    {
      if ( (v26 = KeGetCurrentThread()->ApcState.Process, v14 >= 0) && (v26[1].DirectoryTableBase & 0x1000000000LL) != 0
        || (AutoBoostState2 = (void **)v26[4].AutoBoostState2) != 0LL && AutoBoostState2[3] != AutoBoostState2 + 3 )
      {
        v16 &= ~0x40u;
        *(_DWORD *)(a1 + 64) = v16;
      }
    }
    if ( (v16 & 0x40) != 0 && (v9 & 5) != 5 )
    {
      v28 = *(_QWORD *)(v4 + 16);
      if ( (*(_DWORD *)(v4 + 32) & 0x100000) == 0 && (v28 & 0x400) == 0 && (v28 & 8) != 0 )
      {
        v29 = (*(_QWORD *)(v4 + 40) >> 43) & 0x3FFLL;
        v30 = 0LL;
        v38 = 0;
        v31 = *((_QWORD *)qword_140E2EF88 + v29);
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v38);
          }
          while ( *(__int64 *)(v4 + 24) < 0 );
        }
        v28 = *(_QWORD *)(v4 + 16);
        v32 = *(_BYTE *)(v4 + 34);
        if ( (v32 & 0x10) == 0 && (v28 & 0x400) == 0 )
        {
          if ( (v32 & 8) == 0 )
          {
            v37[0] = *(_QWORD *)(v4 + 16);
            if ( (v37[0] & 8) != 0 )
            {
              *(_QWORD *)(v4 + 16) &= ~8uLL;
              PteShadow = v37[0];
              if ( (unsigned __int64)v37 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v37 <= 0xFFFFF6FB7DBED7F8uLL )
              {
                PteShadow = MiReadPteShadow((unsigned __int64)v37, v37[0]);
              }
              v37[0] = PteShadow & 0xFFFFFFFFFFFFFFFBuLL;
              v30 = PteShadow & 0xFFFFFFFFFFFFFFFBuLL;
            }
          }
          v33 = *(_DWORD *)(v4 + 32);
          if ( *(__int64 *)(v4 + 40) < 0 && (*(_QWORD *)(v4 + 16) & 0x400000000000400LL) == 0x400 )
          {
            SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v4 + 16));
            if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20
              && (SubsectionFromPte[8] & 0x20000) == 0 )
            {
              KeBugCheckEx(0x1Au, 0x8840uLL, v4, 0LL, 1uLL);
            }
          }
          if ( *(__int64 *)(v4 + 40) < 0
            && (*(_DWORD *)(v4 + 16) & 0x400LL) != 0
            && (*(_QWORD *)(v4 + 24) & 0x4000000000000000LL) == 0 )
          {
            v35 = MiGetSubsectionFromPte(*(_QWORD *)(v4 + 16));
            if ( (*(_DWORD *)(*(_QWORD *)v35 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v35 + 152) & 1) == 0 )
            {
              MiSetSubsectionModified((__int64 *)v35, 0);
            }
          }
          if ( (v33 & 0x80000) != 0
            && MiCanPfnOriginalPteBeLost(v4)
            && (v33 & 0x100000) == 0
            && (*(_QWORD *)(v4 + 16) & 8LL) != 0 )
          {
            *(_QWORD *)(v4 + 16) &= ~8uLL;
          }
          *(_DWORD *)(v4 + 32) = v33 | 0x100000;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v30 )
        {
          MiReleasePageFileInfo(v31, v30, 1);
        }
      }
      v15 = v14 | 0xA00000000000042LL;
      if ( (v28 & 0x400) != 0 && (*(_DWORD *)(v39 + 184) & 0xF) != 1 )
      {
        MiCheckAndUpdateIoAttribution(v4);
      }
    }
  }
  *(_QWORD *)(a1 + 56) = v15;
}
