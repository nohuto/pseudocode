/*
 * XREFs of ?KiAbpProcessEntryAddToTree@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 * Callers:
 *     ?KiAbpProcessEntry@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbpProcessThreadState@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_STATE@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiAcquireSpinLockInstrumented
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlRbInsertNodeEx
 */

void __fastcall AutoBoost::KiAbpProcessEntryAddToTree(AutoBoost *this, struct AutoBoost::_AB_THREAD_ENTRY *a2)
{
  _RTL_BALANCED_NODE *v2; // rsi
  unsigned __int64 v3; // rbp
  unsigned int *v5; // r8
  unsigned __int64 v6; // rcx
  volatile signed __int32 *v7; // r12
  __int64 *v8; // r14
  unsigned int *v9; // rdi
  __int64 v10; // rcx
  __int64 Root; // rdi
  int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // r13
  unsigned int *v15; // r8
  unsigned __int64 v16; // rcx
  _RTL_RB_TREE *v17; // r15
  unsigned int *v18; // r14
  __int64 v19; // rax
  int v20; // ecx
  __int64 v21; // rax
  unsigned __int64 v22; // rdx
  int v23; // ecx
  BOOLEAN v24; // r8
  unsigned __int64 v25; // rax
  __int64 v26; // r14
  signed __int8 v27; // al
  signed __int8 v28; // tt
  signed __int8 v29; // al
  signed __int8 v30; // tt
  signed __int8 v31; // al
  signed __int8 v32; // tt
  unsigned __int64 *v33; // rdx
  int v34; // r8d
  unsigned int v35; // r8d
  int v36; // ecx
  __int64 v37; // r9
  unsigned __int64 v38; // rdx
  int v39; // r9d
  BOOLEAN v40; // al
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // rax
  __int64 v43; // rsi
  __int64 v44; // rcx
  unsigned __int64 *v45; // rdx
  char v46; // cl
  __int64 v47; // r8
  int v48; // r8d
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // rax
  unsigned __int64 v51; // rax
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v2 = *(_RTL_BALANCED_NODE **)this;
  v3 = *(_QWORD *)this >> 4;
  if ( *((char *)this + 36) >= 0 )
  {
    v19 = ((*(_QWORD *)this >> 4) & 0x3FFLL) << 6;
    v8 = (__int64 *)((char *)&unk_140E165C0 + v19 + 8);
    v9 = (unsigned int *)((char *)&unk_140E165C0 + v19 + 16);
    v7 = (volatile signed __int32 *)((char *)&unk_140E165C0 + v19);
  }
  else
  {
    v5 = *(unsigned int **)(*(_QWORD *)(*((_QWORD *)this - 6 * (*((_BYTE *)this + 36) & 0x7F) - 2) + 544LL) + 88LL);
    v6 = 3 * (v3 % *v5);
    v7 = (volatile signed __int32 *)&v5[2 * v6 + 2];
    v8 = (__int64 *)&v5[2 * v6 + 4];
    v9 = &v5[2 * v6 + 6];
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64(v7, 0LL) )
    {
      KxWaitForSpinLockAndAcquire(v7);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented(v7);
  }
  v10 = *(_QWORD *)v9;
  Root = *v8;
  if ( (v10 & 1) != 0 )
  {
    if ( !Root )
    {
      goto LABEL_18;
    }
    Root ^= (unsigned __int64)v8;
  }
  v12 = v10 & 1;
  if ( Root )
  {
    while ( 1 )
    {
      if ( (unsigned __int64)v2 > *(_QWORD *)(Root + 24) )
      {
        v13 = *(_QWORD *)(Root + 8);
        if ( !v12 || !v13 )
        {
          goto LABEL_15;
        }
      }
      else
      {
        if ( (unsigned __int64)v2 >= *(_QWORD *)(Root + 24) )
        {
          goto LABEL_17;
        }
        v13 = *(_QWORD *)Root;
        if ( !v12 || !v13 )
        {
LABEL_15:
          Root = v13;
          goto LABEL_16;
        }
      }
      Root ^= v13;
LABEL_16:
      if ( !Root )
      {
LABEL_17:
        if ( Root )
        {
          v14 = 0LL;
          goto LABEL_34;
        }
        break;
      }
    }
  }
LABEL_18:
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)v7, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)v7, retaddr);
  }
  ++dword_140E265D4;
  v14 = (__int64)RtlpInterlockedPopEntrySList(&stru_140E265C0);
  if ( !v14 )
  {
    ++dword_140E265D8;
    v14 = guard_dispatch_icall_no_overrides(
            (unsigned int)dword_140E265E4,
            (unsigned int)dword_140E265EC,
            (unsigned int)dword_140E265E8,
            &stru_140E265C0);
    if ( !v14 )
    {
      return;
    }
  }
  if ( *((char *)this + 36) >= 0 )
  {
    v51 = (v3 & 0x3FF) << 6;
    v7 = (volatile signed __int32 *)((char *)&unk_140E165C0 + v51);
    v17 = (_RTL_RB_TREE *)((char *)&unk_140E165C0 + v51 + 8);
    v18 = (unsigned int *)((char *)&unk_140E165C0 + v51 + 16);
  }
  else
  {
    v15 = *(unsigned int **)(*(_QWORD *)(*((_QWORD *)this - 6 * (*((_BYTE *)this + 36) & 0x7F) - 2) + 544LL) + 88LL);
    v16 = 3 * (v3 % *v15);
    v7 = (volatile signed __int32 *)&v15[2 * v16 + 2];
    v17 = (_RTL_RB_TREE *)&v15[2 * v16 + 4];
    v18 = &v15[2 * v16 + 6];
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64(v7, 0LL) )
    {
      KxWaitForSpinLockAndAcquire(v7);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented(v7);
  }
  Root = (__int64)v17->Root;
  if ( (*(_QWORD *)v18 & 1) == 0 )
  {
LABEL_31:
    v20 = *(_QWORD *)v18 & 1;
    if ( Root )
    {
      while ( 1 )
      {
        if ( (unsigned __int64)v2 < *(_QWORD *)(Root + 24) )
        {
          v21 = *(_QWORD *)Root;
          if ( !v20 || !v21 )
          {
            goto LABEL_42;
          }
        }
        else
        {
          if ( (unsigned __int64)v2 <= *(_QWORD *)(Root + 24) )
          {
            goto LABEL_34;
          }
          v21 = *(_QWORD *)(Root + 8);
          if ( !v20 || !v21 )
          {
LABEL_42:
            Root = v21;
            goto LABEL_43;
          }
        }
        Root ^= v21;
LABEL_43:
        if ( !Root )
        {
          goto LABEL_44;
        }
      }
    }
    goto LABEL_44;
  }
  if ( Root )
  {
    Root ^= (unsigned __int64)v17;
    goto LABEL_31;
  }
