/*
 * XREFs of MiLockStealUserVm
 * Callers:
 *     MiInitializePageTradePacket
 * Callees:
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     Feature_2227935547__private_IsEnabledNoReportingNoInline
 *     KeForceAttachProcess
 *     KiLowerIrqlProcessIrqlFlags
 *     MiFastLockLeafPageTable
 *     MiGetPageTablePfnBuddyRaw
 *     MiGetTopLevelPfn
 *     MiLocateAddress
 *     MiLockLowestValidPageTableEx
 *     MiLockVadTree
 *     MiLockWorkingSetExclusive
 *     MiLockWorkingSetShared
 *     MiReadPteShadow
 *     MiRotatedToFrameBuffer
 *     MiSmallVaStillMapsFrame
 *     MiUnlockStealVm
 *     MiUnlockVadTree
 *     MiVadPagesTradable
 */

__int64 __fastcall MiLockStealUserVm(__int64 a1, ULONG_PTR a2, unsigned __int8 a3, unsigned __int64 a4, __int64 *a5)
{
  unsigned __int64 v5; // rdi
  unsigned __int64 v7; // r12
  __int64 v8; // rbx
  int v9; // r13d
  _BYTE *v10; // r15
  _BYTE *v11; // rdx
  int v12; // r8d
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r14
  __int64 TopLevelPfn; // rax
  PEPROCESS PageTablePfnBuddyRaw; // rax
  __int64 v17; // r8
  PEPROCESS v18; // rbp
  volatile _KAFFINITY_EX *ActiveProcessors; // rcx
  struct _LIST_ENTRY *Address; // rbp
  unsigned int v22; // edi
  char v23; // al
  int IsEnabledNoReportingNoInline; // r15d
  volatile signed __int32 *v25; // rax
  int v26; // eax
  volatile signed __int64 *v27; // rdx
  __int64 *v28; // rcx
  unsigned __int64 v29; // r12
  volatile signed __int64 *v30; // rax
  unsigned __int64 PteShadow; // rax
  char v32; // cl
  unsigned int Flink; // eax
  __int64 v34; // r8
  __int64 v35; // r11
  unsigned __int64 v36; // r9
  int v37; // edi
  _WORD *v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // [rsp+20h] [rbp-68h]
  __int64 v42; // [rsp+28h] [rbp-60h]
  unsigned __int64 v43; // [rsp+30h] [rbp-58h]
  unsigned __int64 v44; // [rsp+38h] [rbp-50h]
  unsigned __int64 v45; // [rsp+40h] [rbp-48h]
  __int64 v46; // [rsp+48h] [rbp-40h]
  __int64 retaddr; // [rsp+88h] [rbp+0h]
  __int64 p_Blink; // [rsp+98h] [rbp+10h]

  v5 = a3;
  v42 = 0LL;
  v7 = (__int64)(a4 << 25) >> 16;
  if ( v7 < 0xFFFFF68000000000uLL || v7 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v8 = (__int64)a5;
    v9 = 0;
    v10 = a5 + 8;
    *((_BYTE *)a5 + 64) = 0;
    if ( v7 < 0xFFFFF68000000000uLL )
    {
      goto LABEL_8;
    }
  }
  else
  {
    v8 = (__int64)a5;
    v9 = 1;
    v10 = a5 + 8;
    *((_BYTE *)a5 + 64) = 0;
  }
  v11 = v10;
  v12 = v9;
  v13 = (__int64)(a4 << 25) >> 16;
  do
  {
    v9 = v12;
    v10 = v11;
    if ( v13 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      break;
    }
    v13 = (__int64)(v13 << 25) >> 16;
  }
  while ( v13 >= 0xFFFFF68000000000uLL );
LABEL_8:
  v14 = (__int64)(a2 + 0x220000000000LL) / 48;
  v41 = *(_QWORD *)(a2 + 40) & 0xFFFFFFFFFFLL;
  if ( v41 == v14 )
  {
    _InterlockedIncrement(&dword_140EF9544);
  }
  TopLevelPfn = MiGetTopLevelPfn(a2);
  PageTablePfnBuddyRaw = MiGetPageTablePfnBuddyRaw(TopLevelPfn);
  v18 = PageTablePfnBuddyRaw;
  if ( v17 != a2 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( PageTablePfnBuddyRaw != PsIdleProcess )
  {
    if ( v41 == v14 && (PageTablePfnBuddyRaw[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
    {
      _InterlockedIncrement(&dword_140EF9598);
      _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      goto LABEL_25;
    }
    p_Blink = (__int64)&PageTablePfnBuddyRaw[2].ReadyListHead.Blink;
    if ( PageTablePfnBuddyRaw != KeGetCurrentThread()->ApcState.Process || KeGetCurrentThread()->ApcStateIndex == 1 )
    {
      if ( !ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 21384)) )
      {
        _InterlockedIncrement(&dword_140EF95A4);
        _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        goto LABEL_25;
      }
      if ( (HIDWORD(v18[1].DirectoryTableBase) & 0xC00u) < 0xC00
        || v18[2].ActiveProcessors->StaticBitmap[8]
        || *(_QWORD *)&v18[2].StackCount.Value <= 1uLL )
      {
        LODWORD(a5) = 0;
      }
      else
      {
        ActiveProcessors = v18[2].ActiveProcessors;
        LODWORD(a5) = 1;
        ++LODWORD(ActiveProcessors->StaticBitmap[6]);
      }
      _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
      {
        *(_DWORD *)(a1 + 21384) = 0;
      }
      else
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(a1 + 21384), retaddr);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v5);
      }
      __writecr8(v5);
      if ( !(_DWORD)a5 )
      {
        _InterlockedIncrement(&dword_140EF95A8);
        return 1LL;
      }
      *(_QWORD *)(v8 + 56) = (char *)v18 + 1024;
      if ( v18 != KeGetCurrentThread()->ApcState.Process )
      {
        *v10 = 1;
        KeForceAttachProcess(v18, (_OWORD *)(v8 + 72), 0);
      }
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v5 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v5);
        }
        __writecr8(v5);
      }
    }
    Address = 0LL;
    *(_QWORD *)(v8 + 32) = 0LL;
    v22 = 2;
    *(_QWORD *)(v8 + 40) = 0LL;
    *(_QWORD *)(v8 + 24) = p_Blink;
    if ( v9 )
    {
      *(_BYTE *)(v8 + 37) = 1;
      v23 = MiLockWorkingSetExclusive(p_Blink);
    }
    else
    {
      v23 = MiLockWorkingSetShared(p_Blink);
    }
    *(_BYTE *)(v8 + 36) = v23;
    IsEnabledNoReportingNoInline = Feature_2227935547__private_IsEnabledNoReportingNoInline();
    if ( (*(_DWORD *)(v8 + 8) & 8) == 0 )
    {
      MiLockVadTree(1);
      Address = MiLocateAddress(v7);
      MiUnlockVadTree(1, 0x11u);
      if ( !Address )
      {
        _InterlockedIncrement(&dword_140EF95AC);
        goto LABEL_62;
      }
      if ( !IsEnabledNoReportingNoInline && !MiVadPagesTradable((__int64)Address) )
      {
        if ( ((__int64)Address[3].Flink & 0x1C) != 0x10 )
        {
          goto LABEL_60;
        }
        *(_DWORD *)(v8 + 8) |= 0x400u;
      }
    }
    if ( v9 )
    {
      if ( !(unsigned int)MiSmallVaStillMapsFrame(v7, (__int64)(a2 + 0x220000000000LL) / 48) )
      {
        v25 = (volatile signed __int32 *)&unk_140EF95BC;
        v22 = (v41 != v14) + 1;
        if ( v41 != v14 )
        {
          v25 = (volatile signed __int32 *)&unk_140EF95B8;
        }
        _InterlockedIncrement(v25);
        goto LABEL_62;
      }
      v29 = a4;
    }
    else
    {
      a5 = 0LL;
      if ( v7 >= 0xFFFFF68000000000uLL && v7 <= 0xFFFFF6FFFFFFFFFFuLL )
      {
        goto LABEL_68;
      }
      v26 = MiFastLockLeafPageTable(p_Blink, v7, 0);
      if ( !v26 )
      {
        goto LABEL_68;
      }
      v43 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v44 = ((v43 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v45 = ((v44 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v46 = ((v45 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v27 = (volatile signed __int64 *)*(&v43 + v26);
      v28 = (__int64 *)*(&v42 + v26);
      a5 = v28;
      if ( v27 )
      {
        v29 = a4;
      }
      else
      {
LABEL_68:
        v29 = a4;
        v30 = MiLockLowestValidPageTableEx(p_Blink, a4, (unsigned __int64 *)&a5, 0);
        v28 = a5;
        v27 = v30;
      }
      *(_QWORD *)(v8 + 40) = v27;
      if ( v28 != (__int64 *)v29 )
      {
        goto LABEL_62;
      }
      PteShadow = *v28;
      if ( (unsigned __int64)v28 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v28 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow((unsigned __int64)v28, *v28);
      }
      if ( (PteShadow & 1) == 0 || ((PteShadow >> 12) & 0xFFFFFFFFFFLL) != v14 )
      {
        goto LABEL_62;
      }
    }
    if ( v14 > qword_140E2DB60
      || ((*(_QWORD *)(48 * v14 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0
      || ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FF) != *(_WORD *)a1
      || *(__int64 *)(a2 + 40) < 0
      || (*(_QWORD *)(a2 + 40) & 0x20000000000000LL) != 0
      || (*(_DWORD *)v8 & 0x410000) != 0x410000
      && byte_140E3C0E6
      && (v32 = *(_BYTE *)(qword_140E3D480 + 2 * (v14 >> 9))) != 0
      && v32 != 10 )
    {
LABEL_62:
      MiUnlockStealVm(v8);
      _InterlockedIncrement(&dword_140EF955C);
      return v22;
    }
    if ( IsEnabledNoReportingNoInline && Address && !MiVadPagesTradable((__int64)Address) )
    {
      if ( ((__int64)Address[3].Flink & 0x1C) != 0x10 )
      {
        goto LABEL_60;
      }
      *(_DWORD *)(v8 + 8) |= 0x400u;
    }
    if ( (*(_DWORD *)v8 & 0x800000) != 0 )
    {
      if ( Address )
      {
        Flink = (unsigned int)Address[3].Flink;
        if ( (Flink & 0x80000) != 0 && MiVadPageSizes[(Flink >> 17) & 3] == 16 )
        {
          v34 = -1LL;
          *(_QWORD *)(v8 + 120) = -1LL;
          v35 = ((*(_QWORD *)(a2 + 8) << 25) - v42) >> 16;
          v36 = v35 & 0xFFFFFFFFFFFF0000uLL;
          if ( (v35 & 0xFFFFFFFFFFFF0000uLL) >> 12 >= (LODWORD(Address[1].Blink) | ((unsigned __int64)LOBYTE(Address[2].Flink) << 32))
            && (v36 | 0xFFFF) >> 12 <= (HIDWORD(Address[1].Blink) | ((unsigned __int64)BYTE1(Address[2].Flink) << 32)) )
          {
            v37 = 0;
            v38 = (_WORD *)(((v36 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
            v39 = 0LL;
            do
            {
              if ( (*(_QWORD *)v38 & 1) != 0 )
              {
                if ( (unsigned __int8)HIBYTE(*v38) >> 4 != (unsigned __int64)(unsigned int)v39 )
                {
                  goto LABEL_107;
                }
                v40 = (*(_QWORD *)v38 >> 12) & 0xFFFFFFFFFFLL;
                if ( v34 == -1 )
                {
                  v34 = v40 - (unsigned int)v39;
                }
                else
                {
                  if ( v40 != v39 + v34 )
                  {
                    goto LABEL_107;
                  }
                  v37 = 1;
                }
              }
              v39 = (unsigned int)(v39 + 1);
              v38 += 4;
            }
            while ( (unsigned int)v39 < 0x10 );
            if ( v37 )
            {
              _InterlockedIncrement(&dword_140EF95B0);
              goto LABEL_61;
            }
            *(_QWORD *)(v8 + 120) = (unsigned __int16)v35 >> 12;
          }
        }
      }
    }
LABEL_107:
    if ( (*(_DWORD *)(v8 + 8) & 0x400) == 0 || !MiRotatedToFrameBuffer(v29) )
    {
      return 0LL;
    }
LABEL_60:
    _InterlockedIncrement(&dword_140EF95AC);
LABEL_61:
    v22 = 1;
    goto LABEL_62;
  }
  _InterlockedIncrement(&dword_140EF959C);
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_25:
  if ( (unsigned __int8)v5 < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v5);
    }
    __writecr8(v5);
  }
  return 1LL;
}
