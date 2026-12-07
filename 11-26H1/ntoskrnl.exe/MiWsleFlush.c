/*
 * XREFs of MiWsleFlush
 * Callers:
 *     MiFreeWsleList
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeYieldProcessorEx
 *     MI_IS_RESET_PTE
 *     MiFlushSingleTbEntry
 *     MiGetVadMandatoryPageSize
 *     MiGetWorkingSetSwapSupport
 *     MiLocateAddress
 *     MiLocateLockedVadEvent
 *     MiLockedPageTableHasActiveLargeEntries
 *     MiLockNestedPageTable
 *     MiLockVadTree
 *     MiMakeValidPteProtoDemandFill
 *     MiPteForTrimmedProto
 *     MiPteHasShadow
 *     MiReadPteShadow
 *     MiReservePageFileSpace
 *     MiSanitizeShadowPxe
 *     MiUnlockNestedPageTableWritePte
 *     MiUnlockPageTableInternal
 *     MiWritePteShadow
 */

__int64 __fastcall MiWsleFlush(__int64 a1, unsigned __int64 a2, int a3, __int64 a4)
{
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rbp
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rbx
  int v10; // edi
  __int64 v11; // rsi
  __int64 result; // rax
  unsigned int v13; // r14d
  struct _LIST_ENTRY *Address; // rdi
  unsigned __int64 v15; // rdi
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  _KPROCESS *v20; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v22; // rdx
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // r10
  unsigned __int64 v25; // rcx
  int v26; // ecx
  _KPROCESS *v27; // rax
  __int64 v28; // rdx
  unsigned __int64 v29; // r9
  char v30; // al
  __int64 v31; // rdx
  char v32; // r10
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r9
  unsigned __int64 v36; // r11
  int v37; // eax
  volatile __int64 v38; // rax
  unsigned __int64 LockedVadEvent; // r14
  __int64 v40; // rdx
  unsigned __int64 VadMandatoryPageSize; // rax
  unsigned int v42; // r8d
  __int64 v43; // r9
  unsigned __int64 v44; // rdi
  __int64 ValidPteProtoDemandFill; // rax
  volatile __int64 v46; // rcx
  unsigned __int64 v47; // r8
  char v48; // r10
  __int64 v49; // [rsp+70h] [rbp+8h]
  __int64 v50; // [rsp+78h] [rbp+10h] BYREF
  int v51; // [rsp+80h] [rbp+18h]

  v51 = a3;
  v50 = a2;
  v5 = 0xFFFFF68000000000uLL;
  v6 = a2;
  v8 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v9 = *(_QWORD *)v8;
  if ( v8 >= 0xFFFFF6FB7DBED000uLL
    && v8 <= 0xFFFFF6FB7DBED7F8uLL
    && (v9 & 1) != 0
    && ((v9 & 0x20) == 0 || (v9 & 0x42) == 0) )
  {
    v20 = MiPteHasShadow();
    if ( v20 )
    {
      KernelWaitTime = v20[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v22 = *(_QWORD *)(KernelWaitTime + 8 * ((v8 >> 3) & 0x1FF));
        if ( (v22 & 0x20) != 0 )
        {
          v9 |= 0x20uLL;
        }
        if ( (v22 & 0x42) != 0 )
        {
          v9 |= 0x42uLL;
        }
      }
    }
  }
  v10 = *(_DWORD *)(a1 + 184);
  v11 = 48 * ((v9 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  if ( (*(_QWORD *)(v11 + 24) & 0x3FFFFFFFFFFFFFFFuLL) > 1 && *(__int64 *)(v11 + 40) >= 0 )
  {
    return 0LL;
  }
  if ( (v10 & 0xF) == 0 )
  {
    v13 = 0;
    v49 = 0LL;
    if ( *(__int64 *)(v11 + 40) < 0
      || v8 > v5 + 0x3FFFFFFF78LL
      || v8 < v5
      || (v9 & 0x40) == 0 && (v9 & 2) == 0
      || (*(_DWORD *)(a1 - 524) & 0x8000) == 0
      || (*(_DWORD *)(a1 - 524) & 0x20) != 0 )
    {
LABEL_16:
      v15 = v9 & 0xFFFFFFFFFFFFFFFBuLL;
      if ( *(__int64 *)(v11 + 40) < 0 )
      {
        v17 = MiPteForTrimmedProto(a1, v6, a3);
        goto LABEL_49;
      }
      if ( v6 >= v5 && v6 <= 0xFFFFF6FFFFFFFFFFuLL )
      {
        MiLockNestedPageTable(a1, v8);
        if ( (*(_QWORD *)(v11 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1 )
        {
          MiUnlockPageTableInternal(a1, v8);
          v33 = v49;
          if ( !v49 )
          {
            return 0LL;
          }
          goto LABEL_80;
        }
        LODWORD(v50) = 1;
        if ( (unsigned int)MiLockedPageTableHasActiveLargeEntries(v6) )
        {
          MiUnlockPageTableInternal(a1, v8);
          v33 = v49;
          if ( !v49 )
          {
            return 0LL;
          }
LABEL_80:
          _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          return 0LL;
        }
        v16 = v50;
LABEL_19:
        v17 = v9 & 0xFFFFFFFFFF000LL | (32 * ((*(_DWORD *)(v11 + 16) >> 5) & 0x1F | 0x40LL));
        if ( qword_140E2DB00 )
        {
          if ( (qword_140E2DB00 & v17) != 0 )
          {
            v17 |= 0x10uLL;
          }
          else
          {
            v17 |= qword_140E2DB00;
          }
        }
        if ( v16 )
        {
          MiUnlockNestedPageTableWritePte(a1, v8, v17, 0LL);
          goto LABEL_24;
        }
LABEL_49:
        v23 = *(_QWORD *)v8;
        v24 = 0xFFFFF6FB7DBED7F8uLL;
        if ( v8 >= 0xFFFFF6FB7DBED000uLL && v8 <= 0xFFFFF6FB7DBED7F8uLL && MiPteHasShadow() )
        {
          LOBYTE(v23) = v23 | 0x20;
        }
        else
        {
          v25 = ((unsigned __int64)MiFlags >> 28) & 3;
          if ( v25 <= 1 )
          {
            if ( v25 )
            {
              if ( v8 >= 0xFFFFF6FB40000000uLL && v8 <= 0xFFFFF6FB7FFFFFFFuLL && (v23 & 0x80u) == 0LL )
              {
                LOBYTE(v23) = v23 | 0x20;
              }
            }
            else
            {
              LOBYTE(v23) = v23 | 0x20;
            }
          }
          else if ( (MiFlags & 0x8000000) != 0 )
          {
            _mm_lfence();
          }
        }
        if ( (v23 & 0x20) != 0 )
        {
          v50 = v17;
          v26 = 0;
          if ( v8 >= 0xFFFFF6FB7DBED000uLL && v8 <= v24 )
          {
            v37 = MiSanitizeShadowPxe(0LL, (__int64)&v50);
            v17 = v50;
            v26 = v37;
          }
          *(_QWORD *)v8 = v17;
          if ( v26 )
          {
            v27 = MiPteHasShadow();
            if ( v27 )
            {
              v29 = v27[2].KernelWaitTime;
              if ( v29 )
              {
                v30 = v28;
                v31 = v28 & 0x7FFFFFFFFFFFFFFFLL;
                if ( (v30 & 1) == 0 )
                {
                  v31 = 0LL;
                }
                *(_QWORD *)(v29 + 8 * ((v8 >> 3) & 0x1FF)) = v31;
              }
            }
          }
        }
        else
        {
          if ( (MiFlags & 0x8000000) != 0 )
          {
            _mm_lfence();
          }
          v32 = _InterlockedExchange64((volatile __int64 *)v8, v17);
          if ( v8 >= 0xFFFFF6FB7DBED000uLL && v8 <= 0xFFFFF6FB7DBED7F8uLL )
          {
            MiWritePteShadow(v8, v17);
          }
          if ( (v32 & 0x20) == 0 )
          {
            goto LABEL_25;
          }
        }
LABEL_24:
        v13 = 1;
LABEL_25:
        if ( v49 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v49 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
        if ( *(__int64 *)(v11 + 40) >= 0 && ((*(_QWORD *)(v11 + 40) >> 60) & 7) != 4 )
        {
          v18 = *(_QWORD *)(v11 + 16);
          if ( (v18 & 1) == 0
            && (!v18 || !qword_140E2DB00 || (qword_140E2DB00 & v18) != 0)
            && *(_DWORD *)(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v11 + 40) >> 43) & 0x3FFLL)) + 1196LL)
            && (v18 & 4) == 0
            && !MiGetWorkingSetSwapSupport(a1, v18, 0x7FFFFFFFFFFFFFFFLL) )
          {
            if ( !MI_IS_RESET_PTE(v34) || (*(_BYTE *)(v11 + 34) & 0x10) != 0 )
            {
              goto LABEL_90;
            }
            v38 = *(_QWORD *)v8;
            if ( v8 >= 0xFFFFF6FB7DBED000uLL && v8 <= 0xFFFFF6FB7DBED7F8uLL )
            {
              LOBYTE(v38) = MiReadPteShadow(v8, *(_QWORD *)v8);
            }
            if ( (v38 & 0x42) != 0 )
            {
LABEL_90:
              if ( v8 <= 0xFFFFF6BFFFFFFF78uLL && v8 >= 0xFFFFF68000000000uLL && v8 <= v36 )
              {
                MiReservePageFileSpace(v35, v8, a1);
              }
            }
          }
        }
        goto LABEL_33;
      }
      v16 = 0;
      if ( ((*(_QWORD *)(v11 + 40) >> 60) & 7) != 4 || (_UNKNOWN *)a1 != &unk_140E37440 )
      {
        goto LABEL_19;
      }
      ValidPteProtoDemandFill = MiMakeValidPteProtoDemandFill(v9);
      v46 = *(_QWORD *)v8;
      v15 |= 4uLL;
      v47 = ((unsigned __int64)MiFlags >> 28) & 3;
      if ( v47 <= 1 )
      {
        if ( v47 )
        {
          if ( v8 >= 0xFFFFF6FB40000000uLL && v8 <= 0xFFFFF6FB7FFFFFFFuLL && (v46 & 0x80u) == 0LL )
          {
            LOBYTE(v46) = v46 | 0x20;
          }
        }
        else
        {
          LOBYTE(v46) = v46 | 0x20;
        }
      }
      else if ( (MiFlags & 0x8000000) != 0 )
      {
        _mm_lfence();
      }
      if ( (v46 & 0x20) != 0 )
      {
        *(_QWORD *)v8 = ValidPteProtoDemandFill;
      }
      else
      {
        if ( (MiFlags & 0x8000000) != 0 )
        {
          _mm_lfence();
        }
        v48 = _InterlockedExchange64((volatile __int64 *)v8, ValidPteProtoDemandFill);
        if ( v8 >= 0xFFFFF6FB7DBED000uLL && v8 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          MiWritePteShadow(v8, ValidPteProtoDemandFill);
        }
        if ( (v48 & 0x20) == 0 )
        {
          goto LABEL_115;
        }
      }
      v6 &= 0xFFFFFFFFFFFFF000uLL;
      MiFlushSingleTbEntry(v6, 1, 1);
LABEL_115:
      _InterlockedAnd64((volatile signed __int64 *)(v49 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_33:
      result = v13;
      *(_QWORD *)(a4 + 8LL * *(unsigned int *)(a4 + 12376) + 12384) = v15;
      v19 = *(unsigned int *)(a4 + 16488);
      ++*(_DWORD *)(a4 + 12376);
      *(_QWORD *)(a4 + 8 * v19 + 16496) = v6;
      ++*(_DWORD *)(a4 + 16488);
      return result;
    }
    MiLockVadTree(1);
    Address = MiLocateAddress(v6);
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[8] + 1);
    if ( Address && ((__int64)Address[3].Flink & 0x180000) == 0x180000 )
    {
      ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)&Address[4]);
      LockedVadEvent = MiLocateLockedVadEvent((__int64)Address, 4u);
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&Address[4]);
      VadMandatoryPageSize = MiGetVadMandatoryPageSize(
                               (unsigned int)Address[3].Flink,
                               v40,
                               LOBYTE(Address[2].Flink),
                               LODWORD(Address[1].Blink));
      v44 = ((v6 >> 12) - (v43 | ((unsigned __int64)v42 << 32))) / VadMandatoryPageSize;
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(LockedVadEvent + 40));
      *(_BYTE *)(*(_QWORD *)(LockedVadEvent + 32) + (v44 >> 3)) |= 1 << (v44 & 7);
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(LockedVadEvent + 40));
      v6 = v50;
      v13 = 0;
    }
LABEL_15:
    LOBYTE(a3) = v51;
    v5 = 0xFFFFF68000000000uLL;
    goto LABEL_16;
  }
  if ( (unsigned __int16)*(_DWORD *)(v11 + 32) > 1u )
  {
    return 0LL;
  }
  v13 = 0;
  LODWORD(v50) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((unsigned int *)&v50);
    }
    while ( *(__int64 *)(v11 + 24) < 0 );
  }
  if ( (*(_QWORD *)(v11 + 24) & 0x3FFFFFFFFFFFFFFFuLL) <= 1 || *(__int64 *)(v11 + 40) < 0 )
  {
    v49 = 48 * ((v9 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    if ( (v10 & 0xF) == 0 || (unsigned __int16)*(_DWORD *)(v11 + 32) <= 1u )
    {
      goto LABEL_15;
    }
  }
  _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return 0LL;
}
