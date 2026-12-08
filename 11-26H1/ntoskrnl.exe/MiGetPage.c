/*
 * XREFs of MiGetPage
 * Callers:
 *     MiAllocateDriverPage
 *     MiAllocateDummyPage
 *     MiAllocateKernelStackPages
 *     MiAllocateMdlPagesByLists
 *     MiAllocateTopLevelPage
 *     MiComputeCacheAttributeSpeeds
 *     MiCopyOnWriteGetPage
 *     MiCreateUltraThreadContext
 *     MiCreateUltraThreadContextHelper
 *     MiDemoteLocalLargePage
 *     MiDoneWithThisPageGetAnother
 *     MiGetFileHashPage
 *     MiGetLargePage
 *     MiGetLargePageDemoteAsNeeded
 *     MiGetPageChain
 *     MiGetPageForSystemCache
 *     MiGetPageTablePages
 *     MiGetPageToTrade
 *     MiGetSystemPage
 *     MiGetUltraPage
 *     MiHandlePartitionCachedFault
 *     MiInitializeCacheFlushing
 *     MiMakeOutswappedPageResident
 *     MiMakePageAvoidRead
 *     MiMigratePfn
 *     MiPfPrepareReadList
 *     MiPfPutPagesInTransition
 *     MiPrivateFixup
 *     MiPruneStandbyPages
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplaceLockedPage
 *     MiReplenishCloneLeafPage
 *     MiResolveMappedFileFaultByCopying
 *     MiSwapStackPage
 *     MiSwitchToTransition
 *     MiTradePageMarkedTransition
 *     MmAllocateIndependentPagesEx
 *     MmAllocateNonChargedSecurePages
 *     MmInitializeImageViewExtensionCfg
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KeZeroPages
 *     KiLowerIrqlProcessIrqlFlags
 *     MiAssignDefaultChannel
 *     MiCacheAttributeHasValue
 *     MiChangePageAttribute
 *     MiCheckNodeChannelStandbyCount
 *     MiColorHasSlists
 *     MiDemoteLocalLargePage
 *     MiFlushSingleTbEntry
 *     MiGetBestPageFromNode
 *     MiGetPageSlist
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MiObtainedPageIsGood
 *     MiPageAvailable
 *     MiPageToChannel
 *     MiPageToNode
 *     MiPfnBestZeroAttribute
 *     MiPreemptivePageDemote
 *     MiReleaseFreshPage
 *     MiRemoveLowestPriorityStandbyPage
 *     MiRemovePageAnyColor
 *     MiSearchChannelTable
 *     MiSwapNumaStandbyPage
 *     MiZeroLargePage
 *     MxGetPhase0Mapping
 */

