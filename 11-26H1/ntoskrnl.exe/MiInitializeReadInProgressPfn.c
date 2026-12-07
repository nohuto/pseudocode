/*
 * XREFs of MiInitializeReadInProgressPfn
 * Callers:
 *     MiInitializePageFileInPageSupport
 *     MiPfPrepareForPageFileRead
 *     MiPfPutPagesInTransition
 *     MiPrivateFixup
 * Callees:
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     Feature_2227935547__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiChangePageAttribute
 *     MiGetContainingPageTable
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiSetPfnTbFlushStamp
 */

unsigned __int64 __fastcall MiInitializeReadInProgressPfn(
        unsigned __int64 a1,
        _QWORD *a2,
        int a3,
        _QWORD *a4,
        __int64 a5,
        char a6)
{
  ULONG_PTR v6; // r15
  _QWORD *v7; // rsi
  unsigned __int64 v8; // rbp
  unsigned __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r13
  bool v13; // r9
  bool v14; // r10
  __int64 v15; // rcx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // edx
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rax
  __int64 Address; // rbx
  volatile signed __int32 *v25; // rcx
  volatile signed __int32 *v26; // rcx
  unsigned int v27; // r14d
  char v28; // bp
  __int64 v29; // r15
  unsigned int v30; // ebx
  __int64 v31; // rax
  signed __int64 v32; // rdx
  signed __int64 v33; // rax
  signed __int64 v34; // rcx
  __int64 v35; // rbp
  unsigned int v36; // ebx
  ULONG_PTR ContainingPageTable; // [rsp+28h] [rbp-70h]
  __int64 v38; // [rsp+30h] [rbp-68h]
  __int64 v39; // [rsp+40h] [rbp-58h]
  unsigned __int64 v40; // [rsp+48h] [rbp-50h]
  void *retaddr; // [rsp+98h] [rbp+0h]
  _QWORD *v43; // [rsp+A8h] [rbp+10h]
  _QWORD *v44; // [rsp+B8h] [rbp+20h]

  v44 = a4;
  v43 = a2;
  v6 = (ULONG_PTR)a4;
  v7 = a2;
  v8 = a1;
  result = (unsigned __int64)&a2[a3];
  v40 = result;
  if ( (unsigned __int64)a2 >= result )
  {
    return result;
  }
  v10 = 0LL;
  v11 = 0x3FFFFFFFFFLL;
  v12 = 0LL;
  v13 = (a6 & 0x40) != 0;
  v14 = (a6 & 0x10) != 0;
  v38 = 0LL;
  ContainingPageTable = 0x3FFFFFFFFFLL;
  do
  {
    v15 = 48LL * *v7;
    v39 = v15;
    result = 0xFFFFDE0000000000uLL;
    v16 = v15 - 0x220000000000LL;
    if ( v15 - 0x220000000000LL == qword_140E363B0 )
    {
      goto LABEL_91;
    }
    if ( (*(_DWORD *)(v16 + 32) & 0x70000) == 0x70000 )
    {
      result = 0xFFFFDE0000000008uLL;
      if ( *(_QWORD *)(v15 - 0x21FFFFFFFFF8LL) == -3LL )
      {
        goto LABEL_91;
      }
    }
    v17 = *(_QWORD *)v6;
    if ( v13 )
    {
      if ( (v17 & 0x400) != 0 && ((v17 >> 12) & 0x3FFFFFFFFFFLL) == 0x3FFFFFFFFFFLL )
      {
        v18 = *(_QWORD *)v6;
      }
      else
      {
        v19 = *(_QWORD *)v6;
        if ( qword_140E2DB00 )
        {
          if ( (v17 & 0x10) != 0 )
          {
            v19 = v17 & 0xFFFFFFFFFFFFFFEFuLL;
          }
          else
          {
            v19 = qword_140E2DB08 & v17;
          }
        }
        v20 = qword_140E37F50;
        if ( (v19 & 0x800000000000000LL) == 0 )
        {
          v20 = qword_140E37F60;
        }
        v18 = *(_QWORD *)(48 * ((*(_QWORD *)(((v19 >> 9) & 0x1FFFFFFFFFF8LL) + v20) >> 12) & 0xFFFFFFFFFFLL)
                        - 0x220000000000LL
                        + 16);
      }
      v21 = MmMakeProtectNotWriteCopy[(v18 >> 5) & 0x1F];
      v22 = 32LL * (v21 & 0x1F);
      if ( qword_140E2DB00 )
      {
        if ( (v22 & qword_140E2DB00) != 0 )
        {
          v22 |= 0x10uLL;
        }
        else
        {
          v22 |= qword_140E2DB00;
        }
      }
    }
    else
    {
      v21 = 0;
      if ( (*(_QWORD *)v6 & 0xC00LL) == 0x800 )
      {
        v23 = *(_QWORD *)v6;
        if ( qword_140E2DB00 )
        {
          if ( (v17 & 0x10) != 0 )
          {
            v23 = v17 & 0xFFFFFFFFFFFFFFEFuLL;
          }
          else
          {
            v23 = qword_140E2DB08 & v17;
          }
        }
        v22 = *(_QWORD *)(48 * ((v23 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 16);
      }
      else
      {
        v22 = *(_QWORD *)v6;
      }
    }
    *(_QWORD *)(v16 + 16) = v22;
    if ( v13 )
    {
      LODWORD(Address) = v21;
    }
    else
    {
      Address = (v22 >> 5) & 0x1F;
      if ( v14 )
      {
        *(_QWORD *)(v16 + 40) |= 0x8000000000000000uLL;
      }
      if ( (_DWORD)Address == 24 )
      {
        if ( v8 >= 0x7FFFFFFF0000LL )
        {
          LOBYTE(v21) = 24;
          goto LABEL_45;
        }
        MiLockVadTree(1);
        Address = (__int64)MiLocateAddress(v8);
        if ( (unsigned int)Feature_2227935547__private_IsEnabledNoReportingNoInline() )
        {
          LODWORD(Address) = (*(_DWORD *)(Address + 48) >> 5) & 0x1F;
          v25 = (volatile signed __int32 *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[8]
              + 1;
          if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
          {
            _InterlockedAnd(v25, 0xBFFFFFFF);
            _InterlockedDecrement(v25);
            LOBYTE(v21) = 24;
            v11 = ContainingPageTable;
          }
          else
          {
            ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v25, retaddr);
            v11 = ContainingPageTable;
            LOBYTE(v21) = 24;
          }
        }
        else
        {
          v26 = (volatile signed __int32 *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[8]
              + 1;
          if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
          {
            _InterlockedAnd(v26, 0xBFFFFFFF);
            _InterlockedDecrement(v26);
          }
          else
          {
            ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v26, retaddr);
          }
          LOBYTE(v21) = 24;
          v11 = ContainingPageTable;
          LODWORD(Address) = (*(_DWORD *)(Address + 48) >> 5) & 0x1F;
        }
      }
      else
      {
        LOBYTE(v21) = Address;
      }
    }
    if ( !(_DWORD)Address )
    {
      v27 = 3;
      goto LABEL_54;
    }
    if ( (_DWORD)Address == 31 )
    {
      v27 = 1;
      goto LABEL_54;
    }
LABEL_45:
    if ( (unsigned int)Address >> 3 == 3 && (Address & 7) != 0 )
    {
      v27 = 2;
    }
    else
    {
      v27 = (unsigned int)Address >> 3 != 1;
    }
LABEL_54:
    v28 = v21;
    if ( v11 == 0x3FFFFFFFFFLL )
    {
      ContainingPageTable = MiGetContainingPageTable(v6);
      v12 = 48 * ContainingPageTable - 0x220000000000LL;
    }
    v29 = v6 & 0x7FFFFFFFFFFFFFFFLL;
    if ( (a6 & 0x20) == 0 )
    {
      v29 = (__int64)v44;
    }
    v30 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v30 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v30);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v16 + 24) < 0 );
    }
    *(_DWORD *)(v16 + 32) |= 0x200000u;
    v31 = 0LL;
    if ( a5 )
    {
      v31 = a5 + 32;
    }
    *(_QWORD *)v16 = v31;
    if ( ((*(_DWORD *)(v16 + 32) >> 22) & 3) != v27 )
    {
      MiChangePageAttribute(v16, v27, 1);
    }
    MiSetPfnTbFlushStamp(v16, 0LL, 1);
    *(_QWORD *)(v16 + 24) &= 0xC000000000000000uLL;
    *(_DWORD *)(v16 + 32) = *(_DWORD *)(v16 + 32) & 0xFFFF0000 | 1;
    if ( (a6 & 8) != 0 && (*(_QWORD *)(v16 + 40) & 0x20000000000000LL) == 0 )
    {
      *(_DWORD *)(v16 + 32) = (a6 << 24) ^ (*(_DWORD *)(v16 + 32) ^ (a6 << 24)) & 0xF8FFFFFF;
    }
    v11 = ContainingPageTable;
    v32 = *(_QWORD *)(v16 + 40);
    v33 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v16 + 40),
            ContainingPageTable ^ (v32 ^ ContainingPageTable) & 0xFFFFFF0000000000uLL,
            v32);
    if ( v32 != v33 )
    {
      do
      {
        v34 = v33;
        v33 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v16 + 40),
                ContainingPageTable ^ (v33 ^ ContainingPageTable) & 0xFFFFFF0000000000uLL,
                v33);
      }
      while ( v34 != v33 );
    }
    *(_QWORD *)(v39 - 0x21FFFFFFFFF8LL) = v29;
    *(_DWORD *)(v16 + 32) = *(_DWORD *)(v16 + 32) & 0xFFF8FFFF | 0x20000;
    if ( a6 < 0 )
    {
      *(_BYTE *)(v16 + 35) |= 0x20u;
    }
    result = 0x7FFFFFFFFFFFFFFFLL;
    _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (v17 & 0x400) != 0 )
    {
      v35 = 32 * (((*v43 & 0xFFFFFFFFFFLL) << 7) | v28 & 0x1F | 0x40);
      if ( qword_140E2DB00 )
      {
        if ( (qword_140E2DB00 & v35) == 0 )
        {
          v6 = (ULONG_PTR)v44;
          result = v35 | qword_140E2DB00;
          *v44 = v35 | qword_140E2DB00;
          goto LABEL_89;
        }
LABEL_82:
        v6 = (ULONG_PTR)v44;
        result = v35 | 0x10;
        *v44 = v35 | 0x10;
        goto LABEL_89;
      }
LABEL_83:
      v6 = (ULONG_PTR)v44;
      result = v35;
      *v44 = v35;
      goto LABEL_89;
    }
    if ( (v17 & 0x800) != 0 )
    {
      v6 = (ULONG_PTR)v44;
    }
    else
    {
      v35 = 32 * (((*v43 & 0xFFFFFFFFFFLL) << 7) | v28 & 0x1F | 0x40);
      if ( !qword_140E2DB00 )
      {
        goto LABEL_83;
      }
      if ( (qword_140E2DB00 & v35) != 0 )
      {
        goto LABEL_82;
      }
      v6 = (ULONG_PTR)v44;
      result = v35 | qword_140E2DB00;
      *v44 = v35 | qword_140E2DB00;
    }
LABEL_89:
    v13 = (a6 & 0x40) != 0;
    v10 = v38;
    v8 = a1;
    v14 = (a6 & 0x10) != 0;
    if ( (a6 & 0x40) == 0 )
    {
      v10 = ++v38;
    }
LABEL_91:
    v6 += 8LL;
    v7 = v43 + 1;
    v44 = (_QWORD *)v6;
    v43 = v7;
  }
  while ( (unsigned __int64)v7 < v40 );
  if ( v10 )
  {
    v36 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v36 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v36);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v12 + 24) < 0 );
    }
    result = 0x7FFFFFFFFFFFFFFFLL;
    *(_QWORD *)(v12 + 24) = (*(_QWORD *)(v12 + 24) + v38) ^ ((*(_QWORD *)(v12 + 24) + v38) ^ *(_QWORD *)(v12 + 24)) & 0xC000000000000000uLL;
    _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  return result;
}
