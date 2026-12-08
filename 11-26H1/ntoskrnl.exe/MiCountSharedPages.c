/*
 * XREFs of MiCountSharedPages
 * Callers:
 *     MiPerformVadSplitting
 *     MiPrepareImagePagesForHotPatch
 *     MiSectionProtectGetCharges
 * Callees:
 *     KeShouldYieldProcessor
 *     memset_0
 *     MiFastLockLeafPageTable
 *     MiGetAnyMultiplexedVm
 *     MiGetLeafVa
 *     MiGetProtoPteAddress
 *     MiGetPrototypePteDirect
 *     MiLockWorkingSetShared
 *     MiPteHasShadow
 *     MiPteNeedsCommitCharge
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MiCountSharedPages(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  int v3; // r13d
  __int64 v6; // r15
  __int64 p_Blink; // r12
  unsigned __int8 v8; // al
  unsigned __int64 v9; // rsi
  unsigned __int64 LeafVa; // rax
  char *AnyMultiplexedVm; // rbp
  int v12; // eax
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rdx
  __int64 v18; // rdi
  __int64 v19; // rdi
  unsigned __int64 PrototypePteDirect; // rdi
  __int64 *p_SchedulingGroup; // rax
  __int64 v22; // rcx
  unsigned __int64 MmInternal; // rax
  _KPROCESS *v25; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v27; // r8
  bool v28; // zf
  _KPROCESS *v29; // [rsp+20h] [rbp-138h]
  __int128 v30; // [rsp+28h] [rbp-130h] BYREF
  __int64 v31; // [rsp+38h] [rbp-120h]
  __int64 v32; // [rsp+40h] [rbp-118h] BYREF
  _KPROCESS *Process; // [rsp+48h] [rbp-110h]
  int v34; // [rsp+50h] [rbp-108h] BYREF
  unsigned int v35; // [rsp+54h] [rbp-104h] BYREF
  unsigned __int8 v36; // [rsp+59h] [rbp-FFh]
  char *v37; // [rsp+70h] [rbp-E8h]
  __int64 v38; // [rsp+78h] [rbp-E0h]
  __int64 v39; // [rsp+80h] [rbp-D8h]
  __int64 (__fastcall *v40)(__int64); // [rsp+100h] [rbp-58h]
  __int128 *v41; // [rsp+108h] [rbp-50h]
  unsigned __int8 v43; // [rsp+168h] [rbp+10h]

  v3 = *(_DWORD *)(a1 + 48);
  v6 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
  v29 = (_KPROCESS *)((char *)Process + 1024);
  v8 = MiLockWorkingSetShared((_KPROCESS *)((char *)Process + 1024));
  v43 = v8;
  v31 = (__int64)(a3 << 25) >> 16;
  while ( a2 <= a3 )
  {
    v30 = 0LL;
    memset_0(&v35, 0, 0xBCuLL);
    v34 = 4145;
    v9 = (__int64)(a2 << 25) >> 16;
    LeafVa = MiGetLeafVa(v9);
    if ( LeafVa < 0xFFFF800000000000uLL || LeafVa >= qword_140E2E200 && LeafVa <= qword_140E2E210 )
    {
      AnyMultiplexedVm = (char *)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
    }
    else
    {
      AnyMultiplexedVm = MiGetAnyMultiplexedVm(2);
    }
    v34 = 4149;
    v12 = MiFastLockLeafPageTable((__int64)AnyMultiplexedVm, v9, 0);
    if ( v12 )
    {
      LODWORD(v30) = v12 - 1;
      v13 = (((v9 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
      *((_QWORD *)&v30 + 1) = v13;
    }
    else
    {
      v13 = *((_QWORD *)&v30 + 1);
    }
    if ( v13 )
    {
      goto LABEL_9;
    }
    v37 = AnyMultiplexedVm;
    v41 = &v30;
    v38 = (__int64)(a2 << 25) >> 16;
    v35 = v35 & 0xFFFFFE3F | 0x40;
    v40 = MiGetNextPageTableTail;
    v36 = v43;
    v39 = v31;
    MiWalkPageTables((__int64)&v34);
    v13 = *((_QWORD *)&v30 + 1);
    if ( *((_QWORD *)&v30 + 1) )
    {
LABEL_9:
      v14 = (((v13 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
      v15 = a3 + 8;
    }
    else
    {
      v15 = a3 + 8;
      v14 = 0LL;
      v13 = a3 + 8;
    }
    if ( (v3 & 0x1C) != 8 || (v3 & 0x3E0) == 0x20 )
    {
      if ( (v3 & 0xA0) != 0xA0 )
      {
        v6 += (__int64)(v13 - a2) >> 3;
      }
      a2 = v13;
    }
    else if ( a2 < v13 )
    {
      do
      {
        v6 -= !MiPteNeedsCommitCharge(a1, a2) - 1LL;
        a2 += 8LL;
      }
      while ( a2 < v13 );
      p_Blink = (__int64)v29;
    }
    if ( a2 == v15 )
    {
      if ( v14 )
      {
        MiUnlockPageTableInternal(p_Blink, v14);
      }
      v8 = v43;
      break;
    }
    v16 = (__int64)(a2 << 25) >> 16;
    do
    {
      v17 = *(_QWORD *)a2;
      if ( a2 >= 0xFFFFF6FB7DBED000uLL
        && a2 <= 0xFFFFF6FB7DBED7F8uLL
        && (v17 & 1) != 0
        && ((v17 & 0x20) == 0 || (v17 & 0x42) == 0) )
      {
        v25 = MiPteHasShadow();
        if ( v25 )
        {
          KernelWaitTime = v25[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v27 = *(_QWORD *)(KernelWaitTime + 8 * ((a2 >> 3) & 0x1FF));
            if ( (v27 & 0x20) != 0 )
            {
              v17 |= 0x20uLL;
            }
            if ( (v27 & 0x42) != 0 )
            {
              v17 |= 0x42uLL;
            }
          }
        }
      }
      if ( !v17 )
      {
        v28 = !MiPteNeedsCommitCharge(a1, a2);
LABEL_56:
        if ( v28 )
        {
          goto LABEL_27;
        }
LABEL_26:
        ++v6;
        goto LABEL_27;
      }
      if ( (v17 & 1) != 0 )
      {
        if ( (v17 & 0x200) == 0 )
        {
          v18 = 48 * ((v17 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
          if ( *(__int64 *)(v18 + 40) < 0 )
          {
            v19 = *(_QWORD *)(v18 + 8);
            if ( (v19 | 0x8000000000000000uLL) == MiGetProtoPteAddress(a1, v16 >> 12, 0, &v32) )
            {
              goto LABEL_26;
            }
          }
        }
      }
      else if ( (v17 & 0x400) != 0 )
      {
        if ( (v17 & 0x400) != 0 && ((v17 >> 12) & 0x3FFFFFFFFFFLL) == 0x3FFFFFFFFFFLL )
        {
          v28 = (v17 & 0xA0) == 0xA0;
          goto LABEL_56;
        }
        PrototypePteDirect = MiGetPrototypePteDirect(v17);
        if ( PrototypePteDirect == MiGetProtoPteAddress(a1, v16 >> 12, 0, &v32) )
        {
          if ( (v3 & 0x1C) == 8 )
          {
            v6 -= !MiPteNeedsCommitCharge(a1, a2) - 1LL;
            goto LABEL_27;
          }
          goto LABEL_26;
        }
      }
LABEL_27:
      a2 += 8LL;
      if ( (a2 & 0xFFF) == 0 )
      {
        break;
      }
      v16 += 4096LL;
    }
    while ( a2 <= a3 );
    p_Blink = (__int64)v29;
    MiUnlockPageTableInternal((__int64)v29, v14);
    if ( (Process[2].ContextSwitches & 0xF) <= 5 )
    {
      p_SchedulingGroup = (__int64 *)&Process[2].SchedulingGroup;
      if ( (Process[2].ContextSwitches & 0xF) == 1 )
      {
        p_SchedulingGroup = &qword_140E37BC0;
      }
      v22 = *p_SchedulingGroup;
      MmInternal = (unsigned __int64)KeGetCurrentPrcb()->MmInternal;
      if ( MmInternal )
      {
        MmInternal = *(unsigned int *)(MmInternal + 324);
      }
      if ( (*(_DWORD *)((MmInternal << 6) + v22) & 0x40000000) != 0 )
      {
        goto LABEL_36;
      }
    }
    if ( KeShouldYieldProcessor() )
    {
LABEL_36:
      MiUnlockWorkingSetShared((__int64)v29, v43);
      v8 = MiLockWorkingSetShared(v29);
      v43 = v8;
    }
    else
    {
      v8 = v43;
    }
  }
  MiUnlockWorkingSetShared(p_Blink, v8);
  return v6;
}