__int64 __fastcall MiGetPage(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int Value; // r12d
  __int64 v4; // r10
  unsigned int v5; // r14d
  unsigned int v6; // edi
  unsigned __int64 v7; // r13
  unsigned int v8; // ebx
  unsigned int AllFlags; // esi
  unsigned int v10; // ebx
  unsigned int v11; // ecx
  unsigned __int8 v12; // r8
  unsigned int v13; // r15d
  unsigned int v14; // r9d
  __int64 v15; // rdx
  __int64 v16; // r10
  unsigned int v17; // r11d
  __int64 v18; // rcx
  __int64 v19; // r13
  __int64 v20; // rsi
  __int64 v21; // r9
  __int64 v22; // rdx
  unsigned int i; // ecx
  unsigned __int64 v24; // rdx
  __int64 *v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // r10
  bool v28; // zf
  int v29; // edx
  unsigned int v30; // esi
  unsigned int v31; // ecx
  unsigned __int64 BestPageFromNode; // rax
  unsigned __int64 v33; // r9
  __int64 v34; // r13
  ULONG_PTR v35; // r12
  int v36; // eax
  int v37; // edx
  char *v38; // r9
  char v39; // al
  unsigned __int8 v40; // cl
  unsigned int v41; // ebx
  char v42; // si
  int v43; // esi
  int v44; // ecx
  unsigned int v46; // edx
  unsigned __int64 v47; // r9
  unsigned __int64 v48; // rcx
  unsigned int v49; // eax
  char v50; // bl
  int v51; // r14d
  int v52; // eax
  int v53; // eax
  __int64 v54; // rcx
  int v55; // ebx
  __int64 v56; // r15
  unsigned __int64 v57; // rdi
  unsigned int v58; // r14d
  unsigned int v59; // eax
  unsigned __int64 v60; // rbx
  unsigned __int64 v61; // r15
  _QWORD *v62; // rbx
  __int64 v63; // rax
  unsigned int v64; // r15d
  __int64 v65; // r14
  unsigned int v66; // r8d
  __int64 v67; // rdx
  unsigned int j; // edx
  unsigned __int64 v69; // rcx
  unsigned __int64 v70; // r11
  __int64 k; // rax
  __int64 v72; // rax
  unsigned __int64 v73; // rcx
  __int64 v74; // rsi
  unsigned __int64 *v75; // rsi
  unsigned __int64 n; // rax
  unsigned int v77; // edx
  int ii; // r8d
  int v79; // r10d
  unsigned int v80; // r10d
  unsigned __int8 v81; // al
  unsigned __int8 m; // cl
  __int64 v83; // rdx
  __int16 v84; // ax
  unsigned int v85; // ecx
  __int64 *v86; // rcx
  unsigned __int64 v87; // rax
  __int64 v88; // r10
  __int64 *v89; // r10
  __int64 v90; // r8
  unsigned int v91; // esi
  __int64 v92; // r9
  unsigned int v93; // esi
  __int64 v94; // rcx
  PSLIST_ENTRY v95; // rax
  PSLIST_ENTRY v96; // rax
  int v97; // edx
  unsigned int v98; // r8d
  __int64 v99; // r9
  int v100; // esi
  __int64 v101; // rcx
  PSLIST_ENTRY v102; // rax
  PSLIST_ENTRY v103; // rax
  __int64 *v104; // r10
  __int64 v105; // r9
  __int64 v106; // rax
  unsigned __int64 v107; // rcx
  unsigned __int8 v108; // al
  int v109; // r11d
  struct _KTHREAD *CurrentThread; // r8
  int v111; // r10d
  char v112; // al
  char *v113; // rdx
  unsigned __int8 v114; // r9
  char v115; // cl
  unsigned __int64 Phase0Mapping; // rdi
  unsigned __int64 *v117; // rbx
  unsigned int v118; // eax
  unsigned __int8 v119[4]; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v120; // [rsp+34h] [rbp-65h]
  int v121; // [rsp+38h] [rbp-61h]
  unsigned int v122; // [rsp+3Ch] [rbp-5Dh]
  _KSCHEDULING_GROUP_POLICY v123; // [rsp+40h] [rbp-59h] BYREF
  __int64 v124; // [rsp+48h] [rbp-51h]
  __int64 v125; // [rsp+50h] [rbp-49h]
  int v126; // [rsp+58h] [rbp-41h]
  unsigned int v127; // [rsp+5Ch] [rbp-3Dh]
  unsigned __int64 PageSlist; // [rsp+60h] [rbp-39h]
  __int64 v129; // [rsp+68h] [rbp-31h]
  int v130; // [rsp+70h] [rbp-29h]
  _KSCHEDULING_GROUP_POLICY v131; // [rsp+74h] [rbp-25h] BYREF
  __int64 *v132; // [rsp+80h] [rbp-19h]
  __int64 v133; // [rsp+88h] [rbp-11h]
  unsigned int v134; // [rsp+90h] [rbp-9h]
  unsigned int v135; // [rsp+94h] [rbp-5h]
  __int64 v136; // [rsp+98h] [rbp-1h]
  unsigned __int64 v137; // [rsp+A0h] [rbp+7h]
  int v138; // [rsp+A8h] [rbp+Fh] BYREF
  __int16 v139; // [rsp+ACh] [rbp+13h]

  Value = 0;
  v129 = a1;
  v4 = a1;
  v134 = a3;
  v137 = 0LL;
  v5 = a3;
  v6 = a2;
  v7 = 0LL;
  if ( (a3 & 2) != 0 )
  {
    v8 = BYTE2(a2) & 0xC | (16 * (~(unsigned __int8)(1 << ((unsigned int)(HIWORD(a2) & 0xC) >> 2)) & 7));
  }
  else
  {
    v8 = BYTE2(a2) & 0xC;
  }
  AllFlags = a2 & 0x30000;
  v131.AllFlags = a2 & 0x30000;
  v10 = (v8 >> 2) & 3 | v8;
  if ( (a3 & 0x40000) != 0 )
  {
    v11 = 0;
  }
  else
  {
    v11 = (unsigned __int16)KeNumberNodes;
    if ( (a3 & 0x1040) != 0 )
    {
      v11 = 1;
    }
  }
  v12 = byte_140E2DAD8;
  v138 = 0;
  v13 = (a2 >> 9) & 0x3F;
  v127 = v11;
  v135 = v13;
  PageSlist = 0LL;
  v139 = 0;
  v119[0] = byte_140E2DAD8;
  HIBYTE(v138) = byte_140E2DAD8;
  if ( (unsigned __int8)byte_140E2DAD8 <= 1u )
  {
    v12 = 1;
    v119[0] = 1;
    HIBYTE(v138) = 1;
  }
  v14 = a2 >> 8;
  LOBYTE(v14) = BYTE1(a2) & 1;
  v123.Value = 0;
  v122 = v14;
  LOBYTE(v139) = BYTE1(a2) & 1;
  if ( dword_140E2F0A8 )
  {
    do
    {
      KeYieldProcessorEx(&v123);
    }
    while ( dword_140E2F0A8 );
    v12 = v119[0];
    LOBYTE(v14) = v122;
    v11 = v127;
    v4 = v129;
  }
  v133 = 0LL;
  v130 = 16;
  while ( 1 )
  {
    v123.Value = Value;
    if ( Value >= v11 )
    {
      break;
    }
    v15 = *(unsigned int *)(qword_140E2DA50 + 4LL * (Value + v13 * (unsigned __int16)KeNumberNodes));
    v16 = 56320 * v15 + *(_QWORD *)(v4 + 16);
    v125 = v16;
    v6 ^= ((unsigned __int16)((_WORD)v15 << 9) ^ (unsigned __int16)v6) & 0x7E00;
    v126 = v6;
    if ( *(_QWORD *)(v16 + 13888) || (MiFlags & 0x30) == 0 )
    {
      v120 = v6;
      v17 = v6;
      if ( v16 )
      {
        BYTE2(v138) = 0;
        if ( v12 > 1u )
        {
          HIBYTE(v139) = (*(_BYTE *)(v16 + 14096) & 1) == 0;
          LOWORD(v138) = *(_WORD *)(v16 + 14145);
          if ( (v5 & 0x2000) != 0 )
          {
            v112 = v14;
            v113 = (char *)&v138;
            v114 = 0;
            while ( 1 )
            {
              v115 = *v113;
              *v113 = v112;
              v122 = (unsigned __int8)v139;
              if ( v115 == (_BYTE)v139 )
              {
                break;
              }
              v112 = v115;
              ++v113;
              ++v114;
              v119[0] = HIBYTE(v138);
              if ( v114 >= HIBYTE(v138) )
              {
                goto LABEL_14;
              }
            }
            v119[0] = HIBYTE(v138);
          }
        }
      }
      else
      {
        v138 = 0;
        HIBYTE(v138) = byte_140E2DAD8;
        v139 = 0;
        v119[0] = byte_140E2DAD8;
        if ( (unsigned __int8)byte_140E2DAD8 <= 1u )
        {
          v119[0] = 1;
          HIBYTE(v138) = 1;
        }
        v49 = v6 >> 8;
        LOBYTE(v49) = BYTE1(v6) & 1;
        v122 = v49;
        LOBYTE(v139) = BYTE1(v6) & 1;
      }
LABEL_14:
      v18 = v133;
      if ( !_bittest64(&v18, Value) )
      {
        v19 = 14112LL;
        if ( AllFlags == 196608 )
        {
          v19 = 14104LL;
        }
        _bittestandset64(&v18, Value);
        v133 = v18;
        v7 = *(_QWORD *)(v16 + v19);
        v137 = v7;
      }
      v20 = v10 & 3;
      v21 = HIWORD(v6) & 3;
      v121 = HIWORD(v6) & 3;
      v132 = (__int64 *)(v16 + (v21 << 10));
      v22 = (v6 >> 15) & 1;
      LODWORD(v124) = (v6 >> 15) & 1;
      if ( (v6 & 0x30000) == 0x30000 )
      {
        v22 = 0LL;
      }
      if ( *(_QWORD *)(v16 + ((unsigned __int64)(HIWORD(v6) & 3) << 10) + 8 * (v20 + 3 * v22) + 24)
        || (unsigned __int16)*(_QWORD *)(v16 + 14112) )
      {
LABEL_31:
        v29 = 1 << v20;
        if ( ((unsigned __int8)(v10 >> 4) & (unsigned __int8)(1 << v20) & 0xF) == 0 )
        {
          goto LABEL_32;
        }
      }
      else
      {
        for ( i = 0; i <= (unsigned int)v21; ++i )
        {
          v24 = (unsigned __int64)i << 10;
          if ( *(_QWORD *)(v24 + v16 + 8) || *(_QWORD *)(v24 + v16 + 16) )
          {
            goto LABEL_31;
          }
        }
        if ( (v6 & 0x30000) == 0x30000 && (v10 & 3) == 1 )
        {
          v46 = 0;
          v47 = *(&MiState + v21 + 1152);
          while ( v46 < 2 )
          {
            v48 = *(_QWORD *)(v16 + 16LL * v46 + 13760);
            if ( !v48 )
            {
              goto LABEL_30;
            }
            if ( (unsigned int)v47 > 1 )
            {
              if ( v48 < v47 )
              {
                goto LABEL_30;
              }
              v25 = *(__int64 **)(v16 + 16LL * v46 + 13768);
              v26 = (v47 - 1) >> 6;
              v27 = *v25;
              if ( v26 )
              {
                if ( v27 )
                {
LABEL_159:
                  v16 = v125;
LABEL_30:
                  LODWORD(v21) = v121;
                  v17 = v6;
                  goto LABEL_31;
                }
                v89 = &v25[v26];
                while ( 1 )
                {
                  v90 = v25[1];
                  if ( ++v25 == v89 )
                  {
                    break;
                  }
                  if ( v90 )
                  {
                    goto LABEL_159;
                  }
                }
                v16 = v125;
                if ( (v90 & (0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v47 - 1))) != 0 )
                {
                  goto LABEL_30;
                }
              }
              else
              {
                v28 = (v27 & (0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v47))) == 0;
                v16 = v125;
                if ( !v28 )
                {
                  goto LABEL_30;
                }
              }
            }
            else if ( (_DWORD)v47 != 1 || _bittest64(*(const signed __int64 **)(v16 + 16LL * v46 + 13768), 0) )
            {
              goto LABEL_30;
            }
            ++v46;
          }
          LODWORD(v21) = v121;
          v17 = v6;
        }
        v29 = 1 << v20;
      }
      v64 = v124;
      v65 = (unsigned int)v21;
      v10 = v10 & 0xFFFFF80F | v10 & 0xF0 | (unsigned __int8)(16 * v29);
      while ( 1 )
      {
        v66 = (v10 >> 8) & 7;
        if ( ((unsigned __int8)(v10 >> 4) & (unsigned __int8)(1 << (BYTE1(v10) & 7)) & 0xF) == 0 )
        {
          break;
        }
LABEL_117:
        v10 ^= ((unsigned __int16)(v10 + 256) ^ (unsigned __int16)v10) & 0x700;
        if ( (v10 & 0x700) >= 0x300 )
        {
          goto LABEL_118;
        }
      }
      v67 = v64;
      if ( (v17 & 0x30000) == 0x30000 )
      {
        v67 = 0LL;
      }
      if ( !v132[3 * v67 + 3 + v66] && !(unsigned __int16)*(_QWORD *)(v16 + 14112) )
      {
        for ( j = 0; j <= (unsigned int)v21; ++j )
        {
          v69 = (unsigned __int64)j << 10;
          if ( *(_QWORD *)(v69 + v16 + 8) || *(_QWORD *)(v69 + v16 + 16) )
          {
            goto LABEL_118;
          }
        }
        if ( (v17 & 0x30000) == 0x30000 && (v10 & 0x300) == 0x100 )
        {
          v70 = *(&MiState + v65 + 1152);
          for ( k = 0LL; ; k = (unsigned int)(v124 + 1) )
          {
            LODWORD(v124) = k;
            if ( (unsigned int)k >= 2 )
            {
              break;
            }
            v72 = 2 * k;
            v73 = *(_QWORD *)(v16 + 8 * v72 + 13760);
            if ( !v73 )
            {
              goto LABEL_118;
            }
            if ( (unsigned int)v70 > 1 )
            {
              if ( v73 < v70 )
              {
                goto LABEL_118;
              }
              v86 = *(__int64 **)(v16 + 8 * v72 + 13768);
              v87 = (v70 - 1) >> 6;
              v88 = *v86;
              if ( v87 )
              {
                if ( v88 )
                {
                  goto LABEL_118;
                }
                v104 = &v86[v87];
                while ( 1 )
                {
                  v105 = v86[1];
                  if ( ++v86 == v104 )
                  {
                    break;
                  }
                  if ( v105 )
                  {
                    goto LABEL_118;
                  }
                }
                if ( ((0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v70 - 1)) & v105) != 0 )
                {
                  goto LABEL_118;
                }
              }
              else if ( ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v70)) & v88) != 0 )
              {
                goto LABEL_118;
              }
              v16 = v125;
            }
            else if ( (_DWORD)v70 != 1 || _bittest64(*(const signed __int64 **)(v16 + 8 * v72 + 13768), 0) )
            {
              goto LABEL_118;
            }
          }
          LODWORD(v21) = v121;
          v17 = v120;
        }
        v10 ^= ((unsigned __int8)(v10 | (16 << v66)) ^ (unsigned __int8)v10) & 0xF0;
        goto LABEL_117;
      }
