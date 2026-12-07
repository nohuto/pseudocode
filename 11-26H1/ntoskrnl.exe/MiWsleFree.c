/*
 * XREFs of MiWsleFree
 * Callers:
 *     MiFreeWsleList
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiBadShareCount
 *     MiCaptureDirtyBitToPfn
 *     MiClearPfnReuseFields
 *     MiConfirmPageIsZero
 *     MiDiscardPtePrototype
 *     MiDiscardPteTransitionPage
 *     MiGetContainingPageTable
 *     MiGetPagePrivilege
 *     MiGetPfnSlabType
 *     MiInsertPageInFreeOrZeroedList
 *     MiIsDecayPfn
 *     MiPfnShareCountIsZero
 *     MiReadPteShadow
 *     MiReleasePageFileInfo
 *     MiRewriteTrimPteAsDemandZero
 */

__int64 __fastcall MiWsleFree(__int64 a1, unsigned __int64 a2, char a3, unsigned __int64 a4)
{
  char v4; // bl
  ULONG_PTR v5; // rsi
  __int64 v6; // r14
  _QWORD *v7; // r15
  unsigned __int64 v8; // rcx
  int v9; // r12d
  unsigned int v10; // edi
  volatile signed __int32 *v11; // rbp
  unsigned __int64 v12; // rdi
  int v13; // r11d
  __int64 v14; // rbx
  __int64 v15; // r8
  ULONG_PTR ContainingPageTable; // r12
  ULONG_PTR v17; // rax
  __int64 PteShadow; // rax
  unsigned int v19; // r14d
  volatile signed __int32 *v20; // rbp
  unsigned int *v21; // r9
  int v22; // eax
  int v23; // r10d
  __int64 v24; // rcx
  __int64 v25; // rbx
  unsigned int v26; // r14d
  __int64 v27; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  unsigned __int64 v32; // [rsp+20h] [rbp-68h] BYREF
  __int64 v33; // [rsp+28h] [rbp-60h]
  __int64 v34; // [rsp+30h] [rbp-58h]
  __int64 v35; // [rsp+38h] [rbp-50h]
  int v37; // [rsp+98h] [rbp+10h]
  __int64 v38; // [rsp+98h] [rbp+10h]
  int v40; // [rsp+A8h] [rbp+20h]

  v4 = a4;
  v5 = (((a2 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v6 = 48 * ((a4 >> 12) & 0xFFFFFFFFFFLL);
  v7 = (_QWORD *)(v6 - 0x220000000000LL);
  v34 = v6 - 0x220000000000LL;
  if ( a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    LODWORD(v35) = HIBYTE(a4) & 0xF | (16 * ((a4 >> 60) & 7));
  }
  else
  {
    v35 = (*v7 >> 46) & 7LL;
  }
  if ( *(__int64 *)(v6 - 0x21FFFFFFFFD8LL) < 0 )
  {
    v37 = 0;
    v40 = 256;
  }
  else
  {
    v37 = 1;
    v40 = 768;
  }
  if ( (a3 & 0xC) != 0 )
  {
    goto LABEL_16;
  }
  if ( *(__int64 *)(v6 - 0x21FFFFFFFFD8LL) < 0 )
  {
    if ( *(__int64 *)(v6 - 0x21FFFFFFFFF8LL) > 0 && (*(_QWORD *)(v6 - 0x21FFFFFFFFD8LL) & 0x10000000000LL) == 0
      || (*(_DWORD *)(v6 - 0x21FFFFFFFFF0LL) & 0x400LL) != 0 )
    {
      goto LABEL_16;
    }
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
    {
      goto LABEL_16;
    }
    if ( (MiGetPagePrivilege(v6 - 0x220000000000LL, 0, 0LL) & 0xFFFFFFFD) != 0 )
    {
      goto LABEL_16;
    }
    v8 = (__int64)(v5 << 25) >> 16;
    if ( v8 >= 0xFFFFF68000000000uLL && v8 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      goto LABEL_16;
    }
  }
  if ( (unsigned __int16)*(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) != 1
    || (*(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) & 0xC00000) != 0x400000
    || (*(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) & 0x40000000) != 0 )
  {
LABEL_16:
    v9 = 0;
    goto LABEL_17;
  }
  v9 = 1;
LABEL_17:
  v10 = 0;
  v11 = (volatile signed __int32 *)(v6 - 0x21FFFFFFFFE8LL);
  while ( _interlockedbittestandset64(v11, 0x3FuLL) )
  {
    do
    {
      if ( (++v10 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v10);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v6 - 0x21FFFFFFFFE8LL) < 0 );
  }
  if ( v9 && MiConfirmPageIsZero(v6 - 0x220000000000LL) )
  {
    MiRewriteTrimPteAsDemandZero(a1, (_QWORD *)(v6 - 0x220000000000LL));
LABEL_36:
    ContainingPageTable = MiGetContainingPageTable(v5);
    MiClearPfnReuseFields(v6 - 0x220000000000LL);
    *(_QWORD *)(v6 - 0x21FFFFFFFFE8LL) &= 0xC000000000000000uLL;
    *(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) &= 0xFFFF0000;
    v32 = *(_QWORD *)(v6 - 0x21FFFFFFFFF0LL);
    if ( (v32 & 8) != 0 )
    {
      PteShadow = v32;
      if ( (unsigned __int64)&v32 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)&v32 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow((unsigned __int64)&v32, v32);
      }
      v32 = PteShadow & 0xFFFFFFFFFFFFFFFBuLL;
      v12 = PteShadow & 0xFFFFFFFFFFFFFFFBuLL;
      if ( (PteShadow & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
      {
        v33 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v6 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
LABEL_42:
        MiInsertPageInFreeOrZeroedList(v6 / 48, (unsigned int)((v4 & 4) != 0) + 1);
        _InterlockedAnd64((volatile signed __int64 *)v11, 0x7FFFFFFFFFFFFFFFuLL);
        v19 = 0;
        v38 = 48 * ContainingPageTable - 0x220000000000LL;
        v20 = (volatile signed __int32 *)(48 * ContainingPageTable - 0x21FFFFFFFFE8LL);
        while ( _interlockedbittestandset64(v20, 0x3FuLL) )
        {
          do
          {
            if ( (++v19 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v19);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(48 * ContainingPageTable - 0x21FFFFFFFFE8LL) < 0 );
        }
        if ( (*(_BYTE *)(48 * ContainingPageTable - 0x21FFFFFFFFDELL) & 7) != 6 )
        {
          MiBadShareCount(v38);
        }
        v29 = *(_QWORD *)(48 * ContainingPageTable - 0x21FFFFFFFFE8LL);
        *(_QWORD *)(48 * ContainingPageTable - 0x21FFFFFFFFE8LL) = ((v29 & 0x3FFFFFFFFFFFFFFFLL) - 1) ^ (((v29 & 0x3FFFFFFFFFFFFFFFLL) - 1) ^ v29) & 0xC000000000000000uLL;
        if ( (v29 & 0x3FFFFFFFFFFFFFFFLL) == 1 )
        {
          MiPfnShareCountIsZero(v38, 0LL);
        }
        goto LABEL_94;
      }
    }
    else
    {
      v12 = 0LL;
    }
    v33 = 0LL;
    goto LABEL_42;
  }
  if ( (v4 & 4) != 0 )
  {
    goto LABEL_36;
  }
  if ( (v4 & 0x42) != 0 )
  {
    v12 = MiCaptureDirtyBitToPfn(v6 - 0x220000000000LL);
    if ( v12 )
    {
      v33 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v6 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
    }
    else
    {
      v33 = 0LL;
    }
  }
  else
  {
    v12 = 0LL;
    v33 = 0LL;
  }
  v13 = v37;
  if ( v37 )
  {
    v14 = -1LL;
  }
  else
  {
    v17 = MiGetContainingPageTable(v5);
    v13 = 0;
    v14 = v17;
  }
  v15 = 0x3FFFFFFFFFFFFFFFLL;
  if ( (a3 & 1) != 0 && (*(_QWORD *)(v6 - 0x21FFFFFFFFE8LL) & 0x3FFFFFFFFFFFFFFFLL) == 1 )
  {
    v21 = (unsigned int *)(v6 - 0x21FFFFFFFFE0LL);
    v22 = *(_DWORD *)(v6 - 0x21FFFFFFFFE0LL);
    if ( (_WORD)v22 == 1 && (v22 & 0x100000) == 0 )
    {
      if ( (v23 = *(_DWORD *)(v6 - 0x21FFFFFFFFE0LL), (*(_QWORD *)(v6 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0)
        || (*(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0
        && ((unsigned __int64)v7 < 0xFFFFDE0000000000uLL
         || (unsigned __int64)v7 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
         || MiIsDecayPfn(v6 / 48, (__int64)((unsigned __int128)(v6 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
         || (v23 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v6 - 0x220000000000LL) == 9)
        || (v23 & 0x7000000) == 0x5000000 )
      {
        if ( (*(_QWORD *)(v6 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0 )
        {
          *v21 = *(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) & 0xF8FFFFFF | 0x4000000;
        }
      }
    }
  }
  if ( (a3 & 8) != 0 )
  {
    if ( v13 )
    {
      v31 = v34;
      *(_QWORD *)(v6 - 0x21FFFFFFFFE8LL) = ((v15 & *(_QWORD *)(v6 - 0x21FFFFFFFFE8LL)) - 1) ^ (((v15 & *(_QWORD *)(v6 - 0x21FFFFFFFFE8LL))
                                                                                              - 1) ^ *(_QWORD *)(v6 - 0x21FFFFFFFFE8LL)) & 0xC000000000000000uLL;
      MiDiscardPteTransitionPage((unsigned __int64 *)v5, v31, v15, 0xFFFFDE0000000018uLL);
    }
    else
    {
      if ( (*(_BYTE *)(v6 - 0x21FFFFFFFFDELL) & 7) != 6 )
      {
LABEL_33:
        MiBadShareCount(v6 - 0x220000000000LL);
      }
      v30 = (v15 & *(_QWORD *)(v6 - 0x21FFFFFFFFE8LL)) - 1;
      *(_QWORD *)(v6 - 0x21FFFFFFFFE8LL) = v30 ^ (v30 ^ *(_QWORD *)(v6 - 0x21FFFFFFFFE8LL)) & 0xC000000000000000uLL;
      if ( !v30 )
      {
        MiPfnShareCountIsZero(v6 - 0x220000000000LL, 0LL);
      }
      _InterlockedAnd64((volatile signed __int64 *)v11, 0x7FFFFFFFFFFFFFFFuLL);
      MiDiscardPtePrototype((__int64 *)v5, a1);
    }
  }
  else
  {
    if ( (*(_BYTE *)(v6 - 0x21FFFFFFFFDELL) & 7) != 6 )
    {
      goto LABEL_33;
    }
    v24 = (v15 & *(_QWORD *)(v6 - 0x21FFFFFFFFE8LL)) - 1;
    *(_QWORD *)(v6 - 0x21FFFFFFFFE8LL) = v24 ^ (v24 ^ *(_QWORD *)(v6 - 0x21FFFFFFFFE8LL)) & 0xC000000000000000uLL;
    if ( !v24 )
    {
      MiPfnShareCountIsZero(v34, 0LL);
    }
    _InterlockedAnd64((volatile signed __int64 *)v11, 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( v14 == -1 )
  {
    goto LABEL_95;
  }
  v25 = 6 * v14;
  v26 = 0;
  v20 = (volatile signed __int32 *)(8 * v25 - 0x21FFFFFFFFE8LL);
  while ( _interlockedbittestandset64(v20, 0x3FuLL) )
  {
    do
    {
      if ( (++v26 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v26);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(8 * v25 - 0x21FFFFFFFFE8LL) < 0 );
  }
  if ( (*(_BYTE *)(8 * v25 - 0x21FFFFFFFFDELL) & 7) != 6 )
  {
    MiBadShareCount(8 * v25 - 0x220000000000LL);
  }
  v27 = *(_QWORD *)(8 * v25 - 0x21FFFFFFFFE8LL);
  *(_QWORD *)(8 * v25 - 0x21FFFFFFFFE8LL) = ((v27 & 0x3FFFFFFFFFFFFFFFLL) - 1) ^ (((v27 & 0x3FFFFFFFFFFFFFFFLL) - 1) ^ v27) & 0xC000000000000000uLL;
  if ( (v27 & 0x3FFFFFFFFFFFFFFFLL) == 1 )
  {
    MiPfnShareCountIsZero(8 * v25 - 0x220000000000LL, 0LL);
  }
LABEL_94:
  _InterlockedAnd64((volatile signed __int64 *)v20, 0x7FFFFFFFFFFFFFFFuLL);
LABEL_95:
  if ( v12 )
  {
    MiReleasePageFileInfo(v33, v12, 1);
  }
  return (unsigned int)v35 | v40 | ((((unsigned int)v5 >> 3) & 0x1FF) << 16);
}
