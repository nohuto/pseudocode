/*
 * XREFs of MiPfPutPagesInTransition
 * Callers:
 *     MiPrefetchControlArea
 *     MmPrefetchForCacheManager
 *     MmPrefetchPagesEx
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memset_0
 *     MiFreeInPageSupportBlock
 *     MiFreeReadListPages
 *     MiGetInPageSupportBlock
 *     MiGetPage
 *     MiGetPageForHeader
 *     MiGetSlabPage
 *     MiInitializePageColorBase
 *     MiInitializeReadInProgressPfn
 *     MiInsertPageChainHead
 *     MiIsPartitionCachingMemory
 *     MiLockPartitionCachedPage
 *     MiLockProtoPoolPageForce
 *     MiObtainProtoReference
 *     MiPfInitializeInPageSupport
 *     MiPfIsPageNeeded
 *     MiPfnZeroingNeeded
 *     MiPfOptimizeMdl
 *     MiPfPrepareForPageFileRead
 *     MiPrefetchNormally
 *     MiPrefetchPagesViable
 *     MiReleasePrefetchGapPages
 *     MiReturnFaultCharges
 *     MiReturnPfnReferenceCountAtDpc
 *     MiUnlinkPageChainHead
 *     MiUnlockProtoPoolPage
 *     MiUpdatePfnPriority
 *     MiZeroPhysicalPage
 *     PsGetIoPriorityThread
 */