LABEL_118:
      v6 = v126;
      v5 = v134;
      v13 = v135;
      Value = v123.Value;
      v7 = v137;
      if ( (v10 & 0xF0) == 0x70 )
      {
        goto LABEL_119;
      }
      v17 = v126;
      v10 ^= (BYTE1(v10) ^ (unsigned __int8)v10) & 3;
LABEL_32:
      v30 = v10 >> 2;
      v121 = v10 >> 2;
      v6 = v17 ^ ((v10 << 18) ^ v17) & 0xC0000;
      v31 = v10 & 3;
      v123.Value = v31;
      v131.Value = (v10 >> 2) & 3;
      while ( 2 )
      {
        BestPageFromNode = MiGetBestPageFromNode(v125, v6, v31, v5);
        PageSlist = BestPageFromNode;
        v33 = BestPageFromNode;
        if ( BestPageFromNode < 2 )
        {
          v80 = v6;
          if ( BestPageFromNode != 1 )
          {
LABEL_133:
            v81 = BYTE2(v138) + 1;
            BYTE2(v138) = v81;
            if ( v81 >= v119[0] )
            {
              v108 = v122;
              if ( (_BYTE)v122 == 2 )
              {
                v108 = MiAssignDefaultChannel((v6 >> 9) & 0x3F);
              }
              v6 = v80 ^ ((unsigned __int16)(v108 << 8) ^ (unsigned __int16)v80) & 0x100;
              break;
            }
            m = *((_BYTE *)&v138 + v81);
            if ( m == 2 )
            {
              v83 = qword_140E38090 + 56320LL * ((v6 >> 9) & 0x3F);
              if ( (*(_DWORD *)(v83 + 14096) & 1) != 0 )
              {
                for ( m = 0; m < (unsigned __int8)byte_140E2DAD8; ++m )
                {
                  if ( *(_BYTE *)(v83 + m + 14149) == 1 )
                  {
                    goto LABEL_137;
                  }
                }
                for ( m = 0; m < (unsigned __int8)byte_140E2DAD8; ++m )
                {
                  if ( *(_BYTE *)(v83 + m + 14149) == 2 )
                  {
                    goto LABEL_137;
                  }
                }
              }
              m = 0;
            }
LABEL_137:
            v84 = m;
            v31 = v123.Value;
            v6 = v80 ^ ((unsigned __int16)(v84 << 8) ^ (unsigned __int16)v80) & 0x100;
            continue;
          }
          v126 = 0;
          if ( (v5 & 2) != 0 || (v6 & 0x30000) != 0x30000 || (v6 & 0xC0000) != 0x40000 && (v6 & 0xC0000) != 0x80000 )
          {
            v92 = v125;
            v93 = v5;
            v94 = *(_QWORD *)(v125 + 13896);
            v132 = (__int64 *)(v125 + 13896);
            v124 = v94;
            if ( (v6 & 0x30000) == 0x30000 )
            {
              goto LABEL_167;
            }
            goto LABEL_168;
          }
          v91 = v6 ^ ((v30 << 18) ^ v6) & 0xC0000;
          while ( 1 )
          {
            PageSlist = MiDemoteLocalLargePage(v129, v91, v5);
            if ( !PageSlist )
            {
              break;
            }
            if ( (unsigned int)MiObtainedPageIsGood(PageSlist) )
            {
              goto LABEL_35;
            }
          }
          v92 = v125;
          v93 = v5;
          v126 = 1;
          v80 = v6;
          v132 = (__int64 *)(v125 + 13896);
          v94 = *(_QWORD *)(v125 + 13896);
          v124 = v94;
LABEL_167:
          if ( (v80 & 0xC0000) == 0x40000 )
          {
            PageSlist = (unsigned __int64)MiGetPageSlist(v92, v6, v5);
            v33 = PageSlist;
            if ( !PageSlist )
            {
              v94 = v124;
              goto LABEL_168;
            }
LABEL_174:
            if ( v33 >= 2 )
            {
              break;
            }
          }
          else
          {
LABEL_168:
            v95 = MiRemovePageAnyColor(v94, v6, v5, 1);
            PageSlist = (unsigned __int64)v95;
            v33 = (unsigned __int64)v95;
            if ( v95 == (PSLIST_ENTRY)2 )
            {
              return -1LL;
            }
            if ( v95 )
            {
              goto LABEL_174;
            }
            if ( (v5 & 0x40) != 0 )
            {
              v93 = v5 & 0xFFFFFFBF;
              if ( MiColorHasSlists(v6) )
              {
                PageSlist = (unsigned __int64)MiGetPageSlist(v125, v6, v93);
                v33 = PageSlist;
                if ( PageSlist )
                {
                  goto LABEL_174;
                }
              }
            }
            if ( (v93 & 0x400) == 0 )
            {
              v96 = MiRemovePageAnyColor(v124, v6, v93 | 0x400, 1);
              PageSlist = (unsigned __int64)v96;
              v33 = (unsigned __int64)v96;
              if ( v96 == (PSLIST_ENTRY)2 )
              {
                return -1LL;
              }
              if ( v96 )
              {
                goto LABEL_174;
              }
            }
          }
          v97 = v5 & 0xFFFFFFEF;
          v98 = v6;
          if ( (v5 & 0x10) == 0 )
          {
            v97 = v5 | 0x10;
          }
          LODWORD(v124) = v97;
          if ( v126 )
          {
            goto LABEL_178;
          }
          if ( (v5 & 2) != 0 )
          {
            v126 = 1;
            goto LABEL_178;
          }
          if ( (v6 & 0x30000) != 0x30000 || !MiCacheAttributeHasValue((v6 >> 18) & 3) )
          {
LABEL_178:
            v99 = v125;
            v100 = v97;
            v101 = *(_QWORD *)(v125 + 13896);
            v136 = v101;
            if ( (v98 & 0x30000) == 0x30000 )
            {
              goto LABEL_179;
            }
            goto LABEL_180;
          }
          PageSlist = MiPreemptivePageDemote(v129, v6, v97, v131.Value);
          if ( PageSlist )
          {
            goto LABEL_35;
          }
          v97 = v124;
          v100 = v124;
          v99 = v125;
          v126 = 1;
          v101 = *v132;
          v136 = *v132;
LABEL_179:
          if ( (v6 & 0xC0000) == 0x40000 )
          {
            PageSlist = (unsigned __int64)MiGetPageSlist(v99, v6, v97);
            v33 = PageSlist;
            if ( !PageSlist )
            {
              v97 = v124;
              v101 = v136;
              goto LABEL_180;
            }
          }
          else
          {
LABEL_180:
            v102 = MiRemovePageAnyColor(v101, v6, v97, 1);
            PageSlist = (unsigned __int64)v102;
            v33 = (unsigned __int64)v102;
            if ( v102 == (PSLIST_ENTRY)2 )
            {
              return -1LL;
            }
            if ( !v102 )
            {
              if ( (v5 & 0x40) == 0
                || (v100 = v124 & 0xFFFFFFBF, !MiColorHasSlists(v6))
                || (PageSlist = (unsigned __int64)MiGetPageSlist(v125, v6, v100), (v33 = PageSlist) == 0) )
              {
                if ( (v100 & 0x400) != 0 )
                {
                  goto LABEL_186;
                }
                v103 = MiRemovePageAnyColor(v136, v6, v100 | 0x400u, 1);
                PageSlist = (unsigned __int64)v103;
                v33 = (unsigned __int64)v103;
                if ( v103 == (PSLIST_ENTRY)2 )
                {
                  return -1LL;
                }
                if ( !v103 )
                {
LABEL_186:
                  v33 = 0LL;
                  PageSlist = 0LL;
LABEL_198:
                  if ( !v126 )
                  {
                    while ( 1 )
                    {
                      PageSlist = MiDemoteLocalLargePage(v129, v6 ^ ((v121 << 18) ^ v6) & 0xC0000, v5);
                      v33 = PageSlist;
                      if ( !PageSlist )
                      {
                        break;
                      }
                      if ( (unsigned int)MiObtainedPageIsGood(PageSlist) )
                      {
                        goto LABEL_35;
                      }
                    }
                    PageSlist = 0LL;
                  }
                  v107 = *(_QWORD *)(*v132 + 22464);
                  if ( v107 )
                  {
                    --v107;
                  }
                  if ( v107 < 0x31 && (v5 & 0x200) == 0 )
                  {
                    CurrentThread = KeGetCurrentThread();
                    if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0xC) != 8 )
                    {
                      v111 = *(_DWORD *)(*v132 + 4);
                      if ( v107 < 0x20 && (v111 & 4) != 0 )
                      {
                        return -1LL;
                      }
                      if ( ((*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 2) == 0 || v107 < 0x21)
                        && (v111 & 0x10) == 0 )
                      {
                        return -1LL;
                      }
                    }
                  }
                  v30 = v121;
                  v80 = v6;
                  goto LABEL_133;
                }
              }
            }
          }
          if ( v33 >= 2 )
          {
            break;
          }
          goto LABEL_198;
        }
        break;
      }
      if ( v33 )
      {
LABEL_35:
        v4 = v129;
        LOBYTE(v14) = v122;
        break;
      }
      v10 ^= ((unsigned __int8)(v10 | (16 << SLOBYTE(v123.Value))) ^ (unsigned __int8)v10) & 0xF0;
      if ( (v10 & 0xF0) != 0x70 )
      {
        --Value;
        goto LABEL_140;
      }