LABEL_44:
  Root = v14;
  *(_QWORD *)(v14 + 32) = 0LL;
  *(_QWORD *)(v14 + 40) = 0LL;
  *(_QWORD *)(v14 + 48) = 0LL;
  *(_QWORD *)(v14 + 56) = 0LL;
  *(_QWORD *)(v14 + 64) = 0LL;
  *(_DWORD *)(v14 + 72) = 0;
  *(_QWORD *)(v14 + 24) = v2;
  v22 = (unsigned __int64)v17->Root;
  if ( (*(_QWORD *)v18 & 1) != 0 )
  {
    if ( !v22 )
    {
      RtlRbInsertNodeEx(v17, 0LL, 0, (PRTL_BALANCED_NODE)v14);
      v14 = 0LL;
      goto LABEL_34;
    }
    v22 ^= (unsigned __int64)v17;
  }
  v23 = *(_QWORD *)v18 & 1;
  v24 = 0;
  if ( !v22 )
  {
    goto LABEL_55;
  }
  while ( 1 )
  {
    if ( (unsigned __int64)v2 < *(_QWORD *)(v22 + 24) )
    {
      v25 = *(_QWORD *)v22;
      if ( v23 )
      {
        if ( !v25 )
        {
          goto LABEL_55;
        }
        v25 ^= v22;
      }
      if ( !v25 )
      {
        goto LABEL_55;
      }
      goto LABEL_51;
    }
    v25 = *(_QWORD *)(v22 + 8);
    if ( v23 )
    {
      if ( !v25 )
      {
        break;
      }
      v25 ^= v22;
    }
    if ( !v25 )
    {
      break;
    }
LABEL_51:
    v22 = v25;
  }
  v24 = 1;
LABEL_55:
  RtlRbInsertNodeEx(v17, (PRTL_BALANCED_NODE)v22, v24, (PRTL_BALANCED_NODE)v14);
  v14 = 0LL;