__int64 __fastcall MiPfPutPagesInTransition(__int64 a1, unsigned __int64 *a2, int a3, volatile signed __int64 *a4)
{
  __int64 v6; // r13
  __int64 v8; // r14
  unsigned __int8 v9; // r12
  __int64 v10; // rdi
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // rax
  char v14; // al
  int v15; // r15d
  int IoPriorityThread; // eax
  char v17; // r9
  __int64 v18; // r10
  char v19; // r11
  char v20; // cl
  __int64 v21; // rax
  _QWORD *v22; // rbx
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // r8
  __int64 v25; // rsi
  ULONG_PTR v26; // rsi
  unsigned __int64 v27; // rbx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  __int64 v30; // r15
  ULONG_PTR v31; // r13
  unsigned int v32; // r14d
  volatile signed __int32 *v33; // rdi
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // r12
  __int64 v36; // r10
  unsigned __int64 v37; // r13
  unsigned __int64 v38; // rbx
  __int64 v39; // r9
  __int64 v40; // rdi
  __int64 PageForHeader; // rax
  _DWORD *v42; // rdi
  _SLIST_ENTRY *v43; // rsi
  __int64 v44; // rbx
  unsigned __int8 v45; // di
  _SLIST_ENTRY *v46; // rdi
  __int64 v47; // rcx
  _SLIST_ENTRY *Next; // rdx
  ULONG_PTR *v49; // r15
  __int64 v50; // rdx
  int v51; // r9d
  unsigned int v52; // esi
  _QWORD **v53; // rdi
  _QWORD *v54; // rdx
  _QWORD **v55; // rbx
  _QWORD *v56; // r8
  _QWORD *v57; // rcx
  _QWORD *v58; // rax
  bool v59; // zf
  unsigned __int64 v60; // r8
  __int64 v61; // r14
  _SLIST_ENTRY *v62; // rsi
  _SLIST_ENTRY *v63; // rcx
  __int64 v64; // r8
  int v65; // eax
  _SLIST_ENTRY *v66; // r15
  __int64 v67; // rbx
  PSLIST_ENTRY v68; // rax
  int v69; // ecx
  unsigned int v70; // ecx
  __int64 *v72; // rdi
  __int64 *v73; // rbx
  BOOL v74; // eax
  char v75; // dl
  _QWORD *v76; // rbx
  __int64 v77; // rcx
  unsigned int v78; // r8d
  __int64 v79; // rdx
  __int64 Page; // rax
  __int64 v81; // r8
  __int64 v82; // [rsp+30h] [rbp-D0h]
  int v83; // [rsp+38h] [rbp-C8h]
  int v84; // [rsp+3Ch] [rbp-C4h]
  __int64 v85; // [rsp+40h] [rbp-C0h]
  __int64 v86; // [rsp+48h] [rbp-B8h] BYREF
  _SLIST_ENTRY *v87; // [rsp+50h] [rbp-B0h]
  _BYTE *v88; // [rsp+58h] [rbp-A8h]
  unsigned int v89; // [rsp+60h] [rbp-A0h]
  unsigned int v90; // [rsp+64h] [rbp-9Ch]
  unsigned int v91; // [rsp+68h] [rbp-98h]
  __int64 v92; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR *v93; // [rsp+78h] [rbp-88h]
  volatile signed __int32 *v94; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v95; // [rsp+88h] [rbp-78h]
  unsigned int v96; // [rsp+90h] [rbp-70h]
  int v97; // [rsp+94h] [rbp-6Ch]
  int v98; // [rsp+98h] [rbp-68h]
  unsigned __int64 *v99; // [rsp+A0h] [rbp-60h]
  char v100; // [rsp+A8h] [rbp-58h]
  char v101; // [rsp+A9h] [rbp-57h]
  __int128 v102; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v103; // [rsp+C0h] [rbp-40h]
  PSLIST_ENTRY ListEntry; // [rsp+C8h] [rbp-38h]
  int v105; // [rsp+D0h] [rbp-30h]
  volatile signed __int64 *v106; // [rsp+E0h] [rbp-20h]
  char *v107; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v108; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v109; // [rsp+F8h] [rbp-8h]
  _DWORD *v110; // [rsp+100h] [rbp+0h]
  unsigned int v111; // [rsp+108h] [rbp+8h]
  unsigned int v112; // [rsp+10Ch] [rbp+Ch]
  int v113; // [rsp+110h] [rbp+10h]
  char *v114; // [rsp+118h] [rbp+18h]
  unsigned __int64 v115; // [rsp+120h] [rbp+20h]
  __int64 v116; // [rsp+128h] [rbp+28h]
  __int64 v117; // [rsp+130h] [rbp+30h]
  __int64 retaddr; // [rsp+188h] [rbp+88h]
  __int64 v120; // [rsp+198h] [rbp+98h] BYREF
  unsigned __int8 v121; // [rsp+1A0h] [rbp+A0h] BYREF
  volatile signed __int64 *v122; // [rsp+1A8h] [rbp+A8h]

  v122 = a4;
  v6 = a1;
  memset_0(&v92, 0, 0xB0uLL);
  v8 = 0LL;
  v89 = *(_DWORD *)(v6 + 184);
  v9 = 17;
  v90 = *(_DWORD *)(v6 + 188);
  v99 = a2;
  v10 = 0LL;
  v98 = a3;
  v92 = v6;
  v11 = *(_QWORD *)(v6 + 8);
  v106 = a4;
  v82 = 0LL;
  v85 = 0LL;
  v12 = *(_DWORD *)(v11 + 60);
  v121 = 17;
  v13 = *(_QWORD *)(v6 + 8);
  v93 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + (v12 & 0x3FF));
  if ( (*(_DWORD *)(v13 + 56) & 0x20) == 0 )
  {
    v14 = v100;
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 8) + 56LL) & 8) != 0 )
    {
      v14 = 1;
    }
    v100 = v14;
  }
  v15 = *(_DWORD *)(v6 + 192) + 1;
  v83 = v15;
  v91 = *(_DWORD *)(v6 + 184);
  IoPriorityThread = PsGetIoPriorityThread((__int64)KeGetCurrentThread());
  v20 = v101;
  LODWORD(v120) = 0;
  if ( IoPriorityThread < 2 )
  {
    v20 = v19;
  }
  v101 = v20;
  LOBYTE(v120) = v17 & 7 | 0x18;
  v105 = v120;
  v97 = (*(_DWORD *)(*(_QWORD *)(v6 + 8) + 56LL) >> 20) & 0x7F;
  MiInitializePageColorBase(v18 + 1024, 3, v97, (__int64)&v94);
  v21 = *(_QWORD *)(v6 + 224);
  v117 = v6 + 224;
  v96 = (v95 >> 9) & 0x3F;
  if ( v21 != v6 + 224 )
  {
    while ( 1 )
    {
      v87 = (_SLIST_ENTRY *)v21;
      v116 = *(_QWORD *)v21;
      v22 = *(_QWORD **)(v21 + 248);
      v23 = *(_QWORD *)(v21 + 200);
      v88 = v22;
      v115 = v23;
      MiPfInitializeInPageSupport((__int64)&v92, v21);
      v84 = 0;
      while ( 2 )
      {
        if ( (unsigned __int64)v22 > v23 )
        {
          goto LABEL_106;
        }
        if ( !ListEntry )
        {
          v68 = MiGetInPageSupportBlock(0, v122);
          if ( v68 )
          {
            v69 = *((_DWORD *)&v68[11].Next + 3);
            if ( v89 >= 5 || v90 <= v89 )
            {
              v70 = v69 & 0xFFEFFFFF;
            }
            else
            {
              v70 = v69 | 0x100000;
            }
            ListEntry = v68;
            *((_DWORD *)&v68[11].Next + 3) = v70 & 0xFFFE07FF | ((v89 & 7 | (8 * (v89 & 7))) << 11);
          }
        }
        v24 = *v22;
        v25 = *v22;
        v112 = v15;
        v26 = v25 & 0xFFFFFFFFFFFFFFFCuLL;
        v110 = 0LL;
        if ( v8 )
        {
          if ( v10 == ((v24 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
          {
            goto LABEL_13;
          }
          MiUnlockProtoPoolPage(v8, v9);
        }
        v85 = ((v26 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v82 = MiLockProtoPoolPageForce(v26, &v121);
        while ( 1 )
        {
          while ( 1 )
          {
LABEL_13:
            v27 = *(_QWORD *)v26;
            v28 = *(_QWORD *)v26;
            if ( (*(_QWORD *)v26 & 1) != 0 )
            {
              goto LABEL_20;
            }
            if ( (*(_QWORD *)v26 & 0xC00LL) != 0x800 )
            {
              v34 = *(_QWORD *)v26;
              goto LABEL_32;
            }
            if ( !v27 || !qword_140E2DB00 || (qword_140E2DB00 & v27) != 0 )
            {
              v28 = *(_QWORD *)v26;
              if ( qword_140E2DB00 )
              {
                if ( (v27 & 0x10) != 0 )
                {
                  v28 = v27 & 0xFFFFFFFFFFFFFFEFuLL;
                }
                else
                {
                  v28 = qword_140E2DB08 & v27;
                }
              }
LABEL_20:
              v29 = (v28 >> 12) & 0xFFFFFFFFFFLL;
              if ( v29 <= qword_140E2DB60 )
              {
                v30 = 6 * v29;
                if ( (*(_QWORD *)(48 * v29 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
                {
                  break;
                }
              }
            }
          }
          v31 = 48 * v29 - 0x220000000000LL;
          v32 = 0;
          v33 = (volatile signed __int32 *)(48 * v29 - 0x21FFFFFFFFE8LL);
          while ( _interlockedbittestandset64(v33, 0x3FuLL) )
          {
            do
            {
              if ( (++v32 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v32);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(8 * v30 - 0x21FFFFFFFFE8LL) < 0 );
          }
          if ( *(_QWORD *)v26 == v27 )
          {
            break;
          }
          _InterlockedAnd64((volatile signed __int64 *)v33, 0x7FFFFFFFFFFFFFFFuLL);
        }
        if ( (unsigned int)MiIsPartitionCachingMemory(*((_QWORD *)qword_140E2EF88
                                                      + ((*(_QWORD *)(v31 + 40) >> 43) & 0x3FFLL))) )
        {
          v31 = MiLockPartitionCachedPage(8 * v30 - 0x220000000000LL, 2);
        }
        v34 = *(_QWORD *)v26;
        if ( v31 )
        {
          MiUpdatePfnPriority(v31, v91, 0);
          _InterlockedAnd64((volatile signed __int64 *)(v31 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_52:
          v10 = v85;
          v22 = v88 + 8;
          v8 = v82;
          v15 = v83;
          v23 = v115;
          v9 = v121;
          v88 += 8;
          continue;
        }
        break;
      }
LABEL_32:
      v107 = (char *)v26;
      v108 = v34;
      MiPfIsPageNeeded(&v92);
      if ( !v113 )
      {
        goto LABEL_52;
      }
      v35 = v109;
      v36 = 0LL;
      v37 = (unsigned __int64)v107;
      v120 = 0LL;
      v103 = 0LL;
      v102 = 0LL;
      if ( !v109 )
      {
        if ( (unsigned __int64)(v107 - v114) >= 8 )
        {
          v46 = v87;
          v47 = (v107 - v114) >> 3;
          if ( (*((_DWORD *)&v87[11].Next + 3) & 0x400000) != 0 )
          {
            Next = 0LL;
          }
          else
          {
            Next = v87[13].Next;
          }
          v114 = v107;
          *((_WORD *)&Next->Next + 4) -= 8 * v47;
          *((_DWORD *)&Next[2].Next + 2) -= (_DWORD)v47 << 12;
          *((_DWORD *)&v46[11].Next + 2) -= (_DWORD)v47 << 12;
          v46[6].Next += 256 * v47;
          *((_QWORD *)&v46[15].Next + 1) = v37 & 0xFFFFFFFFFFFFFFFCuLL;
        }
        goto LABEL_60;
      }
      if ( !v100 )
      {
        goto LABEL_60;
      }
      v38 = ((__int64)&v107[-v109] >> 3) - 1;
      if ( (__int64)&v107[-v109] >> 3 == 1 )
      {
        goto LABEL_60;
      }
      if ( !MiPrefetchNormally(v93, v38, v112) )
      {
        goto LABEL_105;
      }
      if ( v99 )
      {
        if ( *v99 >= v38 )
        {
          *v99 -= v38;
          goto LABEL_38;
        }
        goto LABEL_105;
      }
LABEL_38:
      v40 = 0LL;
      while ( 1 )
      {
        PageForHeader = MiGetPageForHeader(v93, v97, 1, v39);
        if ( PageForHeader == -1 )
        {
          break;
        }
        MiInsertPageChainHead((__int64 *)&v102, (__int64 *)(48 * PageForHeader - 0x220000000000LL));
        if ( ++v40 == v38 )
        {
          goto LABEL_139;
        }
      }
      if ( v40 != v38 )
      {
        MiReleasePrefetchGapPages((__int64)&v102);
        goto LABEL_105;
      }
LABEL_139:
      v36 = v103;
      v37 = (unsigned __int64)v107;
      v35 = v109;
      v120 = v103;
LABEL_60:
      v49 = v93;
      if ( v113 != 1 )
      {
        goto LABEL_66;
      }
      v50 = *(_QWORD *)v110;
      if ( (*(_DWORD *)(*(_QWORD *)v110 + 56LL) & 0x20) == 0 || (v108 & 0x400) == 0 )
      {
        goto LABEL_66;
      }
      v51 = v110[8];
      if ( (*(_DWORD *)(v50 + 92) & 0xC0000) != 0 )
      {
        if ( (*((_DWORD *)v93 + 1) & 8) != 0 && ((v110[8] & 0x20000) == 0 || (v51 & 0xA) != 8) )
        {
          if ( (MiFlags & 0x400000000LL) == 0 )
          {
            if ( (v51 & 4) == 0 )
            {
              goto LABEL_134;
            }
LABEL_137:
            v52 = 0;
            goto LABEL_102;
          }
          if ( (v51 & 4) != 0 )
          {
            goto LABEL_137;
          }
          if ( (*(_DWORD *)(v50 + 92) & 0x20000) != 0 && v110 != (_DWORD *)(v50 + 128) && (v51 & 0x3E) == 2 )
          {
LABEL_134:
            v52 = 2;
            if ( (v51 & 2) != 0 )
            {
              v52 = ((unsigned __int64)MiFlags >> 17) & 1;
            }
            goto LABEL_102;
          }
        }
LABEL_66:
        v52 = v111;
LABEL_67:
        v53 = (_QWORD **)(v92 + 40);
        v54 = (_QWORD *)(v92 + 56);
        v55 = (_QWORD **)(v92 + 40);
        v56 = (_QWORD *)(v92 + 48);
        goto LABEL_68;
      }
      if ( !stru_140E2D510.SchedulerApcFill3[9]
        || !(*(_QWORD *)(56320LL * v96 + v93[2] + 16008)
           + *(_QWORD *)(*(_QWORD *)(56320LL * v96 + v93[2] + 15992) + 16LL)) )
      {
        goto LABEL_66;
      }
      v52 = 5;
LABEL_102:
      v111 = v52;
      if ( v52 > 4 )
      {
        goto LABEL_67;
      }
      v53 = (_QWORD **)(v92 + 40);
      v56 = (_QWORD *)(v92 + 24LL * v52 + 72);
      v55 = (_QWORD **)(v92 + 64 + 24LL * v52);
      v54 = (_QWORD *)(v92 + 80 + 24LL * v52);
LABEL_68:
      v57 = *v55;
      if ( *v55 )
      {
        v58 = (_QWORD *)*v57;
        v59 = (*v54)-- == 1LL;
        *v55 = v58;
        if ( v59 )
        {
          *v56 = 0LL;
        }
        v60 = 0xFFFFDE0000000000uLL;
        v61 = (__int64)(v57 + 0x44000000000LL) / 48;
        v86 = v61;
        goto LABEL_72;
      }
      if ( (unsigned int)MiPrefetchPagesViable(v93, (__int64)v99, v112, 1uLL, 1) )
      {
        v78 = v95;
        v79 = v78 ^ (unsigned __int8)(v78 ^ _InterlockedExchangeAdd(v94, 1u));
        if ( v55 == v53 )
        {
          v81 = 49LL;
          if ( (*v88 & 1) == 0 )
          {
            v81 = 1LL;
          }
          Page = MiGetPage(v49, v79, v81);
        }
        else
        {
          Page = MiGetSlabPage((__int64)v49, v52, v79, 20, 0LL, 0);
        }
        v86 = Page;
        v61 = Page;
        if ( Page == -1 )
        {
          MiReturnFaultCharges((__int64)v49, 1uLL, 1LL);
        }
        v36 = v120;
        v60 = 0xFFFFDE0000000000uLL;
LABEL_72:
        if ( v61 != -1 )
        {
          v62 = v87;
          if ( (*((_DWORD *)&v87[11].Next + 3) & 0x400000) != 0 )
          {
            v63 = 0LL;
          }
          else
          {
            v63 = v87[13].Next;
          }
          if ( v103 )
          {
            v72 = (__int64 *)((char *)&v63[3].Next + ((v35 - (_QWORD)v114) & 0xFFFFFFFFFFFFFFF8uLL) + 8);
            v73 = MiUnlinkPageChainHead((__int64)&v102);
            if ( v73 )
            {
              do
              {
                LODWORD(v120) = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)v73 + 6, 0x3FuLL) )
                {
                  do
                  {
                    KeYieldProcessorEx((unsigned int *)&v120);
                  }
                  while ( v73[3] < 0 );
                }
                v73[1] = -3LL;
                *((_DWORD *)v73 + 8) |= 0x70000u;
                *((_DWORD *)v73 + 8) |= 0x200000u;
                *v73 = 0LL;
                _InterlockedAnd64(v73 + 3, 0x7FFFFFFFFFFFFFFFuLL);
                *v72++ = (__int64)(v73 + 0x44000000000LL) / 48;
                v73 = MiUnlinkPageChainHead((__int64)&v102);
              }
              while ( v73 );
              v61 = v86;
              v62 = v87;
            }
            v37 = (unsigned __int64)v107;
          }
          v64 = v60 + 48 * v61;
          if ( (*v88 & 1) == 0 || (v74 = MiPfnZeroingNeeded(v64, 1), LOBYTE(v120) = v75, !v74) )
          {
            LOBYTE(v120) = 0;
          }
          if ( v113 == 1 )
          {
            v65 = *((_DWORD *)&v62[11].Next + 3);
            v86 = v61;
            v109 = v37;
            if ( (v65 & 0x400000) != 0 )
            {
              v66 = 0LL;
            }
            else
            {
              v66 = v62[13].Next;
            }
            if ( !v62[16].Next )
            {
              v62[16].Next = (_SLIST_ENTRY *)v64;
            }
            MiInitializeReadInProgressPfn(0xFFFFFFFFFFFFFFFFuLL, &v86, 1, (_QWORD *)v37, (__int64)v62, v105);
            v67 = *(_QWORD *)(v92 + 8);
            if ( (*(_DWORD *)(v67 + 56) & 0x20) != 0 || !*(_QWORD *)(v67 + 64) )
            {
              v42 = 0LL;
            }
            else
            {
              v42 = v110;
            }
            ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v67 + 72));
            ++*(_QWORD *)(v67 + 32);
            if ( v42 )
            {
              ++v42[26];
            }
            if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
            {
              *(_DWORD *)(v67 + 72) = 0;
            }
            else
            {
              ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(v67 + 72), retaddr);
            }
            v43 = v87;
            v44 = v82;
            *(_SLIST_ENTRY **)((char *)&v66[3].Next + ((v37 - (_QWORD)v114) & 0xFFFFFFFFFFFFFFF8uLL)) = (_SLIST_ENTRY *)v86;
            if ( !v43[10].Next )
            {
              MiObtainProtoReference(v82, 0);
              v43[10].Next = (_SLIST_ENTRY *)v82;
            }
            ++v84;
            v45 = v121;
          }
          else
          {
            MiPfPrepareForPageFileRead(&v92, (__int64)v62, v61, v82);
            v45 = v121;
            MiUnlockProtoPoolPage(v82, v121);
            v44 = 0LL;
            v82 = 0LL;
          }
          if ( (_BYTE)v120 )
          {
            if ( v44 )
            {
              MiUnlockProtoPoolPage(v44, v45);
              v82 = 0LL;
            }
            MiZeroPhysicalPage(0LL, v61, 0, (*(_DWORD *)(48 * v61 - 0x21FFFFFFFFE0LL) >> 22) & 3);
          }
          goto LABEL_52;
        }
      }
      else
      {
        v36 = v120;
      }
      v76 = (_QWORD *)v102;
      while ( 1 )
      {
        v77 = (__int64)v76;
        if ( !v76 )
        {
          break;
        }
        v76 = (_QWORD *)*v76;
        *(_QWORD *)&v102 = v76;
        v120 = v36 - 1;
        v103 = v36 - 1;
        if ( v36 == 1 )
        {
          *((_QWORD *)&v102 + 1) = 0LL;
        }
        MiReturnPfnReferenceCountAtDpc(v77);
        v36 = v120;
      }
LABEL_105:
      v9 = v121;
      v15 = v83;
      v8 = v82;
      v10 = v85;
LABEL_106:
      if ( v8 )
      {
        MiUnlockProtoPoolPage(v8, v9);
        v8 = 0LL;
        v82 = 0LL;
      }
      MiPfOptimizeMdl((__int64)&v92, v87, v84);
      v21 = v116;
      if ( v116 == v117 )
      {
        v6 = a1;
        break;
      }
    }
  }
  MiFreeReadListPages(v6);
  if ( ListEntry )
  {
    MiFreeInPageSupportBlock(ListEntry);
  }
  return 0LL;
}
