/*
 * XREFs of ?KiAbpProcessEntry@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 * Callers:
 *     ?KiAbpConvertWaiterToOwner@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@K@Z
 *     ?KiAbpMarkCrossThreadReleasable@AutoBoost@@YAXPEAX0@Z
 * Callees:
 *     ?KiAbpApplyTargetPriority@AutoBoost@@YAKPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@U_AB_PRIORITY@1@PEAU_AB_BOOST_CONTEXT@1@PEAT_AB_IO_BOOST@1@@Z
 *     ?KiAbpOwnerComputeCpuPriorityKey@AutoBoost@@YACPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpProcessEntryAddToTree@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     IoBoostThreadIoPriority
 *     KiAcquireSpinLockInstrumented
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObReferenceObjectSafeWithTag
 *     PsBoostThreadOutstandingIoQoS
 *     PsGetIoPriorityThread
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

void __fastcall AutoBoost::KiAbpProcessEntry(
        KSPIN_LOCK *Object,
        struct _KTHREAD *this,
        struct AutoBoost::_AB_THREAD_ENTRY *a3,
        struct AutoBoost::_AB_BOOST_CONTEXT *a4)
{
  int v4; // eax
  int v5; // ebx
  KSPIN_LOCK *v8; // r14
  signed __int8 v9; // al
  signed __int8 v10; // tt
  signed __int8 v11; // al
  signed __int8 v12; // tt
  __int64 v13; // r13
  volatile signed __int32 *v14; // r15
  int v15; // eax
  int v16; // esi
  unsigned int v17; // esi
  int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rdx
  BOOLEAN v21; // r8
  int v22; // r9d
  __int64 v23; // rax
  __int64 v24; // rax
  int v25; // edx
  char v26; // al
  char v27; // cl
  __int64 v28; // rax
  char v29; // bp
  __int64 v30; // rcx
  __int64 v31; // rdx
  int v32; // ecx
  BOOLEAN v33; // r8
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  char v37; // r11
  char v38; // bp
  unsigned int v39; // r9d
  unsigned int v40; // r10d
  char QuantumTarget; // al
  int IoPriorityThread; // eax
  unsigned __int64 j; // rsi
  char v44; // al
  char v45; // al
  unsigned __int64 i; // rsi
  _QWORD *v47; // rax
  struct AutoBoost::_AB_THREAD_ENTRY *v48; // rdx
  char v49; // al
  int v50; // ebx
  __int64 v51; // r8
  __int64 v52; // rdx
  int v53; // r8d
  BOOLEAN v54; // al
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rax
  _QWORD *v59; // rax
  unsigned __int64 v60; // rax
  unsigned __int64 v61; // rax
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v66; // [rsp+78h] [rbp+10h]
  unsigned int v67; // [rsp+78h] [rbp+10h]
  int v68; // [rsp+80h] [rbp+18h] BYREF

  v4 = *((_DWORD *)a3 + 6);
  v5 = 0;
  v68 = 0;
  v8 = Object;
  if ( (v4 & 1) != 0 && (this->QuantumTarget & 2) == 0 )
  {
    AutoBoost::KiAbpProcessEntryAddToTree((AutoBoost *)this, (struct AutoBoost::_AB_THREAD_ENTRY *)this);
  }
  _m_prefetchw((char *)&this->QuantumTarget + 3);
  v9 = BYTE3(this->QuantumTarget);
  do
  {
    v10 = v9;
    v9 = _InterlockedCompareExchange8((volatile signed __int8 *)&this->QuantumTarget + 3, v9 | 1, v9);
  }
  while ( v10 != v9 );
  if ( (v9 & 1) != 0 )
  {
    do
    {
      while ( (this->QuantumTarget & 0x1000000) != 0 )
      {
        _mm_pause();
      }
      _m_prefetchw((char *)&this->QuantumTarget + 3);
      v11 = BYTE3(this->QuantumTarget);
      do
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange8((volatile signed __int8 *)&this->QuantumTarget + 3, v11 | 1, v11);
      }
      while ( v12 != v11 );
    }
    while ( (v11 & 1) != 0 );
  }
  if ( (this->QuantumTarget & 2) == 0 )
  {
    _InterlockedAnd8((volatile signed __int8 *)&this->QuantumTarget + 3, 0xFEu);
    return;
  }
  v13 = *(_QWORD *)&this->Header.Lock;
  v14 = (volatile signed __int32 *)(*(_QWORD *)&this->Header.Lock + 32LL);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64(v14, 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)(v13 + 32));
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)(v13 + 32));
  }
  v15 = *((_DWORD *)a3 + 6);
  if ( (this->QuantumTarget & 0x400) != 0 )
  {
    if ( (v15 & 4) == 0 )
    {
      goto LABEL_46;
    }
    v29 = *(_BYTE *)(*((_QWORD *)this - 6 * (BYTE4(this->QuantumTarget) & 0x7F) - 2) + 195LL);
    if ( v29 > 30 )
    {
      v29 = 30;
    }
    if ( BYTE5(this->QuantumTarget) == v29 )
    {
LABEL_69:
      v36 = *(_QWORD *)(v13 + 48);
      if ( v36 )
      {
        v37 = *(_BYTE *)(v36 + 29);
      }
      else
      {
        v37 = 30;
      }
      v38 = BYTE5(this->QuantumTarget);
      v39 = 0;
      LOBYTE(v40) = 1;
      if ( (this->QuantumTarget & 0x400) != 0 )
      {
        QuantumTarget = this->QuantumTarget;
        if ( (QuantumTarget & 8) != 0 )
        {
          if ( (QuantumTarget & 0x10) != 0 )
          {
            goto LABEL_81;
          }
        }
        else
        {
          IoPriorityThread = PsGetIoPriorityThread((__int64)v8);
          if ( IoPriorityThread < 2 && *((_DWORD *)v8 + 376) )
          {
            LOBYTE(IoPriorityThread) = 2;
          }
          if ( (unsigned __int8)IoPriorityThread >= 2u )
          {
            ++*(_BYTE *)(v13 + 76);
            LOBYTE(this->QuantumTarget) |= 8u;
            if ( *(_BYTE *)(v13 + 76) == (_BYTE)v40 )
            {
              v39 = v40;
            }
          }
        }
        if ( (this->QuantumTarget & 0x10) == 0 && (!*((_DWORD *)v8 + 378) || *((_DWORD *)v8 + 377)) )
        {
          *(_DWORD *)(v13 + 76) ^= ((unsigned __int16)*(_DWORD *)(v13 + 76) ^ (unsigned __int16)(*(_DWORD *)(v13 + 76)
                                                                                               + 256)) & 0x7F00;
          LOBYTE(this->QuantumTarget) |= 0x10u;
          if ( (*(_DWORD *)(v13 + 76) & 0x7F00) == 0x100 )
          {
            v39 |= 2u;
          }
        }
      }
LABEL_81:
      if ( v37 < v38 )
      {
        if ( !v39 )
        {
LABEL_88:
          i = *(_QWORD *)(v13 + 48);
          while ( i )
          {
            v68 = 0;
            if ( *(char *)(i + 29) >= v38 )
            {
              break;
            }
            AutoBoost::KiAbpApplyTargetPriority(
              *(_QWORD *)(i - 8 - 48LL * (*(_BYTE *)(i + 28) & 0x7F) - 16),
              i - 8,
              (unsigned __int8)v38,
              (__int64)a3,
              &v68);
            *(_BYTE *)(i + 29) = v38;
            v47 = *(_QWORD **)(i + 8);
            if ( v47 )
            {
              i = *(_QWORD *)(i + 8);
              if ( *v47 )
              {
                do
                {
                  i = *(_QWORD *)i;
                }
                while ( *(_QWORD *)i );
              }
            }
            else
            {
              v61 = i;
              for ( i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL; i; i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL )
              {
                if ( *(_QWORD *)i == v61 )
                {
                  break;
                }
                v61 = i;
              }
            }
          }
          goto LABEL_46;
        }
      }
      else if ( !v39 )
      {
        goto LABEL_46;
      }
      j = *(_QWORD *)(v13 + 48);
      v67 = 0;
      v44 = 0;
      if ( ((unsigned __int8)v39 & (unsigned __int8)v40) != 0 )
      {
        v44 = 2;
      }
      BYTE1(v67) = v44;
      v45 = 0;
      if ( v39 >= 2 )
      {
        v45 = v40;
      }
      BYTE2(v67) = v45;
      while ( j )
      {
        v58 = *(_BYTE *)(j + 28) & 0x7F;
        v68 = 0;
        AutoBoost::KiAbpApplyTargetPriority(*(_QWORD *)(j - 8 - 48 * v58 - 16), j - 8, v67, (__int64)a3, &v68);
        v59 = *(_QWORD **)(j + 8);
        if ( v59 )
        {
          j = *(_QWORD *)(j + 8);
          if ( *v59 )
          {
            do
            {
              j = *(_QWORD *)j;
            }
            while ( *(_QWORD *)j );
          }
        }
        else
        {
          v60 = j;
          for ( j = *(_QWORD *)(j + 16) & 0xFFFFFFFFFFFFFFFCuLL; j; j = *(_QWORD *)(j + 16) & 0xFFFFFFFFFFFFFFFCuLL )
          {
            if ( *(_QWORD *)j == v60 )
            {
              break;
            }
            v60 = j;
          }
        }
      }
      goto LABEL_88;
    }
    RtlRbRemoveNode((PRTL_RB_TREE)(v13 + 56), (PRTL_BALANCED_NODE)&this->Header.WaitListHead);
    BYTE5(this->QuantumTarget) = v29;
    v30 = *(_QWORD *)(v13 + 64);
    if ( (v30 & 1) != 0 )
    {
      v62 = *(_QWORD *)(v13 + 56);
      if ( !v62 )
      {
        v31 = 0LL;
LABEL_145:
        v33 = 0;
LABEL_68:
        RtlRbInsertNodeEx(
          (PRTL_RB_TREE)(v13 + 56),
          (PRTL_BALANCED_NODE)v31,
          v33,
          (PRTL_BALANCED_NODE)&this->Header.WaitListHead);
        v8 = Object;
        goto LABEL_69;
      }
      v31 = v62 ^ (v13 + 56);
    }
    else
    {
      v31 = *(_QWORD *)(v13 + 56);
    }
    v32 = v30 & 1;
    v33 = 0;
    if ( v31 )
    {
      while ( 1 )
      {
        while ( *(char *)(v31 + 29) - v29 < 0 )
        {
          v34 = *(_QWORD *)v31;
          if ( v32 )
          {
            if ( !v34 )
            {
              goto LABEL_145;
            }
            v34 ^= v31;
          }
          if ( !v34 )
          {
            goto LABEL_145;
          }
          v31 = v34;
        }
        v35 = *(_QWORD *)(v31 + 8);
        if ( v32 )
        {
          if ( !v35 )
          {
            break;
          }
          v35 ^= v31;
        }
        if ( !v35 )
        {
          break;
        }
        v31 = v35;
      }
      v33 = 1;
    }
    goto LABEL_68;
  }
  if ( (v15 & 2) != 0 )
  {
    v16 = 0;
    if ( ((__int64)this->InitialStack & 0x3FFFFFFF) != 0 )
    {
      _BitScanReverse(&v17, (__int64)this->InitialStack & 0x3FFFFFFF);
      v16 = v17 + 1;
    }
    v18 = *(char *)(*((_QWORD *)this - 6 * (BYTE4(this->QuantumTarget) & 0x7F) - 2) + 563LL);
    if ( v18 > v16 )
    {
      LOBYTE(v16) = 30;
      if ( (char)v18 < 30 )
      {
        LOBYTE(v16) = *(_BYTE *)(*((_QWORD *)this - 6 * (BYTE4(this->QuantumTarget) & 0x7F) - 2) + 563LL);
      }
    }
    if ( BYTE5(this->QuantumTarget) == (_BYTE)v16 )
    {
LABEL_39:
      v25 = *(_DWORD *)(v13 + 76);
      v66 = 0;
      v26 = 0;
      v27 = 0;
      if ( (_BYTE)v25 )
      {
        v27 = 2;
      }
      BYTE1(v66) = v27;
      if ( (v25 & 0x7F00) != 0 )
      {
        v26 = 1;
      }
      BYTE2(v66) = v26;
      v28 = *(_QWORD *)(v13 + 64);
      if ( v28 )
      {
        LOBYTE(v66) = *(_BYTE *)(v28 + 29);
      }
      if ( !v66 )
      {
        goto LABEL_46;
      }
      if ( !AutoBoost::KiAbpApplyTargetPriority((ULONG_PTR)v8, (__int64)this, v66, (__int64)a3, &v68) )
      {
        goto LABEL_112;
      }
      v49 = AutoBoost::KiAbpOwnerComputeCpuPriorityKey((AutoBoost *)this, v48);
      v50 = v49;
      if ( BYTE5(this->QuantumTarget) == v49 )
      {
        goto LABEL_112;
      }
      RtlRbRemoveNode((PRTL_RB_TREE)(v13 + 40), (PRTL_BALANCED_NODE)&this->Header.WaitListHead);
      BYTE5(this->QuantumTarget) = v50;
      v51 = *(_QWORD *)(v13 + 48);
      if ( (v51 & 1) != 0 )
      {
        v63 = *(_QWORD *)(v13 + 40);
        if ( !v63 )
        {
          v52 = 0LL;
LABEL_148:
          v54 = 0;
LABEL_111:
          RtlRbInsertNodeEx(
            (PRTL_RB_TREE)(v13 + 40),
            (PRTL_BALANCED_NODE)v52,
            v54,
            (PRTL_BALANCED_NODE)&this->Header.WaitListHead);
LABEL_112:
          v5 = v68;
          goto LABEL_46;
        }
        v52 = v63 ^ (v13 + 40);
      }
      else
      {
        v52 = *(_QWORD *)(v13 + 40);
      }
      v53 = v51 & 1;
      v54 = 0;
      if ( v52 )
      {
        while ( 1 )
        {
          while ( v50 - *(char *)(v52 + 29) < 0 )
          {
            v55 = *(_QWORD *)v52;
            if ( v53 )
            {
              if ( !v55 )
              {
                goto LABEL_148;
              }
              v55 ^= v52;
            }
            if ( !v55 )
            {
              goto LABEL_148;
            }
            v52 = v55;
          }
          v56 = *(_QWORD *)(v52 + 8);
          if ( v53 )
          {
            if ( !v56 )
            {
              break;
            }
            v56 ^= v52;
          }
          if ( !v56 )
          {
            break;
          }
          v52 = v56;
        }
        v54 = 1;
      }
      goto LABEL_111;
    }
    RtlRbRemoveNode((PRTL_RB_TREE)(v13 + 40), (PRTL_BALANCED_NODE)&this->Header.WaitListHead);
    BYTE5(this->QuantumTarget) = v16;
    v19 = *(_QWORD *)(v13 + 48);
    if ( (v19 & 1) != 0 )
    {
      v57 = *(_QWORD *)(v13 + 40);
      if ( !v57 )
      {
        v20 = 0LL;
LABEL_116:
        v21 = 0;
LABEL_38:
        RtlRbInsertNodeEx(
          (PRTL_RB_TREE)(v13 + 40),
          (PRTL_BALANCED_NODE)v20,
          v21,
          (PRTL_BALANCED_NODE)&this->Header.WaitListHead);
        v8 = Object;
        goto LABEL_39;
      }
      v20 = v57 ^ (v13 + 40);
    }
    else
    {
      v20 = *(_QWORD *)(v13 + 40);
    }
    v21 = 0;
    v22 = v19 & 1;
    if ( v20 )
    {
      while ( 1 )
      {
        while ( (char)v16 - *(char *)(v20 + 29) < 0 )
        {
          v23 = *(_QWORD *)v20;
          if ( v22 )
          {
            if ( !v23 )
            {
              goto LABEL_116;
            }
            v23 ^= v20;
          }
          if ( !v23 )
          {
            goto LABEL_116;
          }
          v20 = v23;
        }
        v24 = *(_QWORD *)(v20 + 8);
        if ( v22 )
        {
          if ( !v24 )
          {
            break;
          }
          v24 ^= v20;
        }
        if ( !v24 )
        {
          break;
        }
        v20 = v24;
      }
      v21 = 1;
    }
    goto LABEL_38;
  }
LABEL_46:
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)v14, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)v14, retaddr);
  }
  _InterlockedAnd8((volatile signed __int8 *)&this->QuantumTarget + 3, 0xFEu);
  if ( v5 && ObReferenceObjectSafeWithTag(v8, 'tlfD') )
  {
    if ( (v5 & 1) != 0 )
    {
      IoBoostThreadIoPriority(v8, 2, 0x80000000);
    }
    if ( (v5 & 2) != 0 )
    {
      PsBoostThreadOutstandingIoQoS((__int64)v8);
    }
    ObDereferenceObjectDeferDeleteWithTag(v8, 'tlfD');
  }
}