LABEL_34:
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)(Root + 32), 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)(Root + 32));
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)(Root + 32));
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)v7, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)v7, retaddr);
  }
  v26 = *((_QWORD *)this - 6 * (*((_BYTE *)this + 36) & 0x7F) - 2);
  _m_prefetchw((char *)this + 35);
  v27 = *((_BYTE *)this + 35);
  do
  {
    v28 = v27;
    v27 = _InterlockedCompareExchange8((volatile signed __int8 *)this + 35, v27 | 1, v27);
  }
  while ( v28 != v27 );
  if ( (v27 & 1) != 0 )
  {
    do
    {
      while ( (*((_BYTE *)this + 35) & 1) != 0 )
      {
        _mm_pause();
      }
      _m_prefetchw((char *)this + 35);
      v29 = *((_BYTE *)this + 35);
      do
      {
        v30 = v29;
        v29 = _InterlockedCompareExchange8((volatile signed __int8 *)this + 35, v29 | 1, v29);
      }
      while ( v30 != v29 );
    }
    while ( (v29 & 1) != 0 );
  }
  *(_QWORD *)this = Root;
  _m_prefetchw((char *)this + 34);
  v31 = *((_BYTE *)this + 34);
  do
  {
    v32 = v31;
    v31 = _InterlockedCompareExchange8((volatile signed __int8 *)this + 34, v31 | 2, v31);
  }
  while ( v32 != v31 );
  if ( (v31 & 1) != 0 )
  {
    _InterlockedAnd8((volatile signed __int8 *)this + 34, 0xFEu);
    *((_BYTE *)this + 33) &= ~4u;
  }
  if ( (*((_BYTE *)this + 33) & 4) != 0 )
  {
    v45 = (unsigned __int64 *)(Root + 56);
    v46 = *(_BYTE *)(*((_QWORD *)this - 6 * (*((_BYTE *)this + 36) & 0x7F) - 2) + 195LL);
    if ( v46 > 30 )
    {
      v46 = 30;
    }
    *((_BYTE *)this + 37) = v46;
    v47 = *(_QWORD *)(Root + 64);
    if ( (v47 & 1) != 0 )
    {
      if ( !*v45 )
      {
        v38 = 0LL;
LABEL_138:
        v40 = 0;
LABEL_112:
        v43 = 792LL;
        v44 = 56LL;
        goto LABEL_92;
      }
      v38 = *v45 ^ (unsigned __int64)v45;
    }
    else
    {
      v38 = *v45;
    }
    v48 = v47 & 1;
    v40 = 0;
    if ( v38 )
    {
      while ( 1 )
      {
        while ( *(char *)(v38 + 29) - v46 < 0 )
        {
          v49 = *(_QWORD *)v38;
          if ( v48 )
          {
            if ( !v49 )
            {
              goto LABEL_138;
            }
            v49 ^= v38;
          }
          if ( !v49 )
          {
            goto LABEL_138;
          }
          v38 = v49;
        }
        v50 = *(_QWORD *)(v38 + 8);
        if ( v48 )
        {
          if ( !v50 )
          {
            break;
          }
          v50 ^= v38;
        }
        if ( !v50 )
        {
          break;
        }
        v38 = v50;
      }
      v40 = 1;
    }
    goto LABEL_112;
  }
  v33 = (unsigned __int64 *)(Root + 40);
  v34 = 0;
  if ( (*((_DWORD *)this + 10) & 0x3FFFFFFF) != 0 )
  {
    _BitScanReverse(&v35, *((_DWORD *)this + 10) & 0x3FFFFFFF);
    v34 = v35 + 1;
  }
  v36 = *(char *)(*((_QWORD *)this - 6 * (*((_BYTE *)this + 36) & 0x7F) - 2) + 563LL);
  if ( v36 > v34 )
  {
    LOBYTE(v34) = 30;
    if ( (char)v36 < 30 )
    {
      LOBYTE(v34) = *(_BYTE *)(*((_QWORD *)this - 6 * (*((_BYTE *)this + 36) & 0x7F) - 2) + 563LL);
    }
  }
  *((_BYTE *)this + 37) = v34;
  v37 = *(_QWORD *)(Root + 48);
  if ( (v37 & 1) != 0 )
  {
    if ( *v33 )
    {
      v38 = *v33 ^ (unsigned __int64)v33;
      goto LABEL_79;
    }
    v38 = 0LL;
LABEL_135:
    v40 = 0;
  }
  else
  {
    v38 = *v33;
LABEL_79:
    v39 = v37 & 1;
    v40 = 0;
    if ( v38 )
    {
      while ( 1 )
      {
        while ( (char)v34 - *(char *)(v38 + 29) < 0 )
        {
          v41 = *(_QWORD *)v38;
          if ( v39 )
          {
            if ( !v41 )
            {
              goto LABEL_135;
            }
            v41 ^= v38;
          }
          if ( !v41 )
          {
            goto LABEL_135;
          }
          v38 = v41;
        }
        v42 = *(_QWORD *)(v38 + 8);
        if ( v39 )
        {
          if ( !v42 )
          {
            break;
          }
          v42 ^= v38;
        }
        if ( !v42 )
        {
          break;
        }
        v38 = v42;
      }
      v40 = 1;
    }
  }
  v43 = 793LL;
  v44 = 40LL;
LABEL_92:
  RtlRbInsertNodeEx((PRTL_RB_TREE)(Root + v44), (PRTL_BALANCED_NODE)v38, v40, (PRTL_BALANCED_NODE)((char *)this + 8));
  _InterlockedIncrement8((volatile signed __int8 *)(v26 + v43));
  *((_BYTE *)this + 32) |= 2u;
  _InterlockedAnd8((volatile signed __int8 *)this + 35, 0xFEu);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)(Root + 32), 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)(Root + 32), retaddr);
  }
  if ( v14 )
  {
    ++dword_140E265DC;
    if ( LOWORD(stru_140E265C0.Alignment) >= (unsigned __int16)word_140E265D0 )
    {
      ++dword_140E265E0;
      guard_dispatch_icall_no_overrides(v14, &stru_140E265C0);
    }
    else
    {
      RtlpInterlockedPushEntrySList(&stru_140E265C0, (PSLIST_ENTRY)v14);
    }
  }
}