LABEL_119:
      if ( (v5 & 2) == 0 )
      {
        v74 = 14112LL;
        v131.Value = 0;
        if ( v131.AllFlags == 196608 )
        {
          v74 = 14104LL;
        }
        v75 = (unsigned __int64 *)(v125 + v74);
        for ( n = *v75; (unsigned __int16)*v75; n = *v75 )
        {
          KeYieldProcessorEx(&v131);
        }
        if ( n >> 16 != v7 >> 16 )
        {
          v7 = n;
          v137 = n;
          --Value;
          v77 = (v10 ^ ((unsigned __int8)(v10 >> 2) ^ (unsigned __int8)v10) & 3) & 0xFFFFFF0F;
LABEL_139:
          v10 = v77;
          goto LABEL_140;
        }
      }
      v85 = v10 ^ ((unsigned __int8)(v10 >> 2) ^ (unsigned __int8)v10) & 3;
      v77 = v85 & 0xFFFFFF0F;
      if ( (v5 & 2) == 0 )
      {
        goto LABEL_139;
      }
      v10 = v77 | (16 * (~(unsigned __int8)(1 << ((v85 >> 2) & 3)) & 7));
LABEL_140:
      LOBYTE(v14) = v122;
      AllFlags = v131.AllFlags;
      v4 = v129;
