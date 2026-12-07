/*
 * XREFs of ?KiAbpProcessThreadState@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_STATE@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 * Callers:
 *     ?KiAbpDeferredProcessingWorker@AutoBoost@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?KiAbpPropagateBoosts@AutoBoost@@YAXPEAU_AB_BOOST_CONTEXT@1@@Z
 *     KiAbProcessPreContextSwitch
 * Callees:
 *     ?KiAbpApplyTargetPriority@AutoBoost@@YAKPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@U_AB_PRIORITY@1@PEAU_AB_BOOST_CONTEXT@1@PEAT_AB_IO_BOOST@1@@Z
 *     ?KiAbpEntryUpdateOwnerTreePosition@AutoBoost@@YAXPEAU_AB_HEAD_ENTRY@1@PEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpEntryUpdateWaiterTreePosition@AutoBoost@@YAXPEAU_AB_HEAD_ENTRY@1@PEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpOwnerComputeCpuPriorityKey@AutoBoost@@YACPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpPerformCpuPriorityBoostsForOwners@AutoBoost@@YAXPEAU_AB_HEAD_ENTRY@1@CPEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbpPerformIoBoostsForOwners@AutoBoost@@YAXPEAU_AB_HEAD_ENTRY@1@T_AB_IO_BOOST@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbpProcessEntryAddToTree@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpTryIncrementIoWaiterCounts@AutoBoost@@YA?AT_AB_IO_BOOST@1@PEAU_AB_HEAD_ENTRY@1@PEAU_AB_THREAD_ENTRY@1@PEAU_KTHREAD@@@Z
 *     IoBoostThreadIoPriority
 *     KiAcquireSpinLockInstrumented
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObReferenceObjectSafeWithTag
 *     PsBoostThreadOutstandingIoQoS
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

void __fastcall AutoBoost::KiAbpProcessThreadState(
        AutoBoost *this,
        struct _KTHREAD *a2,
        struct AutoBoost::_AB_THREAD_STATE *a3,
        struct AutoBoost::_AB_BOOST_CONTEXT *a4)
{
  _QWORD *v4; // r11
  struct AutoBoost::_AB_THREAD_STATE *v5; // rbp
  struct _KTHREAD *v6; // rbx
  __int64 v7; // r8
  int v8; // r11d
  __int64 v9; // r12
  unsigned int v10; // edi
  bool v11; // zf
  __int64 v12; // rax
  int v13; // r9d
  int v14; // r10d
  struct AutoBoost::_AB_THREAD_ENTRY *v15; // r8
  __int64 v16; // rsi
  struct AutoBoost::_AB_THREAD_ENTRY *v17; // rdx
  int v18; // ecx
  struct AutoBoost::_AB_HEAD_ENTRY *v19; // r14
  int v20; // eax
  int v21; // ebx
  signed __int8 v22; // al
  signed __int8 v23; // tt
  signed __int8 v24; // al
  signed __int8 v25; // tt
  __int64 v26; // r13
  int v27; // eax
  int v28; // edi
  unsigned int v29; // edi
  int v30; // ecx
  __int64 v31; // rax
  __int64 v32; // rdx
  BOOLEAN v33; // r8
  int v34; // r9d
  __int64 v35; // rax
  struct _LIST_ENTRY *Flink; // r12
  unsigned int v37; // edi
  __int64 v38; // rax
  int v39; // r9d
  int v40; // r10d
  struct AutoBoost::_AB_THREAD_ENTRY *v41; // r8
  __int64 v42; // rsi
  struct AutoBoost::_AB_THREAD_ENTRY *Flink_low; // rdx
  int v44; // ecx
  struct AutoBoost::_AB_HEAD_ENTRY *v45; // r15
  int v46; // eax
  int v47; // ebx
  signed __int8 v48; // al
  signed __int8 v49; // tt
  signed __int8 v50; // al
  signed __int8 v51; // tt
  __int64 v52; // r13
  int v53; // eax
  int v54; // edi
  unsigned int v55; // edi
  int v56; // ecx
  __int64 v57; // rax
  __int64 v58; // rdx
  BOOLEAN v59; // r8
  int v60; // r9d
  __int64 v61; // rax
  __int64 v62; // rax
  char v63; // cl
  __int64 v64; // rax
  __int64 v65; // rax
  char v66; // cl
  __int64 v67; // rax
  char v68; // cl
  char v69; // cl
  __int64 v70; // rax
  char v71; // di
  char v72; // bp
  int v73; // eax
  struct AutoBoost::_AB_BOOST_CONTEXT *v74; // r9
  struct AutoBoost::_AB_THREAD_STATE *v75; // rdi
  __int64 v76; // rax
  char v77; // di
  char v78; // bp
  int v79; // eax
  struct AutoBoost::_AB_BOOST_CONTEXT *v80; // r9
  struct AutoBoost::_AB_THREAD_STATE *v81; // rdi
  struct AutoBoost::_AB_THREAD_ENTRY *v82; // r8
  struct AutoBoost::_AB_THREAD_ENTRY *v83; // r8
  char v84; // al
  char v85; // r9
  char v86; // al
  char v87; // r9
  __int64 v88; // rcx
  char v89; // cl
  char v90; // cl
  int v91; // [rsp+30h] [rbp-78h]
  unsigned int v92; // [rsp+30h] [rbp-78h]
  unsigned int v93; // [rsp+34h] [rbp-74h]
  int v94; // [rsp+34h] [rbp-74h]
  unsigned int v95; // [rsp+38h] [rbp-70h]
  unsigned int v96; // [rsp+38h] [rbp-70h]
  int v97; // [rsp+3Ch] [rbp-6Ch] BYREF
  int v98; // [rsp+40h] [rbp-68h]
  __int64 retaddr; // [rsp+A8h] [rbp+0h]
  unsigned int v103; // [rsp+C8h] [rbp+20h]
  unsigned int v104; // [rsp+C8h] [rbp+20h]

  v4 = (_QWORD *)*((_QWORD *)this + 142);
  v5 = a3;
  v6 = a2;
  if ( *v4 && (unsigned __int16)(1LL << *(_BYTE *)(*v4 + 14LL)) - 1 != (*(_WORD *)(*v4 + 8LL) | *(_WORD *)(*v4 + 10LL))
    || (v7 = v4[1]) != 0
    && (unsigned __int16)(1LL << *(_BYTE *)(v7 + 14)) - 1 != (*(_WORD *)(v7 + 8) | *(_WORD *)(v7 + 10)) )
  {
    v8 = 0;
    v9 = *(_QWORD *)&a2->Header.Lock;
    if ( *(_QWORD *)&a2->Header.Lock )
    {
      v10 = (unsigned __int16)((1LL << *(_BYTE *)(v9 + 14)) - 1) ^ (unsigned __int16)(*(_WORD *)(v9 + 8) | *(_WORD *)(v9 + 10));
      v11 = !_BitScanForward((unsigned int *)&v12, v10);
      v93 = v10;
      if ( !v11 )
      {
        v13 = *((_DWORD *)v5 + 6) & 1;
        v14 = *((_DWORD *)v5 + 6) & 2;
        v15 = (struct AutoBoost::_AB_THREAD_ENTRY *)(*((_DWORD *)v5 + 6) & 4);
        v91 = v13;
        v95 = *((_DWORD *)v5 + 6) & 4;
        v98 = v14;
        while ( 1 )
        {
          v16 = 48 * v12;
          v17 = (struct AutoBoost::_AB_THREAD_ENTRY *)*(unsigned int *)(48 * v12 + v9 + 48);
          v18 = *(_DWORD *)(48 * v12 + v9 + 48) >> 8;
          if ( ((unsigned __int8)v17 & !(*(_DWORD *)(48 * v12 + v9 + 48) & 0x100)) == 0 || v13 && (v18 & 0x10) != 0 )
          {
            goto LABEL_47;
          }
          v19 = (struct AutoBoost::_AB_HEAD_ENTRY *)(v16 + v9 + 16);
          if ( ((unsigned __int8)v17 & 2) != 0 )
          {
            break;
          }
          if ( v13 )
          {
            goto LABEL_13;
          }
LABEL_47:
          v14 = v98;
          v10 &= v10 - 1;
          v8 = 0;
          v11 = !_BitScanForward((unsigned int *)&v12, v10);
          v93 = v10;
          if ( v11 )
          {
            v6 = a2;
            goto LABEL_49;
          }
        }
        v68 = v18 & 4;
        if ( v13 )
        {
          if ( v68 )
          {
            v89 = *(_BYTE *)(*(_QWORD *)(v16 + v9 - 48LL * (*(_BYTE *)(v16 + v9 + 52) & 0x7F)) + 195LL);
            if ( v89 > 30 )
            {
              v89 = 30;
            }
            if ( v89 == *(_BYTE *)(v16 + v9 + 53) )
            {
              goto LABEL_46;
            }
          }
          else
          {
            v84 = AutoBoost::KiAbpOwnerComputeCpuPriorityKey((AutoBoost *)(v16 + v9 + 16), v17);
            if ( v84 == v85 )
            {
              goto LABEL_45;
            }
          }
        }
        else if ( v68 )
        {
          if ( !(_DWORD)v15 )
          {
            goto LABEL_47;
          }
        }
        else if ( !v14 )
        {
          goto LABEL_47;
        }
LABEL_13:
        v20 = *((_DWORD *)v5 + 6);
        v21 = v8;
        v97 = v8;
        if ( (v20 & 1) != 0 && (*(_BYTE *)(v16 + v9 + 48) & 2) == 0 )
        {
          AutoBoost::KiAbpProcessEntryAddToTree((AutoBoost *)(v16 + v9 + 16), v17);
        }
        _m_prefetchw((const void *)(v16 + v9 + 51));
        v22 = *(_BYTE *)(v16 + v9 + 51);
        do
        {
          v23 = v22;
          v22 = _InterlockedCompareExchange8((volatile signed __int8 *)(v16 + v9 + 51), v22 | 1, v22);
        }
        while ( v23 != v22 );
        if ( (v22 & 1) != 0 )
        {
          do
          {
            while ( (*(_BYTE *)(v16 + v9 + 51) & 1) != 0 )
            {
              _mm_pause();
            }
            _m_prefetchw((const void *)(v16 + v9 + 51));
            v24 = *(_BYTE *)(v16 + v9 + 51);
            do
            {
              v25 = v24;
              v24 = _InterlockedCompareExchange8((volatile signed __int8 *)(v16 + v9 + 51), v24 | 1, v24);
            }
            while ( v25 != v24 );
          }
          while ( (v24 & 1) != 0 );
        }
        if ( (*(_BYTE *)(v16 + v9 + 48) & 2) != 0 )
        {
          v26 = *(_QWORD *)(v16 + v9 + 16);
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
          {
            if ( _interlockedbittestandset64((volatile signed __int32 *)(v26 + 32), 0LL) )
            {
              KxWaitForSpinLockAndAcquire((volatile signed __int32 *)(v26 + 32));
            }
          }
          else
          {
            KiAcquireSpinLockInstrumented((volatile signed __int32 *)(v26 + 32));
          }
          v27 = *((_DWORD *)v5 + 6);
          if ( (*(_BYTE *)(v16 + v9 + 49) & 4) == 0 )
          {
            if ( (v27 & 2) == 0 )
            {
LABEL_104:
              if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
              {
                _InterlockedAnd64((volatile signed __int64 *)(v26 + 32), 0LL);
              }
              else
              {
                KiReleaseSpinLockInstrumented((volatile signed __int64 *)(v26 + 32), retaddr);
              }
              _InterlockedAnd8((volatile signed __int8 *)(v16 + v9 + 51), 0xFEu);
              if ( v21 && ObReferenceObjectSafeWithTag(this, 'tlfD') )
              {
                if ( (v21 & 1) != 0 )
                {
                  IoBoostThreadIoPriority((KSPIN_LOCK *)this, 2, 0x80000000);
                }
                if ( (v21 & 2) != 0 )
                {
                  PsBoostThreadOutstandingIoQoS((__int64)this);
                }
                ObDereferenceObjectDeferDeleteWithTag(this, 'tlfD');
                v5 = a3;
              }
              else
              {
                v5 = a3;
              }
              goto LABEL_45;
            }
            v28 = 0;
            if ( (*(_DWORD *)(v16 + v9 + 56) & 0x3FFFFFFF) != 0 )
            {
              _BitScanReverse(&v29, *(_DWORD *)(v16 + v9 + 56) & 0x3FFFFFFF);
              v28 = v29 + 1;
            }
            v30 = *(char *)(*(_QWORD *)(v16 + v9 - 48LL * (*(_BYTE *)(v16 + v9 + 52) & 0x7F)) + 563LL);
            if ( v30 > v28 )
            {
              LOBYTE(v28) = 30;
              if ( (char)v30 < 30 )
              {
                LOBYTE(v28) = *(_BYTE *)(*(_QWORD *)(v16 + v9 - 48LL * (*(_BYTE *)(v16 + v9 + 52) & 0x7F)) + 563LL);
              }
            }
            if ( *(_BYTE *)(v16 + v9 + 53) == (_BYTE)v28 )
            {
              goto LABEL_98;
            }
            RtlRbRemoveNode((PRTL_RB_TREE)(v26 + 40), (PRTL_BALANCED_NODE)(v16 + v9 + 24));
            *(_BYTE *)(v16 + v9 + 53) = v28;
            v31 = *(_QWORD *)(v26 + 48);
            if ( (v31 & 1) != 0 )
            {
              v88 = *(_QWORD *)(v26 + 40);
              if ( !v88 )
              {
                v32 = 0LL;
LABEL_170:
                v33 = 0;
LABEL_97:
                RtlRbInsertNodeEx(
                  (PRTL_RB_TREE)(v26 + 40),
                  (PRTL_BALANCED_NODE)v32,
                  v33,
                  (PRTL_BALANCED_NODE)(v16 + v9 + 24));
                v5 = a3;
                v19 = (struct AutoBoost::_AB_HEAD_ENTRY *)(v16 + v9 + 16);
LABEL_98:
                v103 = 0;
                v63 = 0;
                if ( (unsigned __int8)*(_DWORD *)(v26 + 76) )
                {
                  v63 = 2;
                }
                BYTE1(v103) = v63;
                BYTE2(v103) = (*(_DWORD *)(v26 + 76) & 0x7F00) != 0;
                v64 = *(_QWORD *)(v26 + 64);
                if ( v64 )
                {
                  LOBYTE(v103) = *(_BYTE *)(v64 + 29);
                }
                if ( v103 )
                {
                  if ( AutoBoost::KiAbpApplyTargetPriority((ULONG_PTR)this, (__int64)v19, v103, (__int64)v5, &v97) )
                  {
                    AutoBoost::KiAbpEntryUpdateOwnerTreePosition((AutoBoost *)v26, v19, v82);
                  }
                  v21 = v97;
                }
                goto LABEL_103;
              }
              v32 = v88 ^ (v26 + 40);
            }
            else
            {
              v32 = *(_QWORD *)(v26 + 40);
            }
            v33 = 0;
            v34 = v31 & 1;
            if ( v32 )
            {
              while ( 1 )
              {
                while ( (char)v28 - *(char *)(v32 + 29) < 0 )
                {
                  v35 = *(_QWORD *)v32;
                  if ( v34 )
                  {
                    if ( !v35 )
                    {
                      goto LABEL_170;
                    }
                    v35 ^= v32;
                  }
                  if ( !v35 )
                  {
                    goto LABEL_170;
                  }
                  v32 = v35;
                }
                v62 = *(_QWORD *)(v32 + 8);
                if ( v34 )
                {
                  if ( !v62 )
                  {
                    break;
                  }
                  v62 ^= v32;
                }
                if ( !v62 )
                {
                  break;
                }
                v32 = v62;
              }
              v33 = 1;
            }
            goto LABEL_97;
          }
          if ( (v27 & 4) == 0 )
          {
            goto LABEL_104;
          }
          AutoBoost::KiAbpEntryUpdateWaiterTreePosition(
            (AutoBoost *)v26,
            (struct AutoBoost::_AB_HEAD_ENTRY *)(v16 + v9 + 16),
            v15);
          v70 = *(_QWORD *)(v26 + 48);
          if ( v70 )
          {
            v71 = *(_BYTE *)(v70 + 29);
          }
          else
          {
            v71 = 30;
          }
          v72 = *(_BYTE *)(v16 + v9 + 53);
          v73 = AutoBoost::KiAbpTryIncrementIoWaiterCounts(v26, v16 + v9 + 16, (__int64)this);
          if ( v71 < v72 )
          {
            if ( !v73 )
            {
              v75 = a3;
              goto LABEL_142;
            }
          }
          else if ( !v73 )
          {
LABEL_103:
            v10 = v93;
            goto LABEL_104;
          }
          v75 = a3;
          AutoBoost::KiAbpPerformIoBoostsForOwners(v26, v73, (__int64)a3);
LABEL_142:
          AutoBoost::KiAbpPerformCpuPriorityBoostsForOwners(
            (AutoBoost *)v26,
            (struct AutoBoost::_AB_HEAD_ENTRY *)(unsigned __int8)v72,
            (__int64)v75,
            v74);
          goto LABEL_103;
        }
        _InterlockedAnd8((volatile signed __int8 *)(v16 + v9 + 51), 0xFEu);
LABEL_45:
        v15 = (struct AutoBoost::_AB_THREAD_ENTRY *)v95;
LABEL_46:
        v13 = v91;
        goto LABEL_47;
      }
    }
LABEL_49:
    Flink = v6->Header.WaitListHead.Flink;
    if ( Flink )
    {
      v37 = (unsigned __int16)((1LL << BYTE6(Flink->Blink)) - 1) ^ (unsigned __int16)(LOWORD(Flink->Blink) | WORD1(Flink->Blink));
      v11 = !_BitScanForward((unsigned int *)&v38, v37);
      v92 = v37;
      if ( !v11 )
      {
        v39 = *((_DWORD *)v5 + 6) & 1;
        v40 = *((_DWORD *)v5 + 6) & 2;
        v41 = (struct AutoBoost::_AB_THREAD_ENTRY *)(*((_DWORD *)v5 + 6) & 4);
        v94 = v39;
        v96 = *((_DWORD *)v5 + 6) & 4;
        v98 = v40;
        while ( 1 )
        {
          v42 = 3 * v38;
          Flink_low = (struct AutoBoost::_AB_THREAD_ENTRY *)LODWORD(Flink[3 * v38 + 3].Flink);
          v44 = LODWORD(Flink[3 * v38 + 3].Flink) >> 8;
          if ( ((unsigned __int8)Flink_low & !((__int64)Flink[3 * v38 + 3].Flink & 0x100)) == 0
            || v39 && (v44 & 0x10) != 0 )
          {
            goto LABEL_90;
          }
          v45 = (struct AutoBoost::_AB_HEAD_ENTRY *)&Flink[v42 + 1];
          if ( ((unsigned __int8)Flink_low & 2) != 0 )
          {
            break;
          }
          if ( v39 )
          {
            goto LABEL_57;
          }
LABEL_90:
          v40 = v98;
          v37 &= v37 - 1;
          v8 = 0;
          v11 = !_BitScanForward((unsigned int *)&v38, v37);
          v92 = v37;
          if ( v11 )
          {
            return;
          }
        }
        v69 = v44 & 4;
        if ( v39 )
        {
          if ( v69 )
          {
            v90 = BYTE3(Flink[v42 + -3 * (BYTE4(Flink[v42 + 3].Flink) & 0x7F)].Flink[12].Flink);
            if ( v90 > 30 )
            {
              v90 = 30;
            }
            if ( v90 == BYTE5(Flink[v42 + 3].Flink) )
            {
              goto LABEL_89;
            }
          }
          else
          {
            v86 = AutoBoost::KiAbpOwnerComputeCpuPriorityKey((AutoBoost *)&Flink[v42 + 1], Flink_low);
            if ( v86 == v87 )
            {
              goto LABEL_88;
            }
          }
        }
        else if ( v69 )
        {
          if ( !(_DWORD)v41 )
          {
            goto LABEL_90;
          }
        }
        else if ( !v40 )
        {
          goto LABEL_90;
        }
LABEL_57:
        v46 = *((_DWORD *)v5 + 6);
        v47 = v8;
        v97 = v8;
        if ( (v46 & 1) != 0 && ((__int64)Flink[v42 + 3].Flink & 2) == 0 )
        {
          AutoBoost::KiAbpProcessEntryAddToTree((AutoBoost *)&Flink[v42 + 1], Flink_low);
        }
        _m_prefetchw((char *)&Flink[v42 + 3].Flink + 3);
        v48 = BYTE3(Flink[v42 + 3].Flink);
        do
        {
          v49 = v48;
          v48 = _InterlockedCompareExchange8((volatile signed __int8 *)&Flink[v42 + 3].Flink + 3, v48 | 1, v48);
        }
        while ( v49 != v48 );
        if ( (v48 & 1) != 0 )
        {
          do
          {
            while ( (BYTE3(Flink[v42 + 3].Flink) & 1) != 0 )
            {
              _mm_pause();
            }
            _m_prefetchw((char *)&Flink[v42 + 3].Flink + 3);
            v50 = BYTE3(Flink[v42 + 3].Flink);
            do
            {
              v51 = v50;
              v50 = _InterlockedCompareExchange8((volatile signed __int8 *)&Flink[v42 + 3].Flink + 3, v50 | 1, v50);
            }
            while ( v51 != v50 );
          }
          while ( (v50 & 1) != 0 );
        }
        if ( ((__int64)Flink[v42 + 3].Flink & 2) != 0 )
        {
          v52 = (__int64)Flink[v42 + 1].Flink;
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
          {
            if ( _interlockedbittestandset64((volatile signed __int32 *)(v52 + 32), 0LL) )
            {
              KxWaitForSpinLockAndAcquire((volatile signed __int32 *)(v52 + 32));
            }
          }
          else
          {
            KiAcquireSpinLockInstrumented((volatile signed __int32 *)(v52 + 32));
          }
          v53 = *((_DWORD *)v5 + 6);
          if ( (BYTE1(Flink[v42 + 3].Flink) & 4) == 0 )
          {
            if ( (v53 & 2) == 0 )
            {
LABEL_120:
              if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
              {
                _InterlockedAnd64((volatile signed __int64 *)(v52 + 32), 0LL);
              }
              else
              {
                KiReleaseSpinLockInstrumented((volatile signed __int64 *)(v52 + 32), retaddr);
              }
              _InterlockedAnd8((volatile signed __int8 *)&Flink[v42 + 3].Flink + 3, 0xFEu);
              if ( v47 && ObReferenceObjectSafeWithTag(this, 'tlfD') )
              {
                if ( (v47 & 1) != 0 )
                {
                  IoBoostThreadIoPriority((KSPIN_LOCK *)this, 2, 0x80000000);
                }
                if ( (v47 & 2) != 0 )
                {
                  PsBoostThreadOutstandingIoQoS((__int64)this);
                }
                ObDereferenceObjectDeferDeleteWithTag(this, 'tlfD');
                v5 = a3;
              }
              else
              {
                v5 = a3;
              }
              goto LABEL_88;
            }
            v54 = 0;
            if ( ((__int64)Flink[v42 + 3].Blink & 0x3FFFFFFF) != 0 )
            {
              _BitScanReverse(&v55, (__int64)Flink[v42 + 3].Blink & 0x3FFFFFFF);
              v54 = v55 + 1;
            }
            v56 = SBYTE3(Flink[v42 + -3 * (BYTE4(Flink[v42 + 3].Flink) & 0x7F)].Flink[35].Flink);
            if ( v56 > v54 )
            {
              LOBYTE(v54) = 30;
              if ( (char)v56 < 30 )
              {
                LOBYTE(v54) = BYTE3(Flink[v42 + -3 * (BYTE4(Flink[v42 + 3].Flink) & 0x7F)].Flink[35].Flink);
              }
            }
            if ( BYTE5(Flink[v42 + 3].Flink) == (_BYTE)v54 )
            {
              goto LABEL_114;
            }
            RtlRbRemoveNode((PRTL_RB_TREE)(v52 + 40), (PRTL_BALANCED_NODE)&Flink[v42 + 1].Blink);
            BYTE5(Flink[v42 + 3].Flink) = v54;
            v57 = *(_QWORD *)(v52 + 48);
            v58 = *(_QWORD *)(v52 + 40);
            if ( (v57 & 1) != 0 )
            {
              if ( !v58 )
              {
LABEL_172:
                v59 = 0;
LABEL_113:
                RtlRbInsertNodeEx(
                  (PRTL_RB_TREE)(v52 + 40),
                  (PRTL_BALANCED_NODE)v58,
                  v59,
                  (PRTL_BALANCED_NODE)&Flink[v42 + 1].Blink);
                v5 = a3;
                v45 = (struct AutoBoost::_AB_HEAD_ENTRY *)&Flink[v42 + 1];
LABEL_114:
                v104 = 0;
                v66 = 0;
                if ( (unsigned __int8)*(_DWORD *)(v52 + 76) )
                {
                  v66 = 2;
                }
                BYTE1(v104) = v66;
                BYTE2(v104) = (*(_DWORD *)(v52 + 76) & 0x7F00) != 0;
                v67 = *(_QWORD *)(v52 + 64);
                if ( v67 )
                {
                  LOBYTE(v104) = *(_BYTE *)(v67 + 29);
                }
                if ( v104 )
                {
                  if ( AutoBoost::KiAbpApplyTargetPriority((ULONG_PTR)this, (__int64)v45, v104, (__int64)v5, &v97) )
                  {
                    AutoBoost::KiAbpEntryUpdateOwnerTreePosition((AutoBoost *)v52, v45, v83);
                  }
                  v47 = v97;
                }
                goto LABEL_119;
              }
              v58 ^= v52 + 40;
            }
            v59 = 0;
            v60 = v57 & 1;
            if ( v58 )
            {
              while ( 1 )
              {
                while ( (char)v54 - *(char *)(v58 + 29) < 0 )
                {
                  v61 = *(_QWORD *)v58;
                  if ( v60 )
                  {
                    if ( !v61 )
                    {
                      goto LABEL_172;
                    }
                    v61 ^= v58;
                  }
                  if ( !v61 )
                  {
                    goto LABEL_172;
                  }
                  v58 = v61;
                }
                v65 = *(_QWORD *)(v58 + 8);
                if ( v60 )
                {
                  if ( !v65 )
                  {
                    break;
                  }
                  v65 ^= v58;
                }
                if ( !v65 )
                {
                  break;
                }
                v58 = v65;
              }
              v59 = 1;
            }
            goto LABEL_113;
          }
          if ( (v53 & 4) == 0 )
          {
            goto LABEL_120;
          }
          AutoBoost::KiAbpEntryUpdateWaiterTreePosition(
            (AutoBoost *)v52,
            (struct AutoBoost::_AB_HEAD_ENTRY *)&Flink[v42 + 1],
            v41);
          v76 = *(_QWORD *)(v52 + 48);
          if ( v76 )
          {
            v77 = *(_BYTE *)(v76 + 29);
          }
          else
          {
            v77 = 30;
          }
          v78 = BYTE5(Flink[v42 + 3].Flink);
          v79 = AutoBoost::KiAbpTryIncrementIoWaiterCounts(v52, (__int64)&Flink[v42 + 1], (__int64)this);
          if ( v77 < v78 )
          {
            if ( !v79 )
            {
              v81 = a3;
              goto LABEL_149;
            }
          }
          else if ( !v79 )
          {
LABEL_119:
            v37 = v92;
            goto LABEL_120;
          }
          v81 = a3;
          AutoBoost::KiAbpPerformIoBoostsForOwners(v52, v79, (__int64)a3);
LABEL_149:
          AutoBoost::KiAbpPerformCpuPriorityBoostsForOwners(
            (AutoBoost *)v52,
            (struct AutoBoost::_AB_HEAD_ENTRY *)(unsigned __int8)v78,
            (__int64)v81,
            v80);
          goto LABEL_119;
        }
        _InterlockedAnd8((volatile signed __int8 *)&Flink[v42 + 3].Flink + 3, 0xFEu);
LABEL_88:
        v41 = (struct AutoBoost::_AB_THREAD_ENTRY *)v96;
LABEL_89:
        v39 = v94;
        goto LABEL_90;
      }
    }
  }
}
