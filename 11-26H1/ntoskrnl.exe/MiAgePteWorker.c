/*
 * XREFs of MiAgePteWorker
 * Callers:
 *     MiAgePte
 *     MiAgeWorkingSetVpabCallback
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAcquirePrcbAgeTrimLists
 *     MiClearPteAccessed
 *     MiFreeWsleList
 *     MiGetPfnSlabType
 *     MiInsertTbFlushEntry
 *     MiIsDecayPfn
 *     MiPteHasShadow
 *     MiSetVaAgeListEx
 */

int __fastcall MiAgePteWorker(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        int *a5,
        char a6)
{
  __int64 v7; // rbp
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // r10
  unsigned __int8 v12; // si
  unsigned int v13; // r8d
  unsigned __int8 v14; // r9
  unsigned int v15; // r8d
  unsigned __int8 v16; // cl
  int result; // eax
  int *v18; // rdx
  unsigned int v19; // edi
  unsigned __int64 v20; // rcx
  unsigned int v21; // r12d
  char v22; // r10
  __int64 v23; // r9
  struct _KPRCB *CurrentPrcb; // r8
  __int64 *MmInternal; // rax
  __int64 v26; // rcx
  int v27; // r8d
  unsigned __int64 *v28; // r8
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rdx
  ULONG_PTR v31; // rdi
  __int64 v32; // rdx
  _KPROCESS *v33; // rax
  unsigned int v34; // r8d
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v36; // r8
  __int64 v37; // r8
  __int64 *v38; // r9
  __int64 *v39; // r11
  BOOL v40; // edx
  BOOL v41; // edx
  ULONG_PTR *v42; // rax
  unsigned __int8 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  int *v47; // rdx
  unsigned int v48; // edi
  unsigned __int64 v49; // rcx

  v7 = *(_QWORD *)(a1 + 32);
  v10 = 0xFFFFF68000000000uLL;
  v11 = 0xFFFFDE0000000000uLL;
  if ( a3 < 0xFFFFF68000000000uLL || a3 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v12 = HIBYTE(*(_QWORD *)((((a3 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL)) & 0xF;
  }
  else
  {
    v28 = (unsigned __int64 *)((((a3 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
    v29 = *v28;
    if ( (unsigned __int64)v28 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)v28 <= 0xFFFFF6FB7DBED7F8uLL
      && (v29 & 1) != 0
      && ((v29 & 0x20) == 0 || (v29 & 0x42) == 0) )
    {
      v33 = MiPteHasShadow();
      if ( v33 )
      {
        KernelWaitTime = v33[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v36 = *(_QWORD *)(KernelWaitTime + 8LL * ((v34 >> 3) & 0x1FF));
          if ( (v36 & 0x20) != 0 )
          {
            v29 |= 0x20uLL;
          }
          if ( (v36 & 0x42) != 0 )
          {
            v29 |= 0x42uLL;
          }
        }
      }
    }
    v12 = (*(_QWORD *)(v11 + 48 * ((v29 >> 12) & 0xFFFFFFFFFFLL)) >> 46) & 7;
  }
  if ( (a6 & 1) == 0 )
  {
    v13 = *(_DWORD *)(a4 + 32);
    v14 = -1;
    if ( (*(_QWORD *)(a4 + 40) & 0x20000000000000LL) == 0 )
    {
      if ( (*(_DWORD *)(a4 + 32) & 0x8000000) == 0 )
      {
        goto LABEL_6;
      }
      if ( a4 >= v11 && a4 < 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL )
      {
        v30 = (__int64)(a4 - v11) / 48;
        if ( v30 < qword_140E34B70 || v30 >= qword_140E34B70 + 2048 )
        {
          if ( (v13 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(a4) == 9 )
          {
            v15 = 5;
            goto LABEL_7;
          }
LABEL_6:
          v15 = HIBYTE(v13) & 7;
LABEL_7:
          if ( v12 < 6u )
          {
            if ( v15 < 5 )
            {
              v14 = 6;
              v12 = 6;
            }
            else if ( (*a5 & 1) != 0 )
            {
              v14 = ++v12;
            }
          }
          v16 = *((_BYTE *)a5 + ((*(__int64 *)(a4 + 40) >> 63) & 1) + 4);
          if ( !v16 )
          {
            v16 = 7;
          }
          if ( (*(_DWORD *)(v7 + 184) & 0xF) == 2
            && ((*(_QWORD *)(a4 + 40) >> 60) & 7) == 4
            && (*(_QWORD *)(a4 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 1
            && (unsigned __int16)*(_DWORD *)(a4 + 32) == 1
            || (result = *a5, (*a5 & 3) != 0) && (v12 >= v16 || v15 < a5[2]) )
          {
            ++*((_QWORD *)a5 + 4);
            v31 = *((_QWORD *)a5 + 8);
            if ( !v31 )
            {
              MiAcquirePrcbAgeTrimLists(v7, (__int64 **)a5 + 7);
              v31 = *((_QWORD *)a5 + 8);
            }
            MiInsertTbFlushEntry(v31, a3, 1LL, 0);
            result = *(_DWORD *)(v31 + 12);
            if ( *(_DWORD *)(v31 + 28) == result )
            {
              return MiFreeWsleList(v7, v32, v31, 0);
            }
          }
          else if ( v14 != 0xFF )
          {
            v18 = &a5[20 * v14];
            if ( !*((_BYTE *)v18 + 152) )
            {
              *((_BYTE *)v18 + 152) = 1;
              *((_QWORD *)v18 + 18) = (__int64)((a2 << 25) - (v10 << 25)) >> 16;
            }
            v19 = (unsigned int)a2 >> 3;
            v20 = (unsigned __int64)(v19 & 0x1FF) >> 3;
            result = *((char *)v18 + v20 + 80) | (1 << (v19 & 7));
            *((_BYTE *)v18 + v20 + 80) = result;
            ++*((_QWORD *)a5 + 2);
          }
          return result;
        }
      }
    }
    v15 = 5;
    goto LABEL_7;
  }
  v21 = 0;
  if ( v12 != 7 )
  {
    v27 = *(_DWORD *)(a4 + 32);
    if ( (*(_QWORD *)(a4 + 40) & 0x20000000000000LL) == 0
      && ((*(_DWORD *)(a4 + 32) & 0x8000000) == 0
       || a4 >= v11
       && a4 < 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
       && !MiIsDecayPfn(
             (__int64)(a4 - v11) / 48,
             (__int64)((unsigned __int128)((__int64)(a4 - v11) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
       && ((v27 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(a4) != 9))
      && (v27 & 0x7000000u) < 0x5000000 )
    {
      while ( _interlockedbittestandset64((volatile signed __int32 *)(a4 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v21 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v21);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(a4 + 24) < 0 );
      }
      if ( (*(_QWORD *)(a4 + 40) & 0x20000000000000LL) == 0 )
      {
        *(_DWORD *)(a4 + 32) = *(_DWORD *)(a4 + 32) & 0xF8FFFFFF | 0x5000000;
      }
      _InterlockedAnd64((volatile signed __int64 *)(a4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v21 = 0;
    }
  }
  v22 = 8;
  if ( (a6 & 2) != 0 )
  {
    v23 = *((_QWORD *)a5 + 7);
    if ( !v23 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      MmInternal = (__int64 *)CurrentPrcb->MmInternal;
      if ( !MmInternal )
      {
        dword_141033C94 = 512;
        MmInternal = MxTempPrcb;
        dword_141030E18 = 1;
      }
      v26 = *((unsigned int *)MmInternal + 85);
      if ( (_DWORD)v26 == *((_DWORD *)MmInternal + 86) )
      {
        KeBugCheckEx(0x1Au, 0x440uLL, (ULONG_PTR)CurrentPrcb, (unsigned int)v26, 0LL);
      }
      v37 = 2575 * v26;
      MmInternal[v37 + 3070] = (__int64)KeGetCurrentThread();
      ++*((_DWORD *)MmInternal + 85);
      LODWORD(MmInternal[v37 + 497]) = 0;
      MmInternal[v37 + 499] = 0LL;
      v38 = &MmInternal[2575 * v26 + 1013];
      MmInternal[v37 + 500] = 0LL;
      v39 = &MmInternal[2575 * v26 + 496];
      HIDWORD(MmInternal[v37 + 497]) = 512;
      *(_OWORD *)v38 = 0LL;
      *((_OWORD *)v38 + 1) = 0LL;
      v38[4] = 0LL;
      HIDWORD(MmInternal[v37 + 1014]) = 512;
      LODWORD(MmInternal[v37 + 498]) = 0;
      HIDWORD(MmInternal[v37 + 498]) = 2;
      *v39 = v7;
      LOBYTE(MmInternal[v37 + 499]) = (*(_DWORD *)(v7 + 184) & 0x40) != 0;
      if ( (*(_DWORD *)(v7 + 184) & 0xF) != 0
        || (struct _LIST_ENTRY **)v7 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
      {
        v40 = (*(_DWORD *)(v7 + 184) & 0xF) == 0;
      }
      else
      {
        LODWORD(MmInternal[v37 + 498]) |= 9u;
        v40 = 0;
      }
      LODWORD(MmInternal[v37 + 498]) &= 0xFFFFFFDB;
      LODWORD(MmInternal[v37 + 497]) = v40;
      *(_WORD *)((char *)&MmInternal[v37 + 499] + 1) = 0;
      HIDWORD(MmInternal[v37 + 499]) = 0;
      MmInternal[v37 + 500] = 0LL;
      MmInternal[v37 + 501] = 0LL;
      *((_QWORD *)a5 + 7) = v39;
      LODWORD(MmInternal[v37 + 1015]) = 2;
      HIDWORD(MmInternal[v37 + 1015]) = 1;
      *v38 = v7;
      LOBYTE(MmInternal[v37 + 1016]) = (*(_DWORD *)(v7 + 184) & 0x40) != 0;
      if ( (*(_DWORD *)(v7 + 184) & 0xF) != 0
        || (struct _LIST_ENTRY **)v7 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
      {
        v41 = (*(_DWORD *)(v7 + 184) & 0xF) == 0;
      }
      else
      {
        LODWORD(MmInternal[v37 + 1015]) |= 9u;
        v41 = 0;
      }
      LODWORD(MmInternal[v37 + 1015]) &= 0xFFFFFFDB;
      LODWORD(MmInternal[v37 + 1014]) = v41;
      *(_WORD *)((char *)&MmInternal[v37 + 1016] + 1) = 0;
      HIDWORD(MmInternal[v37 + 1016]) = 0;
      MmInternal[v37 + 1017] = 0LL;
      MmInternal[v37 + 1018] = 0LL;
      *((_QWORD *)a5 + 8) = v38;
      if ( *((_QWORD *)a5 + 9) == 1LL )
      {
        *((_QWORD *)a5 + 9) = &MmInternal[v37 + 1530];
      }
      v23 = *((_QWORD *)a5 + 7);
    }
    goto LABEL_89;
  }
  v23 = 0LL;
  if ( (a6 & 4) != 0 )
  {
    v22 = 10;
LABEL_89:
    v21 = 1;
  }
  if ( (*(_DWORD *)(v7 + 184) & 0xF) == 1 )
  {
    v42 = &MiSystemPartition;
  }
  else
  {
    v42 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v7 + 174));
  }
  if ( *((_DWORD *)v42 + 4539) )
  {
    v22 |= 1u;
  }
  result = MiClearPteAccessed(v7, a4, a2, v23, v22);
  if ( result )
  {
    ++*((_QWORD *)a5 + 3);
    if ( !v21 || v12 == 1 || v12 >= 7u )
    {
      return result;
    }
    v43 = 1;
    v44 = 40LL;
    v45 = 58LL;
    v46 = 56LL;
  }
  else
  {
    if ( (unsigned __int8)(v12 - 1) > 5u )
    {
      return result;
    }
    v43 = 0;
    v44 = 20LL;
    v45 = 38LL;
    v46 = 36LL;
  }
  if ( a3 >= 0xFFFFF68000000000uLL && a3 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    return MiSetVaAgeListEx(v7, a3, 1u, v43, 0);
  }
  v47 = &a5[v44];
  if ( !LOBYTE(a5[v45]) )
  {
    LOBYTE(a5[v45]) = 1;
    *(_QWORD *)&a5[v46] = (__int64)(a2 << 25) >> 16;
  }
  v48 = (unsigned int)a2 >> 3;
  v49 = (unsigned __int64)(v48 & 0x1FF) >> 3;
  result = *((char *)v47 + v49) | (1 << (v48 & 7));
  *((_BYTE *)v47 + v49) = result;
  return result;
}
