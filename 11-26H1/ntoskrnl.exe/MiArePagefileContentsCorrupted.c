/*
 * XREFs of MiArePagefileContentsCorrupted
 * Callers:
 *     MiIsStandbyPageCorrupted
 *     MiValidatePagefilePageHash
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     MiMapPageInHyperSpaceWorker
 *     MiPageHashBugCheck
 *     MiReadEntirePageHashEntry
 */

_BOOL8 __fastcall MiArePagefileContentsCorrupted(__int64 a1, __int128 *a2, int a3)
{
  __int64 v3; // r12
  __int128 *v4; // r15
  __int64 v5; // r10
  unsigned __int64 v6; // rsi
  __int64 v7; // r13
  unsigned __int64 v8; // rdi
  _DWORD *v9; // rbx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rcx
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rbx
  __int64 v17; // r10
  _QWORD *v18; // rcx
  __int64 v19; // r8
  unsigned __int64 v20; // rsi
  __int64 v21; // rbp
  _QWORD *v22; // r10
  __int64 v23; // rax
  int v24; // r14d
  unsigned __int64 v25; // rbp
  int v26; // eax
  __int64 v27; // rbp
  volatile signed __int32 *v28; // rsi
  unsigned int v29; // ebp
  volatile signed __int32 i; // edx
  unsigned __int64 v32; // rdi
  unsigned int v33; // esi
  int v34; // eax
  unsigned __int64 v35; // rsi
  unsigned int v36; // eax
  unsigned int v37; // eax
  int v38; // eax
  _DWORD *v39; // rcx
  unsigned __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rcx
  int v43; // edx
  __int128 v44; // [rsp+30h] [rbp-88h] BYREF
  __int128 v45; // [rsp+40h] [rbp-78h] BYREF
  int v46[4]; // [rsp+60h] [rbp-58h] BYREF
  __int64 retaddr; // [rsp+B8h] [rbp+0h]
  unsigned __int8 v49; // [rsp+C8h] [rbp+10h] BYREF
  int v50; // [rsp+D0h] [rbp+18h]
  __int64 v51; // [rsp+D8h] [rbp+20h]

  v50 = a3;
  v3 = 6 * a1;
  *(_OWORD *)v46 = 0LL;
  v4 = a2;
  v5 = a1;
  v44 = 0LL;
  v6 = *(_QWORD *)(48 * a1 - 0x21FFFFFFFFF0LL);
  v7 = *(_QWORD *)(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(48 * a1 - 0x220000000000LL + 40) >> 43) & 0x3FFLL))
                 + 8LL * ((unsigned __int8)HIBYTE(*(_WORD *)(48 * a1 - 0x21FFFFFFFFF0LL)) >> 4)
                 + 22304);
  if ( (v6 & 8) != 0 )
  {
    v32 = *(_QWORD *)(48 * a1 - 0x21FFFFFFFFF0LL);
    if ( qword_140E2DB00 && (v6 & 0x10) == 0 )
    {
      v32 = qword_140E2DB08 & v6;
    }
    v8 = HIDWORD(v32);
  }
  else
  {
    LODWORD(v8) = 0;
  }
  if ( !a2 )
  {
    v9 = (_DWORD *)(v7 + 200);
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(v9);
      v10 = *v9 & 0x7FFFFFFF;
      while ( 1 )
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange(v9, v10 + 1, v10);
        if ( v11 == v10 )
        {
          break;
        }
        if ( v10 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire((signed __int32 *)(v7 + 200), 0xFFu);
          break;
        }
      }
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented((_DWORD *)(v7 + 200), 0xFFu);
    }
    v12 = *(_QWORD *)(v7 + 184) + (unsigned int)(dword_140E3630C * v8);
    if ( (*(_QWORD *)((((v12 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL) & 1) != 0 )
    {
      LODWORD(v44) = *(_DWORD *)v12;
      if ( dword_140E36310 )
      {
        v13 = *(_DWORD *)(v12 + 4);
        v14 = *(_QWORD *)(v12 + 8);
      }
      else
      {
        v13 = 0;
        v14 = 0LL;
      }
      *((_QWORD *)&v44 + 1) = v14;
      DWORD1(v44) = v13;
    }
    else
    {
      v44 = 0uLL;
    }
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v7 + 200));
    v5 = a1;
    v4 = &v44;
  }
  if ( (unsigned int)(*(_DWORD *)v4 - 2) <= 1 )
  {
    return 0LL;
  }
  if ( !*(_DWORD *)v4 && (dword_140FC0210 & 1) == 0 )
  {
    v35 = v6 >> 5;
    v36 = v35 & 0x1F;
    if ( v36 != 31 )
    {
      v37 = v36 >> 3;
      if ( v37 == 3 )
      {
        if ( (v35 & 7) != 0 )
        {
          return 0LL;
        }
      }
      else if ( v37 == 1 )
      {
        return 0LL;
      }
    }
  }
  v15 = *(_QWORD *)(8 * v3 - 0x21FFFFFFFFF0LL);
  v51 = *(_QWORD *)(8 * v3 - 0x21FFFFFFFFF8LL);
  if ( (v15 & 8) != 0 )
  {
    if ( qword_140E2DB00 && (v15 & 0x10) == 0 )
    {
      v15 &= qword_140E2DB08;
    }
    v16 = HIDWORD(v15);
  }
  else
  {
    LODWORD(v16) = 0;
  }
  v49 = 0;
  v17 = MiMapPageInHyperSpaceWorker(v5, &v49, 0LL);
  v18 = (_QWORD *)v17;
  v19 = *(_QWORD *)v17;
  do
  {
    v19 += v18[4];
    v18 += 4;
  }
  while ( v18 != (_QWORD *)(v17 + 4064) );
  v20 = v49;
  v21 = v18[3] + v19 + v18[1] + v18[2];
  *(_QWORD *)&v45 = v19;
  v22 = (_QWORD *)((((v17 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
  v23 = 1LL;
  *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
  do
  {
    *v22++ = 0LL;
    --v23;
  }
  while ( v23 );
  if ( (_BYTE)v20 != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v20);
    }
    __writecr8(v20);
  }
  v46[1] = v16;
  v24 = v21 + HIDWORD(v21);
  if ( (unsigned int)(v21 + HIDWORD(v21)) < 3 )
  {
    v24 = 3;
  }
  v46[0] = v24;
  v25 = v51;
  v26 = *(_DWORD *)v4;
  if ( (*(_QWORD *)(8 * v3 - 0x21FFFFFFFFD8LL) & 0xFFFFFFFFFFLL) == a1 )
  {
    v25 = 0xFFFFF6FB7DBEDF68uLL;
  }
  v27 = v25 | 1;
  v51 = v27;
  *(_QWORD *)&v46[2] = v27;
  if ( v26 == 1 )
  {
    goto LABEL_70;
  }
  if ( v26 )
  {
    v33 = 0;
    if ( dword_140E36310 )
    {
      if ( *((_QWORD *)v4 + 1) == v27 )
      {
        v38 = 0;
        if ( *((_DWORD *)v4 + 1) != (_DWORD)v16 )
        {
          v38 = 56;
        }
        v33 = v38;
      }
      else
      {
        v33 = 59;
      }
    }
  }
  else
  {
    v28 = (volatile signed __int32 *)(v7 + 200);
    v45 = 0LL;
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v29 = 0;
      if ( _interlockedbittestandset(v28, 0x1Fu) )
      {
        v29 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(v7 + 200), 0xFFu);
      }
      for ( i = *v28; (*v28 & 0xBFFFFFFF) != 0x80000000; i = *v28 )
      {
        if ( (i & 0x40000000) == 0 )
        {
          _InterlockedOr(v28, 0x40000000u);
        }
        if ( (++v29 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v29);
        }
        else
        {
          _mm_pause();
        }
      }
      v27 = v51;
    }
    else
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(v7 + 200), 0xFFu);
    }
    if ( (*(_QWORD *)((((*(_QWORD *)(v7 + 184) + (unsigned __int64)(unsigned int)(dword_140E3630C * v8)) >> 9) & 0x7FFFFFFFF8LL)
                    - 0x98000000000LL) & 1) == 0 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v7 + 200));
      return 0LL;
    }
    v33 = 0;
    MiReadEntirePageHashEntry(*(_QWORD *)(v7 + 184) + (unsigned int)(dword_140E3630C * v8), (__int64)&v45);
    if ( (_DWORD)v45 == v24 )
    {
      *(_DWORD *)v4 = v45;
      if ( dword_140E36310 )
      {
        v42 = *((_QWORD *)&v45 + 1);
        v43 = DWORD1(v45);
        *((_QWORD *)v4 + 1) = *((_QWORD *)&v45 + 1);
        *((_DWORD *)v4 + 1) = v43;
        if ( dword_140E36310 )
        {
          if ( v42 != v27 )
          {
            v33 = 59;
          }
          if ( v43 != (_DWORD)v16 )
          {
            v33 = 56;
          }
        }
      }
    }
    else if ( (*(_BYTE *)(48 * ((v40 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFDELL) & 0x10) != 0 )
    {
      if ( !byte_140E2F228 )
      {
        v33 = 58;
      }
    }
    else
    {
      *(_DWORD *)v41 = v24;
      if ( dword_140E36310 )
      {
        *(_QWORD *)(v41 + 8) = v27;
        *(_DWORD *)(v41 + 4) = v16;
      }
    }
    v39 = (_DWORD *)(v7 + 200);
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      *v39 = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v39, retaddr);
    }
    if ( !v33 )
    {
      return 0LL;
    }
  }
  v34 = *(_DWORD *)v4;
  if ( *(_DWORD *)v4 == 1 )
  {
LABEL_70:
    v33 = 60;
  }
  else if ( v34 == v24 || (unsigned int)(v34 - 2) <= 1 )
  {
    if ( !v33 )
    {
      return 0LL;
    }
  }
  else if ( v33 )
  {
    v33 = 57;
  }
  else
  {
    v33 = 63;
  }
  ++dword_140E2F1AC;
  qword_140E2F1C0 = a1;
  if ( !dword_140E2F1A8 )
  {
    MiPageHashBugCheck(v33, (unsigned int)v8, (unsigned int *)v46, (unsigned int *)v4, v50);
  }
  return dword_140E2F1A8 == 1;
}