LABEL_141:
      v12 = v119[0];
      ++Value;
      v11 = v127;
    }
    else
    {
      if ( !(unsigned int)MiPageAvailable(v129, v5) )
      {
        return -1LL;
      }
      if ( (v5 & 2) == 0 )
      {
        v10 = (v10 ^ ((unsigned __int8)(v10 >> 2) ^ (unsigned __int8)v10) & 3) & 0xFFFFFF0F;
        goto LABEL_141;
      }
      v12 = v119[0];
      v11 = v127;
      v10 = (v10 ^ ((unsigned __int8)(v10 >> 2) ^ (unsigned __int8)v10) & 3) & 0xFFFFFF0F | (16
                                                                                           * (~(unsigned __int8)(v109 << (((v10 ^ ((unsigned __int8)(v10 >> 2) ^ (unsigned __int8)v10) & 3) >> 2) & 3)) & 7));
      ++Value;
    }
  }
  v34 = PageSlist;
  if ( PageSlist == 2 )
  {
    return -1LL;
  }
  if ( PageSlist )
  {
    v35 = (__int64)(PageSlist + 0x220000000000LL) / 48;
    goto LABEL_39;
  }
  if ( (v5 & 2) != 0 || (v5 & 0x10000) != 0 )
  {
    return -1LL;
  }
  if ( (v5 & 0x3000) != 0 )
  {
    if ( !MiCheckNodeChannelStandbyCount(v4, v13, v14) )
    {
      return -1LL;
    }
    v4 = v129;
  }
  v106 = MiRemoveLowestPriorityStandbyPage(v4, 8uLL, v5);
  v35 = v106;
  if ( v106 == -1 )
  {
    return -1LL;
  }
  v34 = 48 * v106 - 0x220000000000LL;
