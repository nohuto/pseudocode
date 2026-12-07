/*
 * XREFs of ?KiAbEntryGetLockedHeadEntry@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAU2@KPEAU_KLOCK_QUEUE_HANDLE@@@Z
 * Callers:
 *     ?KiAbForceProcessLockEntry@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
 *     ?KiAbProcessThreadLocks@LegacyAutoBoost@@YAXPEAU_KTHREAD@@T_KI_AB_BOOST_STRATEGY@1@PEAU_SINGLE_LIST_ENTRY@@22@Z
 * Callees:
 *     ?KiAbOwnerComputeCpuPriorityKey@LegacyAutoBoost@@YACPEAU_KLOCK_ENTRY@@@Z
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExTryConvertSharedSpinLockExclusive
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAcquireQueuedSpinLockInstrumented
 *     KxWaitForLockOwnerShip
 *     RtlRbInsertNodeEx
 */

struct _KLOCK_ENTRY *__fastcall LegacyAutoBoost::KiAbEntryGetLockedHeadEntry(
        LegacyAutoBoost *this,
        struct _KLOCK_ENTRY *a2,
        _KLOCK_QUEUE_HANDLE *a3,
        struct _KLOCK_QUEUE_HANDLE *a4)
{
  char v5; // al
  int v6; // r13d
  unsigned __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rsi
  _RTL_RB_TREE *v11; // r15
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  int v14; // ebp
  _RTL_BALANCED_NODE *v15; // rcx
  unsigned __int64 v16; // rdi
  int v17; // ecx
  unsigned __int64 v18; // rax
  _RTL_BALANCED_NODE *v19; // rax
  LegacyAutoBoost *v20; // rsi
  volatile __int64 *v21; // rdi
  _QWORD *v22; // rdx
  _QWORD *v23; // rdx
  _RTL_BALANCED_NODE *v25; // rcx
  unsigned __int64 v26; // rdx
  int v27; // ecx
  BOOLEAN v28; // r8
  unsigned __int64 v29; // rax
  _QWORD *v30; // rdx
  unsigned __int64 v31; // rax
  BOOLEAN v32; // al
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  volatile __int64 *v36; // rdx
  _QWORD *v37; // rax
  struct _KLOCK_ENTRY *v38; // rdx
  char v39; // cl
  _RTL_BALANCED_NODE *v40; // r8
  unsigned __int64 v41; // rdx
  int v42; // r8d
  signed __int8 v43; // al
  unsigned __int64 v44; // rcx
  _RTL_BALANCED_NODE *v45; // r8
  signed __int8 v46; // r9
  unsigned __int64 v47; // rcx
  int v48; // r8d
  unsigned __int64 v49; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v5 = *((_BYTE *)this + 11);
  v6 = (int)a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v5 & 1) != 0 )
  {
    v36 = (volatile __int64 *)((char *)this + 72);
    a3->LockQueue.Next = 0LL;
    a3->LockQueue.Lock = (unsigned __int64 *volatile)((char *)this + 72);
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v37 = (_QWORD *)_InterlockedExchange64(v36, (__int64)a3);
      if ( v37 )
      {
        KxWaitForLockOwnerShip((__int64)a3, v37);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)a3, v36);
    }
    if ( (*((_BYTE *)this + 11) & 1) != 0 )
    {
      return (struct _KLOCK_ENTRY *)this;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(a3);
  }
  if ( *(__int64 *)this >= 0 && !v6 )
  {
    return 0LL;
  }
  v8 = *(_QWORD *)this & 0x7FFFFFFFFFFFFFFCLL;
  if ( *((char *)this + 8) >= 0 )
  {
    v35 = ((v8 >> 4) & 0x3FF) << 6;
    v11 = (_RTL_RB_TREE *)((char *)&unk_140E165C0 + v35 + 16);
    v10 = (__int64)&unk_140E165C0 + v35;
  }
  else
  {
    v9 = *(_QWORD *)(*((_QWORD *)this - 11 * (*((_BYTE *)this + 8) & 0x3F) - 2) + 544LL);
    v10 = *(_QWORD *)(v9 + 88) + 24LL * ((unsigned int)(v8 >> 4) % *(_DWORD *)(v9 + 96));
    v11 = (_RTL_RB_TREE *)(v10 + 16);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v11);
    v12 = (__int64)v11->Root & 0x7FFFFFFF;
    while ( 1 )
    {
      v13 = v12;
      v12 = _InterlockedCompareExchange((volatile signed __int32 *)v11, v12 + 1, v12);
      if ( v13 == v12 )
      {
        break;
      }
      if ( v12 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire((signed __int32 *)v11, 0xFFu);
        break;
      }
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v11, 0xFFu);
  }
  v14 = 0;
  while ( 1 )
  {
    v15 = *(_RTL_BALANCED_NODE **)(v10 + 8);
    v16 = *(_QWORD *)v10;
    if ( ((unsigned __int8)v15 & 1) != 0 )
    {
      if ( !v16 )
      {
        goto LABEL_20;
      }
      v16 ^= v10;
    }
    v17 = (unsigned __int8)v15 & 1;
    while ( v16 )
    {
      v18 = *(_QWORD *)(v16 - 16) & 0x7FFFFFFFFFFFFFFCLL;
      if ( v18 < v8 )
      {
        v19 = *(_RTL_BALANCED_NODE **)(v16 + 8);
        if ( !v17 || !v19 )
        {
          goto LABEL_18;
        }
      }
      else
      {
        if ( v18 <= v8 )
        {
          break;
        }
        v19 = *(_RTL_BALANCED_NODE **)v16;
        if ( !v17 || !v19 )
        {
LABEL_18:
          v16 = (unsigned __int64)v19;
          continue;
        }
      }
      v16 ^= (unsigned __int64)v19;
    }
LABEL_20:
    if ( !v6 )
    {
      if ( v16 )
      {
        v20 = (LegacyAutoBoost *)(v16 - 16);
        v21 = (volatile __int64 *)(v16 + 56);
        a3->LockQueue.Lock = (unsigned __int64 *volatile)v21;
        a3->LockQueue.Next = 0LL;
        if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
        {
          v22 = (_QWORD *)_InterlockedExchange64(v21, (__int64)a3);
          if ( v22 )
          {
            KxWaitForLockOwnerShip((__int64)a3, v22);
          }
        }
        else
        {
          KiAcquireQueuedSpinLockInstrumented((__int64)a3, v21);
        }
        if ( v14 )
        {
          if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
          {
            LODWORD(v11->Root) = 0;
          }
          else
          {
            ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v11, retaddr);
          }
        }
        else if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
        {
          _InterlockedAnd((volatile signed __int32 *)v11, 0xBFFFFFFF);
          _InterlockedDecrement((volatile signed __int32 *)v11);
        }
        else
        {
          ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v11, retaddr);
        }
        if ( this == v20 )
        {
          return (struct _KLOCK_ENTRY *)v20;
        }
        LockHandle.LockQueue.Next = 0LL;
        LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)((char *)this + 72);
        if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
        {
          v23 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)this + 9, (__int64)&LockHandle);
          if ( v23 )
          {
            KxWaitForLockOwnerShip((__int64)&LockHandle, v23);
          }
        }
        else
        {
          KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)this + 9);
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( v8 == (*(_QWORD *)this & 0x7FFFFFFFFFFFFFFCLL) && *(__int64 *)this < 0 )
        {
          return (struct _KLOCK_ENTRY *)v20;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(a3);
      }
      else if ( v14 )
      {
        if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
        {
          LODWORD(v11->Root) = 0;
        }
        else
        {
          ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v11, retaddr);
        }
      }
      else if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd((volatile signed __int32 *)v11, 0xBFFFFFFF);
        _InterlockedDecrement((volatile signed __int32 *)v11);
      }
      else
      {
        ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v11, retaddr);
      }
      return 0LL;
    }
    if ( v16 )
    {
      break;
    }
    if ( v14 || (v14 = 1, ExTryConvertSharedSpinLockExclusive((PEX_SPIN_LOCK)v11)) )
    {
      v25 = *(_RTL_BALANCED_NODE **)(v10 + 8);
      v26 = *(_QWORD *)v10;
      if ( ((unsigned __int8)v25 & 1) != 0 )
      {
        if ( !v26 )
        {
LABEL_133:
          v28 = 0;
          goto LABEL_50;
        }
        v26 ^= v10;
      }
      v27 = (unsigned __int8)v25 & 1;
      v28 = 0;
      if ( v26 )
      {
        while ( 1 )
        {
          if ( (*(_QWORD *)(v26 - 16) & 0x7FFFFFFFFFFFFFFCuLL) <= v8 )
          {
            v29 = *(_QWORD *)(v26 + 8);
            if ( v27 )
            {
              if ( !v29 )
              {
                goto LABEL_49;
              }
              v29 ^= v26;
            }
            if ( !v29 )
            {
LABEL_49:
              v28 = 1;
              break;
            }
          }
          else
          {
            v29 = *(_QWORD *)v26;
            if ( v27 )
            {
              if ( !v29 )
              {
                goto LABEL_133;
              }
              v29 ^= v26;
            }
            if ( !v29 )
            {
              goto LABEL_133;
            }
          }
          v26 = v29;
        }
      }
LABEL_50:
      RtlRbInsertNodeEx((PRTL_RB_TREE)v10, (PRTL_BALANCED_NODE)v26, v28, (PRTL_BALANCED_NODE)((char *)this + 16));
      a3->LockQueue.Lock = (unsigned __int64 *volatile)((char *)this + 72);
      v20 = this;
      a3->LockQueue.Next = 0LL;
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
      {
        v30 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)this + 9, (__int64)a3);
        if ( v30 )
        {
          KxWaitForLockOwnerShip((__int64)a3, v30);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)a3, (volatile __int64 *)this + 9);
      }
      if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
      {
        LODWORD(v11->Root) = 0;
      }
      else
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v11, retaddr);
      }
      *((_BYTE *)this + 7) |= 0x80u;
      *((_BYTE *)this + 11) |= 1u;
      *((_QWORD *)this + 5) = 0LL;
      *((_QWORD *)this + 6) = 0LL;
      *((_QWORD *)this + 7) = 0LL;
      *((_QWORD *)this + 8) = 0LL;
      *((_BYTE *)this + 84) = 0;
      *((_DWORD *)this + 21) &= 0xFFFF80FF;
      goto LABEL_61;
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd((volatile signed __int32 *)v11, 0xBFFFFFFF);
      _InterlockedDecrement((volatile signed __int32 *)v11);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v11, retaddr);
    }
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)v11);
  }
  a3->LockQueue.Lock = (unsigned __int64 *volatile)(v16 + 56);
  v20 = (LegacyAutoBoost *)(v16 - 16);
  a3->LockQueue.Next = 0LL;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v38 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)(v16 + 56), (__int64)a3);
    if ( v38 )
    {
      KxWaitForLockOwnerShip((__int64)a3, v38);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)a3, (volatile __int64 *)(v16 + 56));
  }
  if ( v14 )
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      LODWORD(v11->Root) = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v11, retaddr);
    }
  }
  else if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd((volatile signed __int32 *)v11, 0xBFFFFFFF);
    _InterlockedDecrement((volatile signed __int32 *)v11);
  }
  else
  {
    ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v11, retaddr);
  }
  if ( *(__int64 *)this < 0 )
  {
    return (struct _KLOCK_ENTRY *)v20;
  }
  if ( *((_BYTE *)this + 9) )
  {
    v39 = *(_BYTE *)(*((_QWORD *)this - 11 * (*((_BYTE *)this + 8) & 0x3F) - 2) + 195LL);
    if ( v39 > 30 )
    {
      v39 = 30;
    }
    *((_BYTE *)this + 40) = v39;
    v40 = *(_RTL_BALANCED_NODE **)(v16 + 48);
    v41 = *(_QWORD *)(v16 + 40);
    if ( ((unsigned __int8)v40 & 1) == 0 )
    {
      goto LABEL_91;
    }
    if ( v41 )
    {
      v41 ^= v16 + 40;
LABEL_91:
      v42 = (unsigned __int8)v40 & 1;
      v32 = 0;
      if ( v41 )
      {
        while ( 1 )
        {
          if ( *(char *)(v41 + 24) >= v39 )
          {
            v31 = *(_QWORD *)(v41 + 8);
            if ( v42 )
            {
              if ( !v31 )
              {
                goto LABEL_58;
              }
              v31 ^= v41;
            }
            if ( !v31 )
            {
LABEL_58:
              v32 = 1;
              break;
            }
          }
          else
          {
            v31 = *(_QWORD *)v41;
            if ( v42 )
            {
              if ( !v31 )
              {
                goto LABEL_136;
              }
              v31 ^= v41;
            }
            if ( !v31 )
            {
              goto LABEL_136;
            }
          }
          v41 = v31;
        }
      }
    }
    else
    {
LABEL_136:
      v32 = 0;
    }
    v33 = 40LL;
    goto LABEL_60;
  }
  v43 = LegacyAutoBoost::KiAbOwnerComputeCpuPriorityKey(this, v38);
  *((_BYTE *)this + 40) = v43;
  v44 = v16 + 24;
  v45 = *(_RTL_BALANCED_NODE **)(v16 + 32);
  v46 = v43;
  if ( ((unsigned __int8)v45 & 1) != 0 )
  {
    v41 = *(_QWORD *)v44;
    if ( !*(_QWORD *)v44 )
    {
LABEL_142:
      v32 = 0;
      v33 = 24LL;
      goto LABEL_60;
    }
    v47 = v41 ^ v44;
  }
  else
  {
    v47 = *(_QWORD *)v44;
  }
  v48 = (unsigned __int8)v45 & 1;
  v32 = 0;
  v41 = v47;
  if ( !v47 )
  {
    goto LABEL_128;
  }
  while ( 2 )
  {
    if ( *(char *)(v41 + 24) > v46 )
    {
      v49 = *(_QWORD *)v41;
      if ( v48 )
      {
        if ( !v49 )
        {
          goto LABEL_142;
        }
        v49 ^= v41;
      }
      if ( !v49 )
      {
        goto LABEL_142;
      }
LABEL_113:
      v41 = v49;
      continue;
    }
    break;
  }
  v49 = *(_QWORD *)(v41 + 8);
  if ( v48 )
  {
    if ( !v49 )
    {
      goto LABEL_127;
    }
    v49 ^= v41;
  }
  if ( v49 )
  {
    goto LABEL_113;
  }
LABEL_127:
  v32 = 1;
LABEL_128:
  v33 = 24LL;
LABEL_60:
  RtlRbInsertNodeEx((PRTL_RB_TREE)(v16 + v33), (PRTL_BALANCED_NODE)v41, v32, (PRTL_BALANCED_NODE)((char *)this + 16));
  *((_BYTE *)this + 7) |= 0x80u;
LABEL_61:
  v34 = *((_QWORD *)this - 11 * (*((_BYTE *)this + 8) & 0x3F) - 2);
  if ( *((_BYTE *)this + 9) )
  {
    _InterlockedIncrement8((volatile signed __int8 *)(v34 + 792));
  }
  else
  {
    _InterlockedIncrement8((volatile signed __int8 *)(v34 + 793));
  }
  return (struct _KLOCK_ENTRY *)v20;
}
