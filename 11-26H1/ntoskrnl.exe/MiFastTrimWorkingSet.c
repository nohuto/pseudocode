/*
 * XREFs of MiFastTrimWorkingSet
 * Callers:
 *     MiEmptyWorkingSetBuckets
 *     MiTrimWorkingSet
 * Callees:
 *     KeShouldYieldProcessor
 *     KiLowerIrqlProcessIrqlFlags
 *     MiAcquirePrcbAgeTrimLists
 *     MiCompressTbFlushList
 *     MiDemoteCombinedPte
 *     MiFlushTbList
 *     MiFreeWsleList
 *     MiGetPagePrivilege
 *     MiGetProcessorFlushList
 *     MiIsPageTableLocked
 *     MiLockActivePageTableInList
 *     MiLockWorkingSetExclusive
 *     MiLockWorkingSetExclusiveAtDpc
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiLogPageAccess
 *     MiProcessVpabAccessedInfo
 *     MiPteHasShadow
 *     MiQueryVpabAccessedState
 *     MiReadPteShadow
 *     MiRebuildPageTableAges
 *     MiReleasePrcbAgeTrimLists
 *     MiTrimPte
 *     MiTrimThisWsle
 *     MiTrimWorkingSetBuildup
 *     MiTrimWorkingSetTailHelper
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     qsort
 */