LABEL_39:
  *(_QWORD *)v34 = 0LL;
  v36 = 0;
  if ( (*(_QWORD *)(v34 + 40) & 0x10000000000LL) != 0 )
  {
    v36 = *(_DWORD *)(v34 + 36) & 0x18000000;
  }
  *(_DWORD *)(v34 + 36) = v36;
  v37 = dword_140E2DA44;
  if ( dword_140E2DA40 > (unsigned int)dword_140E2DA44
    || (v38 = (char *)qword_140E2DAA0 + 16 * dword_140E2DA40, v35 < *(_QWORD *)v38)
    || dword_140E2DA40 != dword_140E2DA44 && v35 >= *((_QWORD *)v38 + 2) )
  {
    for ( ii = 0; ; ii = v79 + 1 )
    {
      while ( 1 )
      {
        if ( v37 < ii )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v35, 0LL, 0LL);
        }
        v79 = (ii + v37) >> 1;
        v38 = (char *)qword_140E2DAA0 + 16 * v79;
        if ( v35 >= *(_QWORD *)v38 )
        {
          break;
        }
        if ( !v79 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v35, (ULONG_PTR)v38, 0LL);
        }
        v37 = v79 - 1;
      }
      if ( v79 == dword_140E2DA44 || v35 < *((_QWORD *)v38 + 2) )
      {
        break;
      }
    }
    dword_140E2DA40 = (ii + v37) >> 1;
  }
  if ( *((_DWORD *)v38 + 2) == v13 )
  {
    if ( qword_140E2DAA8 )
    {
      v39 = *((_BYTE *)MiSearchChannelTable(v35) + 12);
    }
    else
    {
      v39 = 0;
    }
    v40 = v122;
    if ( v39 != (_BYTE)v122 && !HIBYTE(v139) )
    {
      goto LABEL_255;
    }
    goto LABEL_48;
  }
  v40 = v122;
LABEL_255:
  if ( (v5 & 2) != 0 )
  {
    goto LABEL_48;
  }
  if ( (v5 & 0x20000) == 0 )
  {
    v35 = MiSwapNumaStandbyPage(v35, v13, v40, v5 | 0x1000);
    v34 = 48 * v35 - 0x220000000000LL;
  }
  if ( ((v5 & 0x1000) == 0 || (unsigned int)MiPageToNode(v35) == v13)
    && ((v5 & 0x2000) == 0 || MiPageToChannel(v35) == (_BYTE)v122 || HIBYTE(v139)) )
  {
LABEL_48:
    v41 = v10 >> 2;
    v42 = v41;
    if ( (v5 & 0x20) == 0 )
    {
      goto LABEL_52;
    }
    v43 = v41 & 3;
    if ( (*(_QWORD *)(v34 + 16) & 0x3E0LL) == 0 )
    {
      v44 = (*(_DWORD *)(v34 + 32) >> 22) & 3;
      if ( v44 != v43 && ((unsigned __int8)((1 << v44) | (1 << v43)) & (unsigned __int8)byte_140E2DB58) != 0 )
      {
        v50 = 4 * (v5 | 0x40);
LABEL_67:
        v50 |= 1u;
LABEL_68:
        v51 = 24;
        if ( (v50 & 4) == 0 )
        {
          v51 = 8;
        }
        v52 = *(_DWORD *)(v34 + 32) & 0xC00000;
        v127 = v51;
        if ( v52 == 12582912 )
        {
          v118 = MiPfnBestZeroAttribute(v34, v43);
          MiChangePageAttribute(v34, v118, v51);
        }
        v53 = (*(_DWORD *)(v34 + 32) >> 22) & 3;
        v54 = v53 != v43;
        LODWORD(v124) = v53 != v43;
        if ( (v50 & 1) != 0 )
        {
          if ( v53 == v43 )
          {
            LODWORD(v124) = 0;
          }
          else if ( (unsigned int)MiPfnBestZeroAttribute(v34, v43) == v43 )
          {
            MiChangePageAttribute(v34, v43, v51);
            LODWORD(v124) = 0;
          }
          v55 = v50 & 4;
          if ( (v6 & 0x30000) == 0x30000 )
          {
            v56 = (v34 + 0x220000000000LL) / 48;
            v57 = 48 * v56 - 0x220000000000LL;
            v58 = (*(_DWORD *)(v57 + 32) >> 22) & 3;
            v133 = v57;
            v123.Value = v58;
            if ( !v55 )
            {
              v133 = 48 * v56 - 0x220000000000LL;
              v130 = 0;
            }
            v59 = *(_DWORD *)(qword_140E2DA78
                            + 384LL * (unsigned int)MiPageToNode(48 * v56 / 48)
                            + 4 * (v43 + 4LL * ((*(_DWORD *)(48 * v56 - 0x220000000000LL + 32) >> 22) & 3))
                            + 120);
            v131.Value = v59;
            if ( v59 != v123.Value )
            {
              MiChangePageAttribute(48 * v56 - 0x220000000000LL, v59, v130);
            }
            v119[0] = 17;
            if ( KeGetCurrentPrcb()->MmInternal )
            {
              v60 = MiMapPageInHyperSpaceWorker((v34 + 0x220000000000LL) / 48, v119, 0x80000000);
              KeZeroPages((__m128i *)v60, 0x1000uLL);
              v61 = v119[0];
              v62 = (_QWORD *)((((v60 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
              v63 = 1LL;
              *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
              do
              {
                *v62++ = 0LL;
                --v63;
              }
              while ( v63 );
              if ( (_BYTE)v61 != 17 )
              {
                if ( KiIrqlFlags )
                {
                  KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v61);
                }
                __writecr8(v61);
              }
            }
            else
            {
              Phase0Mapping = MxGetPhase0Mapping();
              v117 = (unsigned __int64 *)((((Phase0Mapping & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL)
                                        - 0x98000000000LL);
              *v117 = MiMakeValidPte((unsigned __int64)v117, (v34 + 0x220000000000LL) / 48, -1610612732);
              KeZeroPages((__m128i *)Phase0Mapping, 0x1000uLL);
              *v117 = 0LL;
              MiFlushSingleTbEntry(Phase0Mapping, 2, 1);
              v57 = v133;
            }
            if ( v131.Value != v58 && v131.Value != v43 )
            {
              MiChangePageAttribute(v57, v58, v130);
            }
            LOBYTE(v51) = v127;
          }
          else
          {
            MiZeroLargePage(0LL, v34, HIWORD(v6) & 3, v43, v55 != 0);
          }
          LODWORD(v54) = v124;
          *(_QWORD *)(v34 + 16) &= 0xFFFFFFFFFFFFFC1FuLL;
        }
        if ( (_DWORD)v54 )
        {
          MiChangePageAttribute(v34, v43, v51);
        }
        return v35;
      }
      v42 = v41;
LABEL_52:
      if ( (v5 & 8) != 0 )
      {
        return v35;
      }
      v43 = v42 & 3;
      if ( ((*(_DWORD *)(v34 + 32) >> 22) & 3) == v43 )
      {
        return v35;
      }
    }
    v50 = 4 * (v5 & 1 | 0x40);
    if ( (v5 & 0x20) != 0 )
    {
      goto LABEL_67;
    }
    goto LABEL_68;
  }
  MiReleaseFreshPage(v34);
  return -1LL;
}