void __fastcall MiFastTrimWorkingSet(__int64 a1, unsigned __int8 a2, char a3)
{
  __int64 v3; // rdi
  __int64 v4; // r12
  __int64 v5; // rsi
  int v6; // ebx
  __int64 v7; // rbp
  unsigned __int64 active; // rax
  unsigned __int64 v9; // r9
  int v10; // r10d
  unsigned __int64 v11; // rdi
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  __int64 v14; // r15
  _QWORD *v15; // r14
  unsigned int v16; // r13d
  unsigned int v17; // esi
  __int64 v18; // rax
  int v19; // ecx
  __int64 *v20; // rdi
  __int64 v21; // rbx
  unsigned __int64 v22; // rax
  unsigned __int64 *v23; // r12
  int VpabAccessedState; // ebp
  unsigned __int64 v25; // r13
  __int64 i; // rdi
  __int64 v27; // rdx
  __int64 v28; // rcx
  ULONG_PTR v29; // r8
  _DWORD *v30; // rax
  int v31; // ebx
  int v32; // ecx
  __int64 *v33; // rax
  __int64 v34; // r8
  unsigned int *MmInternal; // rcx
  __int64 v36; // rax
  bool v37; // zf
  __int64 v38; // rax
  unsigned __int64 v39; // rbp
  __int64 v40; // r9
  unsigned __int64 v41; // rbx
  __int64 v42; // r11
  __int64 v43; // r12
  unsigned __int64 v44; // rcx
  __int64 v45; // rdx
  unsigned __int64 *v46; // r8
  unsigned __int64 v47; // rdx
  _QWORD *v48; // rbp
  __int64 v49; // r8
  __int64 v50; // r13
  __int64 v51; // rbp
  __int64 *ProcessorFlushList; // rax
  __int64 *v53; // r8
  int v54; // eax
  int v55; // eax
  __int64 v56; // rbx
  unsigned __int64 v57; // r8
  int v58; // r11d
  void *v59; // rcx
  __int64 v60; // rax
  __int64 v61; // r9
  unsigned __int64 v62; // r8
  unsigned __int64 *v63; // r8
  unsigned __int64 v64; // r9
  unsigned __int64 v65; // rcx
  _KPROCESS *Process; // r8
  _KPROCESS *v68; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v70; // r8
  _KPROCESS *v71; // rax
  unsigned int v72; // r8d
  unsigned __int64 v73; // rcx
  __int64 v74; // r8
  __int64 *v75; // rcx
  unsigned __int64 PteShadow; // rax
  unsigned __int64 v77; // r8
  unsigned __int64 v78; // rcx
  unsigned __int64 v79; // rbx
  __int64 v80; // rbx
  int v81; // ecx
  int PagePrivilege; // eax
  _KPROCESS *v83; // rax
  unsigned __int64 v84; // rcx
  _KPROCESS *v85; // rax
  unsigned __int64 v86; // rcx
  __int64 v87; // r8
  int v88; // ecx
  unsigned __int64 v89; // rcx
  unsigned __int64 v90; // rdx
  __int64 v91; // rdx
  unsigned int j; // ecx
  _DWORD *v93; // rcx
  unsigned __int64 v94; // rax
  __int64 *v95; // r9
  __int64 v96; // rax
  unsigned __int64 v97; // rbx
  char v98; // bl
  unsigned __int64 v99; // [rsp+30h] [rbp-B8h]
  unsigned int v100; // [rsp+38h] [rbp-B0h]
  __int64 v101; // [rsp+40h] [rbp-A8h]
  int v102; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v103; // [rsp+50h] [rbp-98h]
  unsigned int v104; // [rsp+58h] [rbp-90h]
  int v105; // [rsp+5Ch] [rbp-8Ch]
  unsigned __int64 v106; // [rsp+60h] [rbp-88h]
  __int64 v107; // [rsp+68h] [rbp-80h]
  unsigned __int64 v108; // [rsp+70h] [rbp-78h]
  __int64 v109; // [rsp+78h] [rbp-70h]
  __int64 *v110; // [rsp+80h] [rbp-68h]
  __int64 v111; // [rsp+88h] [rbp-60h]
  unsigned __int64 v112; // [rsp+90h] [rbp-58h]
  unsigned __int8 v114; // [rsp+F8h] [rbp+10h]
  char v115; // [rsp+100h] [rbp+18h]
  int v116; // [rsp+108h] [rbp+20h]
  unsigned int v117; // [rsp+108h] [rbp+20h]

  v115 = a3;
  v114 = a2;
  v3 = *(_QWORD *)(a1 + 32);
  v4 = a1;
  v101 = v3;
  v5 = *(_QWORD *)(a1 + 184);
  v111 = v5;
  v6 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 24LL * a2 + 84);
  v7 = 0LL;
  v107 = 0LL;
  do
  {
    if ( !v6 )
    {
      return;
    }
    active = MiLockActivePageTableInList(v3, a2, a3, (*(_DWORD *)v4 & 4) == 0);
    v110 = (__int64 *)active;
    if ( !active )
    {
      return;
    }
    v9 = 0xFFFFF68000000000uLL;
    v10 = 0;
    v11 = (__int64)((active << 25) - v7) >> 16;
    v12 = 0LL;
    v105 = v6 - 1;
    v100 = 0;
    v112 = (__int64)((v11 << 25) - v7) >> 16;
    v13 = v112;
    if ( v112 >= 0xFFFFF68000000000uLL )
    {
      do
      {
        if ( v13 > 0xFFFFF6FFFFFFFFFFuLL )
        {
          break;
        }
        v12 = (unsigned int)(v12 + 1);
        v13 = (__int64)((v13 << 25) - v7) >> 16;
      }
      while ( v13 >= 0xFFFFF68000000000uLL );
      v100 = v12;
    }
    if ( (*(_DWORD *)v4 & 4) != 0 )
    {
      *(_QWORD *)(v4 + 56) = active;
    }
    v14 = *(_QWORD *)(v5 + 16);
    v15 = (_QWORD *)(v5 + 16);
    v116 = 0;
    if ( active == 0xFFFFF6FB7DBEDF68uLL )
    {
      v16 = 256;
    }
    else
    {
      v16 = 512;
    }
    v17 = 0;
    while ( 1 )
    {
      v18 = *(_QWORD *)v11;
      if ( (_DWORD)v12 == 3 && v11 >= 0xFFFFF6FB7DBED000uLL && v11 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        LOBYTE(v18) = MiReadPteShadow(v11, *(_QWORD *)v11);
        v12 = v100;
      }
      if ( (v18 & 1) == 0 )
      {
        goto LABEL_12;
      }
      if ( (_DWORD)v12 )
      {
        break;
      }
      v12 = v9 + (((((__int64)((v11 << 25) - v7) >> 16) & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL);
      v38 = *(_QWORD *)v12;
      if ( (unsigned __int64)v12 >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)v12 <= 0xFFFFF6FB7DBED7F8uLL
        && (v38 & 1) != 0
        && ((v38 & 0x20) == 0 || (v38 & 0x42) == 0)
        && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 )
        {
          if ( Process )
          {
            if ( Process[2].KernelWaitTime )
            {
              v12 = ((unsigned __int64)v12 >> 3) & 0x1FF;
            }
          }
        }
      }
      if ( (v38 & 0x800000000000000LL) == 0 )
      {
        v102 = v10;
        v10 = 1;
        v12 = (v11 << 25) - v7;
        v106 = v12 >> 16;
        v39 = v12 >> 16;
        goto LABEL_47;
      }
LABEL_12:
      ++v17;
      v11 += 8LL;
      if ( v17 >= v16 )
      {
        v19 = 0;
        goto LABEL_14;
      }
      v12 = v100;
    }
    if ( (v18 & 0x80u) != 0LL )
    {
      goto LABEL_12;
    }
    v102 = v10;
    v12 = (v11 << 25) - v7;
    v39 = v12 >> 16;
    v106 = v12 >> 16;
LABEL_47:
    v40 = *(_QWORD *)(v4 + 32);
    v41 = *(_QWORD *)v11;
    v42 = v40;
    v103 = v40;
    v99 = v39;
    if ( v11 >= 0xFFFFF6FB7DBED000uLL
      && v11 <= 0xFFFFF6FB7DBED7F8uLL
      && (v41 & 1) != 0
      && ((v41 & 0x20) == 0 || (v41 & 0x42) == 0) )
    {
      v68 = MiPteHasShadow();
      if ( v68 )
      {
        KernelWaitTime = v68[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v70 = *(_QWORD *)(KernelWaitTime + 8 * ((v11 >> 3) & 0x1FF));
          if ( (v70 & 0x20) != 0 )
          {
            v41 |= 0x20uLL;
          }
          if ( (v70 & 0x42) != 0 )
          {
            v41 |= 0x42uLL;
          }
        }
      }
    }
    v43 = *(_QWORD *)(v4 + 184);
    ++*(_QWORD *)(v43 + 32);
    if ( *(_QWORD *)(v43 + 16) == *(_QWORD *)(v43 + 8) )
    {
      goto LABEL_107;
    }
    if ( (*(_DWORD *)v43 & 0x4000) != 0 )
    {
      v44 = (*(_DWORD *)v43 & 0x8000) != 0 ? *(_QWORD *)(v40 + 136) : *(_QWORD *)(v40 + 152);
      if ( v44 <= *(_QWORD *)(v43 + 56) - *(_QWORD *)(v43 + 8) )
      {
        goto LABEL_107;
      }
    }
    v117 = v16;
    if ( v10 )
    {
      v45 = v11 + 8;
    }
    else
    {
      v45 = (v12 + 0x10000000) >> 16;
      if ( (unsigned __int64)(((v45 << 25) - v107) >> 16) >= 0xFFFFF68000000000uLL )
      {
        do
        {
          v89 = ((v45 << 25) - v107) >> 16;
          if ( v89 > 0xFFFFF6FFFFFFFFFFuLL )
          {
            break;
          }
          v45 = ((v45 << 25) - v107) >> 16;
        }
        while ( (unsigned __int64)((__int64)((v89 << 25) - v107) >> 16) >= 0xFFFFF68000000000uLL );
        v42 = v103;
      }
    }
    **(_QWORD **)(*(_QWORD *)(a1 + 32) + 16LL) = v45;
    v9 = 0xFFFFF68000000000uLL;
    if ( v39 < 0xFFFFF68000000000uLL || v39 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v46 = (unsigned __int64 *)((((v39 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
      v47 = *v46;
      if ( (unsigned __int64)v46 >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)v46 <= 0xFFFFF6FB7DBED7F8uLL
        && (v47 & 1) != 0
        && ((v47 & 0x20) == 0 || (v47 & 0x42) == 0) )
      {
        v71 = MiPteHasShadow();
        if ( v71 )
        {
          v73 = v71[2].KernelWaitTime;
          if ( v73 )
          {
            v74 = *(_QWORD *)(v73 + 8LL * ((v72 >> 3) & 0x1FF));
            if ( (v74 & 0x20) != 0 )
            {
              v47 |= 0x20uLL;
            }
            if ( (v74 & 0x42) != 0 )
            {
              v47 |= 0x42uLL;
            }
          }
        }
      }
      v12 = HIBYTE(v47) & 0xF;
      LODWORD(v109) = v12;
    }
    else
    {
      v75 = (__int64 *)((((v39 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
      v12 = 0xFFFFF6FB7DBED000uLL;
      PteShadow = *v75;
      if ( (unsigned __int64)v75 >= 0xFFFFF6FB7DBED000uLL )
      {
        v12 = 0xFFFFF6FB7DBED7F8uLL;
        if ( (unsigned __int64)v75 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          PteShadow = MiReadPteShadow((unsigned __int64)v75, *v75);
        }
      }
      v109 = (*(_QWORD *)(48 * ((PteShadow >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) >> 46) & 7LL;
    }
    v104 = *(_DWORD *)v43 & 0xF;
    v48 = (_QWORD *)(48 * ((v41 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    if ( !v10 )
    {
      if ( (v48[3] & 0x3FFFFFFFFFFFFFFFLL) != 1 )
      {
        goto LABEL_64;
      }
      if ( (unsigned int)MiIsPageTableLocked(v42, v11) )
      {
        goto LABEL_63;
      }
      v42 = v103;
    }
    v49 = v48[1];
    if ( v49 > 0
      && (v48[5] & 0x10000000000LL) == 0
      && (unsigned int)MiDemoteCombinedPte(v42, v11, v49 | 0x8000000000000000uLL) )
    {
      v41 = *(_QWORD *)v11;
    }
    v50 = *(_QWORD *)(a1 + 32);
    if ( !(unsigned int)MiTrimThisWsle(v50, v99, (unsigned __int64)v48, (int *)v43, (v41 & 0x20) != 0, &v102) )
    {
      v108 = v99;
      goto LABEL_62;
    }
    v51 = *(_QWORD *)(v43 + 80);
    if ( v51 )
    {
      goto LABEL_77;
    }
    ProcessorFlushList = MiGetProcessorFlushList();
    v53 = ProcessorFlushList;
    *((_DWORD *)ProcessorFlushList + 4) = 0;
    *((_DWORD *)ProcessorFlushList + 5) = 2;
    *ProcessorFlushList = v50;
    *((_BYTE *)ProcessorFlushList + 24) = (*(_DWORD *)(v50 + 184) & 0x40) != 0;
    if ( (*(_DWORD *)(v50 + 184) & 0xF) == 0
      && (struct _LIST_ENTRY **)v50 != &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
    {
      *((_DWORD *)ProcessorFlushList + 4) |= 9u;
LABEL_226:
      v54 = 0;
      goto LABEL_71;
    }
    if ( (*(_DWORD *)(v50 + 184) & 0xF) != 0 )
    {
      goto LABEL_226;
    }
    v54 = 1;
LABEL_71:
    *((_DWORD *)v53 + 4) &= 0xFFFFFFDB;
    v51 = (__int64)(v53 + 517);
    *((_DWORD *)v53 + 2) = v54;
    *(_WORD *)((char *)v53 + 25) = 0;
    *((_DWORD *)v53 + 7) = 0;
    v53[4] = 0LL;
    v53[5] = 0LL;
    *(_QWORD *)(v43 + 72) = v53;
    *((_DWORD *)v53 + 1038) = 2;
    *((_DWORD *)v53 + 1039) = 1;
    v53[517] = v50;
    *((_BYTE *)v53 + 4160) = (*(_DWORD *)(v50 + 184) & 0x40) != 0;
    if ( (*(_DWORD *)(v50 + 184) & 0xF) == 0
      && (struct _LIST_ENTRY **)v50 != &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
    {
      *((_DWORD *)v53 + 1038) |= 9u;
LABEL_228:
      v55 = 0;
      goto LABEL_75;
    }
    if ( (*(_DWORD *)(v50 + 184) & 0xF) != 0 )
    {
      goto LABEL_228;
    }
    v55 = 1;
LABEL_75:
    *((_DWORD *)v53 + 1038) &= 0xFFFFFFDB;
    *((_DWORD *)v53 + 1036) = v55;
    *(_WORD *)((char *)v53 + 4161) = 0;
    *((_DWORD *)v53 + 1041) = 0;
    v53[521] = 0LL;
    v53[522] = 0LL;
    v37 = *(_QWORD *)(v43 + 88) == 1LL;
    *(_QWORD *)(v43 + 80) = v51;
    if ( v37 )
    {
      *(_QWORD *)(v43 + 88) = v53 + 1034;
    }
LABEL_77:
    v56 = 1LL;
    if ( *(_DWORD *)(v51 + 8) == 1 || (v88 = *(_DWORD *)(v51 + 16), (v88 & 4) != 0) )
    {
      v57 = v99;
    }
    else
    {
      v57 = v99;
      if ( v99 >= 0xFFFFF68000000000uLL && v99 <= 0xFFFFF6FFFFFFFFFFuLL )
      {
        *(_DWORD *)(v51 + 16) = v88 | 4;
      }
    }
    v108 = v57;
LABEL_80:
    v58 = 0;
    while ( 2 )
    {
      v59 = (void *)(v51 + 40);
      v12 = *(unsigned int *)(v51 + 28);
      if ( (_DWORD)v12 && (*(_DWORD *)(v51 + 16) & 2) == 0 )
      {
        v60 = (unsigned int)(v12 - 1);
        v61 = *(_QWORD *)(v51 + 8 * v60 + 40);
        if ( (v61 & 0xC00) != 0
          || (v62 = *(_QWORD *)(v51 + 8 * v60 + 40) & 0x3FFLL, (v62 << 12) + (v61 & 0xFFFFFFFFFFFFF000uLL) + 4096 != v99)
          || v62 + v56 <= v62 )
        {
          v63 = (unsigned __int64 *)(v51 + 8LL * (unsigned int)(v12 - 1) + 40);
          v64 = *v63;
          if ( (*v63 & 0xC00) == 0 )
          {
            goto LABEL_88;
          }
        }
        else
        {
          if ( v62 + v56 <= 0x3FF )
          {
            *(_QWORD *)(v51 + 32) += v56;
            *(_QWORD *)(v51 + 8LL * (unsigned int)(v12 - 1) + 40) = (v61 + v56) ^ (v61 ^ (v61 + v56)) & 0xFFFFFFFFFFFFFC00uLL;
            goto LABEL_135;
          }
          v63 = (unsigned __int64 *)(v51 + 8LL * (unsigned int)(v12 - 1) + 40);
          v64 = *v63;
LABEL_88:
          if ( (v64 & 0xFFFFFFFFFFFFF000uLL) == (v56 << 12) + v99 )
          {
            v94 = v64 & 0x3FF;
            if ( v94 + v56 <= 0x3FF && v94 + v56 > v94 )
            {
              *(_QWORD *)(v51 + 32) += v56;
              *v63 = (v64 - (v56 << 12) + v56) ^ ((v64 - (v56 << 12)) ^ (v64 - (v56 << 12) + v56)) & 0xFFFFFFFFFFFFFC00uLL;
              goto LABEL_135;
            }
          }
        }
        v57 = v99;
        v59 = (void *)(v51 + 40);
      }
      if ( (_DWORD)v12 == *(_DWORD *)(v51 + 12) )
      {
        if ( v58 )
        {
          if ( !*(_BYTE *)(v51 + 25) )
          {
            *(_BYTE *)(v51 + 25) = 1;
          }
          goto LABEL_135;
        }
        if ( *(_BYTE *)(v51 + 25) )
        {
          goto LABEL_135;
        }
        qsort(v59, v12, 8uLL, MiTbFlushSort);
        MiCompressTbFlushList(v51);
        v57 = v99;
        v58 = 1;
        continue;
      }
      break;
    }
    while ( v56 )
    {
      v12 = 1024LL;
      if ( (unsigned __int64)(v56 - 1) <= 0x3FF )
      {
        v12 = v56;
      }
      v65 = v57 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v12 - 1) & 0x3FF;
      v57 += v12 << 12;
      v99 = v57;
      *(_QWORD *)(v51 + 8LL * (unsigned int)(*(_DWORD *)(v51 + 28))++ + 40) = v65;
      *(_QWORD *)(v51 + 32) += v12;
      v56 -= v12;
      if ( v56 && *(_DWORD *)(v51 + 28) == *(_DWORD *)(v51 + 12) )
      {
        goto LABEL_80;
      }
    }
LABEL_135:
    if ( (*(_DWORD *)v43 & 0x100) != 0 )
    {
      v77 = v106;
      if ( v106 >= 0xFFFFF68000000000uLL )
      {
        LODWORD(v80) = -1;
        if ( v106 <= 0xFFFFF6FFFFFFFFFFuLL )
        {
          goto LABEL_139;
        }
      }
      v78 = ((v106 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL;
      v79 = *(_QWORD *)(v78 - 0x98000000000LL);
      v12 = v78 - 0x98000000000LL;
      if ( v78 - 0x98000000000LL >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)v12 <= 0xFFFFF6FB7DBED7F8uLL
        && (v79 & 1) != 0
        && ((v79 & 0x20) == 0 || (v79 & 0x42) == 0) )
      {
        v83 = MiPteHasShadow();
        if ( v83 )
        {
          v84 = v83[2].KernelWaitTime;
          if ( v84 )
          {
            v12 = *(_QWORD *)(v84 + 8LL * (((unsigned int)v12 >> 3) & 0x1FF));
            if ( (v12 & 0x20) != 0 )
            {
              v79 |= 0x20uLL;
            }
            if ( (v12 & 0x42) != 0 )
            {
              v79 |= 0x42uLL;
            }
          }
        }
      }
      v80 = HIBYTE(v79) & 0xF;
      if ( (_DWORD)v80 != 7 )
      {
LABEL_139:
        v12 = *(_QWORD *)v11;
        if ( v11 >= 0xFFFFF6FB7DBED000uLL
          && v11 <= 0xFFFFF6FB7DBED7F8uLL
          && (v12 & 1) != 0
          && ((v12 & 0x20) == 0 || (v12 & 0x42) == 0) )
        {
          v85 = MiPteHasShadow();
          if ( v85 )
          {
            v86 = v85[2].KernelWaitTime;
            if ( v86 )
            {
              v87 = *(_QWORD *)(v86 + 8 * ((v11 >> 3) & 0x1FF));
              if ( (v87 & 0x20) != 0 )
              {
                v12 |= 0x20uLL;
              }
              if ( (v87 & 0x42) != 0 )
              {
                v12 |= 0x42uLL;
              }
              v77 = v106;
            }
          }
        }
        if ( (v12 & 0x20) != 0 )
        {
          v81 = *(_DWORD *)(v50 + 184);
          if ( (v81 & 0xF) != 0 )
          {
            if ( (MiFlags & 0x4000000000LL) == 0 || (v81 & 0x40) == 0 )
            {
              goto LABEL_154;
            }
LABEL_144:
            if ( (*(_DWORD *)(v50 + 184) & 0xF) != 0 )
            {
              if ( (MiGetPagePrivilege(48 * (((unsigned __int64)v12 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL) & 0x41) == 0 )
              {
                goto LABEL_154;
              }
            }
            else
            {
              if ( v77 >= 0x7FFFFFFF0000LL )
              {
                goto LABEL_154;
              }
              if ( !*(_QWORD *)(v50 + 624) )
              {
                PagePrivilege = MiGetPagePrivilege(
                                  48 * (((unsigned __int64)v12 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL,
                                  2,
                                  0LL);
                if ( !PagePrivilege || (*(_BYTE *)(v50 - 656) & 1) == 0 && (PagePrivilege & 8) != 0 )
                {
                  goto LABEL_154;
                }
              }
            }
            if ( !(_DWORD)v80 )
            {
              goto LABEL_154;
            }
          }
          else
          {
            if ( *(_QWORD *)(v50 + 624) || (*(_QWORD *)(v50 - 656) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
            {
              goto LABEL_144;
            }
LABEL_154:
            MiLogPageAccess(v50, v11);
          }
        }
      }
    }
    if ( ++*(_QWORD *)(v43 + 16) == *(_QWORD *)(v43 + 8) || *(_DWORD *)(v51 + 28) == *(_DWORD *)(v51 + 12) )
    {
      MiTrimWorkingSetBuildup(a1, v43);
      if ( *(_QWORD *)(v43 + 16) == *(_QWORD *)(v43 + 8) )
      {
        goto LABEL_107;
      }
    }
LABEL_62:
    v16 = v117;
    if ( v102 )
    {
      if ( *(_QWORD *)(v43 + 88) == 1LL )
      {
        MiAcquirePrcbAgeTrimLists(v103, (__int64 **)(v43 + 72));
      }
      v93 = *(_DWORD **)(v43 + 88);
      v12 = v108 & 0xFFFFFFFFFFFFF000uLL;
      *(_QWORD *)&v93[2 * (*v93)++ + 2] = v108 & 0xFFFFFFFFFFFFF000uLL;
    }
LABEL_63:
    v9 = 0xFFFFF68000000000uLL;
LABEL_64:
    if ( (unsigned int)v109 < v104 || (++*(_QWORD *)(v43 + 40), *(_QWORD *)(v43 + 40) < *(_QWORD *)(v43 + 48)) )
    {
      v4 = a1;
      v10 = 0;
      v7 = v107;
      v116 = 0;
      goto LABEL_12;
    }
LABEL_107:
    v19 = 4;
    v116 = 4;
LABEL_14:
    v20 = v110;
    if ( v110 != (__int64 *)0xFFFFF6FB7DBEDF68LL || v19 )
    {
      v21 = a1;
    }
    else
    {
      v12 = 0xFFFFF6FB7DBED000uLL;
      v95 = (__int64 *)(8 * (((unsigned __int64)qword_140E2E200 >> 39) & 0x1FF) - 0x90482413000LL);
      v96 = *v95;
      if ( (unsigned __int64)v95 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v95 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        LOBYTE(v96) = MiReadPteShadow(8 * (((unsigned __int64)qword_140E2E200 >> 39) & 0x1FF) - 0x90482413000LL, *v95);
      }
      v21 = a1;
      if ( (v96 & 1) != 0 )
      {
        MiTrimPte(a1, (unsigned __int64)v95, v100);
      }
    }
    v22 = *v20;
    if ( (unsigned __int64)v20 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v20 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v22 = MiReadPteShadow((unsigned __int64)v20, *v20);
    }
    v23 = (unsigned __int64 *)(48 * ((v22 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    VpabAccessedState = 1;
    v25 = *v23;
    for ( i = *(_QWORD *)(v21 + 184);
          ;
          MiProcessVpabAccessedInfo(
            a1,
            *(_DWORD **)(i + 88),
            (__int64)MiTrimWorkingSetVpabCallback,
            *(_QWORD *)(a1 + 184)) )
    {
      MiTrimWorkingSetTailHelper(v21, v12);
      v28 = *(_QWORD *)(i + 72);
      if ( !v28 )
      {
        break;
      }
      if ( *(_DWORD *)(v28 + 28) )
      {
        MiFlushTbList(v28);
      }
      v29 = *(_QWORD *)(i + 80);
      if ( *(_DWORD *)(v29 + 28) )
      {
        MiFreeWsleList(*(_QWORD *)(v21 + 32), v27, v29, 0);
      }
      v30 = *(_DWORD **)(i + 88);
      if ( v30 )
      {
        if ( *v30 )
        {
          v98 = *(_BYTE *)(v21 + 9);
          *(_BYTE *)(a1 + 9) = 17;
          VpabAccessedState = MiQueryVpabAccessedState(a1, i + 72, 0);
          *(_BYTE *)(a1 + 9) = v98;
          v21 = a1;
          if ( VpabAccessedState )
          {
            continue;
          }
        }
      }
      if ( *(_QWORD *)(i + 72) )
      {
        MiReleasePrcbAgeTrimLists((_QWORD *)(i + 72));
        if ( !VpabAccessedState )
        {
          v97 = *(unsigned __int8 *)(v21 + 9);
          if ( (_BYTE)v97 != 17 )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v97);
            }
            __writecr8(v97);
          }
        }
      }
      break;
    }
    v5 = v111;
    if ( *v15 == *(_QWORD *)(v111 + 8) )
    {
      v31 = 4;
      goto LABEL_28;
    }
    v31 = v116;
    if ( v14 != *v15
      || v116 == 4
      || (*(_DWORD *)v111 & 0x600) != 0
      || *(_QWORD *)(v111 + 88)
      || (*(_DWORD *)(a1 + 4) & 1) != 0 )
    {
LABEL_28:
      v3 = v101;
    }
    else
    {
      v3 = v101;
      if ( ((v25 >> 59) & 7) != 0 )
      {
        v90 = v112;
        *v23 &= 0xF801FFFFFFFFFFFFuLL;
        MiRebuildPageTableAges(v101, v90, 1);
      }
    }
    v4 = a1;
    v32 = *(_DWORD *)a1 & 4;
    if ( (*(_DWORD *)(a1 + 4) & 1) != 0 )
    {
      if ( v32 )
      {
        MiLockWorkingSetShared(v3);
      }
      else
      {
        MiLockWorkingSetExclusive(v3);
      }
      *(_DWORD *)(a1 + 4) &= ~1u;
    }
    else
    {
      if ( v32 )
      {
        MiUnlockPageTableInternal(v3, (unsigned __int64)v110);
        *(_QWORD *)(a1 + 56) = 0LL;
      }
      if ( (*(_DWORD *)a1 & 2) != 0 )
      {
        if ( (*(_DWORD *)(v3 + 184) & 0xFu) > 5 )
        {
          goto LABEL_40;
        }
        v33 = (__int64 *)(v3 + 192);
        if ( (*(_DWORD *)(v3 + 184) & 0xF) == 1 )
        {
          v33 = &qword_140E37BC0;
        }
        v34 = *v33;
        if ( (*(_DWORD *)a1 & 4) != 0 )
        {
          MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal;
          if ( MmInternal )
          {
            v36 = MmInternal[81];
          }
          else
          {
            v36 = 0LL;
          }
          if ( (*(_DWORD *)((v36 << 6) + v34) & 0x40000000) == 0 )
          {
            goto LABEL_40;
          }
          goto LABEL_207;
        }
        for ( j = 0; j < 4; ++j )
        {
          if ( (*(_DWORD *)(((unsigned __int64)j << 6) + v34) & 0x40000000) != 0 )
          {
            goto LABEL_207;
          }
        }
LABEL_40:
        if ( *(_BYTE *)(a1 + 9) < 2u && KeShouldYieldProcessor() )
        {
LABEL_207:
          *(_DWORD *)(a1 + 4) |= 0x10000u;
          v91 = *(unsigned __int8 *)(a1 + 9);
          if ( (*(_DWORD *)a1 & 4) != 0 )
          {
            MiUnlockWorkingSetShared(v3, v91);
            if ( *(_BYTE *)(a1 + 9) >= 2u )
            {
              MiLockWorkingSetSharedAtDpc(v3);
            }
            else
            {
              MiLockWorkingSetShared(v3);
            }
          }
          else
          {
            MiUnlockWorkingSetExclusive(v3, v91);
            if ( *(_BYTE *)(a1 + 9) >= 2u )
            {
              MiLockWorkingSetExclusiveAtDpc(v3);
            }
            else
            {
              MiLockWorkingSetExclusive(v3);
            }
          }
        }
      }
    }
    v7 = v107;
    v37 = v31 == 0;
    v6 = v105;
    a2 = v114;
    a3 = v115;
  }
  while ( v37 );
}
