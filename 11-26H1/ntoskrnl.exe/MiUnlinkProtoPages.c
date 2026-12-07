/*
 * XREFs of MiUnlinkProtoPages
 * Callers:
 *     MiPurgeSubsection
 *     MmCheckCachedPageStates
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiAcquirePrcbPageBatchList
 *     MiDetermineModifiedPageListHead
 *     MiFinishUnlinkBatch
 *     MiGetPfnSlabType
 *     MiGetSlabAllocatorRepurposedStandbyList
 *     MiInvalidPteConforms
 *     MiIsDecayPfn
 *     MiIsPartitionCachingMemory
 *     MiLockLeafPage
 *     MiPageToNode
 *     MiSearchChannelTable
 *     MiUnlinkPagesUpdateCounts
 *     MiUnlinkSingleBatchPage
 *     MiUnlockAllBatchPages
 *     MiWritePurgeReplacementPte
 *     qsort
 */

__int64 __fastcall MiUnlinkProtoPages(_QWORD *a1)
{
  __int64 v1; // r13
  unsigned __int64 *v2; // r15
  _QWORD *v3; // rsi
  unsigned __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rdi
  __m128i si128; // xmm6
  __int64 v8; // rdx
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rax
  int v13; // ebx
  ULONG_PTR v14; // r12
  _QWORD *v15; // rax
  ULONG_PTR v16; // r9
  unsigned __int64 v17; // rbp
  int v18; // eax
  __int64 v19; // rbp
  int v20; // eax
  __int64 v21; // r10
  __int64 v22; // r9
  __int64 SlabAllocatorRepurposedStandbyList; // r8
  __int64 v24; // rdx
  unsigned __int64 v25; // r13
  int v26; // ebx
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  int v29; // ecx
  __int64 v30; // r8
  __int64 v31; // rcx
  int v32; // eax
  _DWORD *v33; // rcx
  signed __int32 v34; // eax
  signed __int32 v35; // ett
  int v36; // esi
  __int64 v37; // rbx
  BOOL v38; // r11d
  __int64 v39; // r15
  __int64 v40; // r10
  __int64 v41; // r9
  __int64 v42; // r8
  volatile signed __int32 *v43; // rcx
  __int64 v44; // rdx
  _QWORD *v45; // rcx
  __int64 v46; // r10
  __int64 v47; // rdx
  volatile signed __int32 *v48; // r8
  __int64 v49; // r14
  __int64 v50; // rbp
  __int64 v51; // rbx
  unsigned int v52; // esi
  unsigned int v53; // esi
  unsigned __int8 v54; // dl
  __int64 v55; // r8
  __int64 v56; // r9
  unsigned __int64 v57; // rdx
  __int64 v58; // r8
  volatile signed __int32 *v59; // rcx
  __int64 v60; // rdx
  _QWORD *v61; // rcx
  unsigned __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // r8
  volatile signed __int32 *v65; // rcx
  __int64 v66; // rdx
  _QWORD *v67; // rcx
  _QWORD *v68; // rdx
  __int64 v69; // rax
  __int16 v70; // ax
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rax
  __int64 v74; // rcx
  __int64 v75; // rbx
  __int64 v76; // rcx
  _QWORD *v77; // rcx
  __int64 v78; // r10
  __int64 v79; // rax
  __int64 v80; // rcx
  int v81; // ecx
  __int16 v82; // ax
  __int64 v83; // rcx
  unsigned __int64 v84; // rax
  unsigned __int64 v85; // rax
  signed __int8 v86; // cf
  volatile signed __int64 *v87; // r9
  volatile signed __int64 *v88; // r9
  __int64 v89; // rax
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // r9
  __int64 v92; // r8
  unsigned __int8 v93; // cl
  __int64 v94; // r8
  __int64 result; // rax
  _DWORD *MmInternal; // rdx
  __int64 v97; // [rsp+30h] [rbp-78h] BYREF
  __int64 v98; // [rsp+38h] [rbp-70h]
  __int64 v99; // [rsp+40h] [rbp-68h]
  __int64 v100; // [rsp+48h] [rbp-60h]
  __int64 v102; // [rsp+B8h] [rbp+10h]
  unsigned __int64 *v103; // [rsp+C0h] [rbp+18h]
  unsigned __int64 v104; // [rsp+C8h] [rbp+20h]

  v1 = 0LL;
  v2 = (unsigned __int64 *)a1[2];
  v3 = a1;
  v4 = a1[3];
  v5 = a1[6];
  v100 = a1[4];
  v103 = v2;
  v98 = v5;
  v102 = 0LL;
  if ( v4 > ((unsigned __int64)v2 & 0xFFFFFFFFFFFFF000uLL) + 4096 )
  {
    v4 = ((unsigned __int64)v2 & 0xFFFFFFFFFFFFF000uLL) + 4096;
  }
  v104 = v4;
  v6 = MiAcquirePrcbPageBatchList();
  *(_QWORD *)(v6 + 16) = v3[1];
  *(_QWORD *)(v6 + 8) = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(*(_QWORD *)v3[1] + 60LL) & 0x3FF));
  *(_QWORD *)(v6 + 24) = v2;
  *(_QWORD *)(v6 + 32) = v4;
  if ( (*(_DWORD *)v3 & 1) != 0 )
  {
    *(_DWORD *)v6 |= 0x50u;
  }
  else if ( (*(_DWORD *)v3 & 2) != 0 )
  {
    *(_DWORD *)v6 |= 0x20u;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v8 = 0xFFFFFFFFFFLL;
  v9 = 0xFFFFDE0000000000uLL;
  v10 = 0xFFFFDE0000000028uLL;
  v11 = 0xFFFFDE0000000018uLL;
  while ( 2 )
  {
    if ( (unsigned __int64)v2 >= v4 )
    {
      goto LABEL_221;
    }
    v12 = *v2;
    if ( (*v2 & 0xC01) != 0x800 )
    {
      goto LABEL_113;
    }
    v13 = 1;
    if ( !*(_DWORD *)(v6 + 56) )
    {
      v14 = MiLockLeafPage(v2, 0);
      if ( v14 )
      {
        goto LABEL_17;
      }
      goto LABEL_109;
    }
    if ( qword_140E2DB00 )
    {
      if ( (v12 & 0x10) != 0 )
      {
        v12 &= ~0x10uLL;
      }
      else
      {
        v12 &= qword_140E2DB08;
      }
    }
    v14 = v9 + 48 * (v8 & (v12 >> 12));
    if ( *(__int64 *)(v14 + 24) < 0 )
    {
      v15 = (_QWORD *)(v6 + 8 * (*(unsigned int *)(v6 + 60) + 17LL));
      while ( v15 != (_QWORD *)(v6 + 136) )
      {
        if ( *--v15 == v14 )
        {
          v13 = 0;
          goto LABEL_17;
        }
      }
      goto LABEL_112;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        v83 = *v2;
        v84 = *v2;
        if ( (*v2 & 1) != 0 )
        {
          goto LABEL_157;
        }
        if ( (*v2 & 0xC00) != 0x800 )
        {
          goto LABEL_112;
        }
        if ( MiInvalidPteConforms(v83) )
        {
          v84 = v83;
          if ( qword_140E2DB00 )
          {
            if ( (v83 & 0x10) != 0 )
            {
              v84 = v83 & 0xFFFFFFFFFFFFFFEFuLL;
            }
            else
            {
              v84 = qword_140E2DB08 & v83;
            }
          }
LABEL_157:
          v85 = v8 & (v84 >> 12);
          if ( v85 <= qword_140E2DB60 )
          {
            v8 = 0xFFFFFFFFFFLL;
            if ( (*(_QWORD *)(v10 + 48 * v85) & 0x40000000000000LL) != 0 )
            {
              break;
            }
          }
        }
      }
      v86 = _interlockedbittestandset64((volatile signed __int32 *)(v11 + 48 * v85), 0x3FuLL);
      v87 = (volatile signed __int64 *)(v11 + 48 * v85);
      if ( v86 )
      {
        goto LABEL_111;
      }
      v14 = v9 + 48 * v85;
      if ( *v2 == v83 )
      {
        break;
      }
      _InterlockedAnd64(v87, 0x7FFFFFFFFFFFFFFFuLL);
      v11 = 0xFFFFDE0000000018uLL;
    }
    if ( (unsigned int)MiIsPartitionCachingMemory(*((_QWORD *)qword_140E2EF88
                                                  + ((*(_QWORD *)(v10 + 48 * v85) >> 43) & 0x3FFLL))) )
    {
      _InterlockedAnd64(v88, 0x7FFFFFFFFFFFFFFFuLL);
      goto LABEL_110;
    }
LABEL_17:
    v16 = *v2;
    if ( (unsigned __int64 *)(*(_QWORD *)(v14 + 8) | 0x8000000000000000uLL) != v2 )
    {
      KeBugCheckEx(0x1Au, 0x403uLL, (ULONG_PTR)v2, v16, *(_QWORD *)(v14 + 8));
    }
    if ( (v16 & 1) == 0 )
    {
      v17 = *v2;
      if ( qword_140E2DB00 )
      {
        if ( (v16 & 0x10) != 0 )
        {
          v17 = v16 & 0xFFFFFFFFFFFFFFEFuLL;
        }
        else
        {
          v17 = qword_140E2DB08 & v16;
        }
      }
      v18 = guard_dispatch_icall_no_overrides(v5, v2, *v2);
      if ( v18 < 0 )
      {
        goto LABEL_218;
      }
      *(_DWORD *)(v6 + 4) = 0;
      if ( !v13 )
      {
        goto LABEL_24;
      }
      v89 = *(unsigned int *)(v6 + 60);
      if ( (_DWORD)v89 == 64 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v1 += MiFinishUnlinkBatch(v6, v3[5], v5);
        v102 = v1;
        goto LABEL_109;
      }
      *(_QWORD *)(v6 + 8 * v89 + 136) = v14;
      *(_QWORD *)(v6 + 56) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)(v6 + 56)), si128).m128i_u64[0];
LABEL_24:
      v19 = (v17 >> 12) & 0xFFFFFFFFFFLL;
      v20 = *(_DWORD *)(v14 + 32);
      v99 = v19;
      if ( (_WORD)v20 )
      {
LABEL_141:
        *(_QWORD *)(v6 + 8LL * *(_QWORD *)(v6 + 120) + 648) = v19;
        v82 = *(_WORD *)(v6 + 128);
        ++*(_QWORD *)(v6 + 120);
        *(_WORD *)(v6 + 128) = v82 | (1 << (v19 & 0xF));
        goto LABEL_94;
      }
      if ( v13 && (*(_QWORD *)(v14 + 40) & 0x20000000000000LL) != 0 && (*(_BYTE *)(v14 + 34) & 7) == 2 )
      {
        *(_QWORD *)v14 = 0LL;
        *(_QWORD *)(v14 + 24) &= 0xFFFFFF0000000000uLL;
        *(_QWORD *)(v14 + 24) &= 0xC000000000000000uLL;
        *(_DWORD *)(v14 + 36) = 0;
        v81 = *(_DWORD *)v6;
        *(_DWORD *)v6 |= 0x100u;
        if ( (v81 & 0x10) != 0 )
        {
          MiWritePurgeReplacementPte(v6, v14);
        }
        goto LABEL_141;
      }
      v21 = *(_QWORD *)(v6 + 8);
      v22 = *(_BYTE *)(v14 + 34) & 7;
      SlabAllocatorRepurposedStandbyList = *(_QWORD *)(v21 + 8 * v22 + 7520);
      v24 = (unsigned __int128)((__int64)(v14 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
      v25 = (__int64)(v14 + 0x220000000000LL) / 48;
      if ( v25 < qword_140E34B70 || v25 >= qword_140E34B70 + 2048 )
      {
        if ( byte_140E3C0E6 )
        {
          v24 = *(unsigned __int8 *)(qword_140E3D480 + 2 * (v25 >> 9));
          if ( (_BYTE)v24 )
          {
            v26 = v24 - 1;
          }
          else
          {
            v26 = 9;
          }
        }
        else
        {
          v26 = 9;
        }
      }
      else
      {
        *(_DWORD *)(v6 + 4) |= 2u;
        v26 = 9;
      }
      if ( (*(_DWORD *)v6 & 4) != 0 && *(_DWORD *)(v6 + 44) != v26 )
      {
LABEL_93:
        v1 = v102;
LABEL_94:
        if ( (unsigned int)(*(_DWORD *)(v6 + 60) + 5) <= 0x40 )
        {
          v5 = v98;
        }
        else
        {
          v71 = *(_QWORD *)(v6 + 80);
          if ( v71 )
          {
            v72 = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 7544LL);
            if ( v71 == 1 )
            {
              _InterlockedDecrement64((volatile signed __int64 *)(v72 + 16));
            }
            else
            {
              _InterlockedAdd64((volatile signed __int64 *)(v72 + 16), -v71);
            }
            *(_QWORD *)(v6 + 80) = 0LL;
          }
          v73 = *(_QWORD *)(v6 + 104);
          if ( v73 )
          {
            v74 = *(_QWORD *)(v6 + 48);
            if ( v73 == 1 )
            {
              _InterlockedDecrement64((volatile signed __int64 *)(v74 + 16));
            }
            else
            {
              _InterlockedAdd64((volatile signed __int64 *)(v74 + 16), -v73);
            }
            *(_QWORD *)(v6 + 104) = 0LL;
          }
          if ( (*(_DWORD *)v6 & 1) != 0 )
          {
            ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)(v6 + 48) + 32LL));
            *(_DWORD *)v6 &= ~1u;
            *(_QWORD *)(v6 + 48) = 0LL;
          }
          MiUnlinkPagesUpdateCounts(v6);
          v75 = *(_QWORD *)(v6 + 120);
          if ( v75 )
          {
            if ( (*(_DWORD *)v6 & 0x40) != 0 && *(_WORD *)(v6 + 128) == 0xFFFF && (*(_DWORD *)v6 & 0x100) == 0 )
            {
              qsort((void *)(v6 + 648), *(_QWORD *)(v6 + 120), 8uLL, MiTbFlushSort);
              *(_DWORD *)v6 |= 0x80u;
            }
            v5 = v98;
            v75 = guard_dispatch_icall_no_overrides(v6, v98, *(_QWORD *)(v6 + 120));
            *(_DWORD *)v6 &= 0xFFFFFE7F;
            *(_WORD *)(v6 + 128) = 0;
            *(_QWORD *)(v6 + 120) = 0LL;
          }
          else
          {
            MiUnlockAllBatchPages(v6, 0LL);
            v5 = v98;
          }
          *(_DWORD *)v6 &= ~4u;
          v1 += v75;
          v102 = v1;
        }
LABEL_109:
        v9 = 0xFFFFDE0000000000uLL;
        v10 = 0xFFFFDE0000000028uLL;
LABEL_110:
        v8 = 0xFFFFFFFFFFLL;
LABEL_111:
        v11 = 0xFFFFDE0000000018uLL;
LABEL_112:
        v4 = v104;
LABEL_113:
        v3 = a1;
        v103 = ++v2;
        continue;
      }
      *(_DWORD *)(v6 + 4) |= 1u;
      if ( (_DWORD)v22 == 2 )
      {
        v27 = *(_DWORD *)(v14 + 32);
        if ( (*(_QWORD *)(v14 + 40) & 0x20000000000000LL) != 0 )
        {
          goto LABEL_217;
        }
        if ( (*(_DWORD *)(v14 + 32) & 0x8000000) == 0 )
        {
          goto LABEL_34;
        }
        if ( v14 < 0xFFFFDE0000000000uLL
          || v14 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
          || MiIsDecayPfn((__int64)(v14 + 0x220000000000LL) / 48, v24) )
        {
LABEL_217:
          v28 = 5;
        }
        else if ( (v27 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v14) != 9 )
        {
LABEL_34:
          v28 = HIBYTE(v27) & 7;
        }
        else
        {
          v28 = 5;
        }
        v29 = *(_DWORD *)(v6 + 4);
        *(_DWORD *)(v6 + 4) = v29 | 4;
        if ( (v29 & 2) != 0 )
        {
          *(_DWORD *)(v6 + 4) = v29 & 0xFFFFFFFA;
        }
        else if ( v26 == 9 && (*(_DWORD *)(v14 + 32) & 0x8000000) != 0 )
        {
          *(_DWORD *)(v6 + 4) |= 8u;
          v30 = 88LL * v28 + 3648;
          goto LABEL_39;
        }
        SlabAllocatorRepurposedStandbyList = v21 + 88LL * v28 + 3648;
        if ( v26 < 9 )
        {
          if ( (*(_DWORD *)(v14 + 32) & 0x8000000) != 0 )
          {
            SlabAllocatorRepurposedStandbyList = MiGetSlabAllocatorRepurposedStandbyList(
                                                   v14,
                                                   (unsigned int)v26,
                                                   0LL,
                                                   v22);
            *(_DWORD *)(v6 + 4) = *(_DWORD *)(v6 + 4) & 0xFFFFFFEB | 0x10;
          }
          else
          {
            *(_DWORD *)(v6 + 4) &= 0xFFFFFFFA;
          }
        }
      }
      else if ( (_DWORD)v22 == 3 )
      {
        if ( (*(_DWORD *)(v14 + 16) & 0x400LL) != 0 )
        {
          v30 = 88LL * (*(_BYTE *)(v14 + 36) & 0xF) + 6016;
LABEL_39:
          SlabAllocatorRepurposedStandbyList = v21 + v30;
        }
        else
        {
          SlabAllocatorRepurposedStandbyList = MiDetermineModifiedPageListHead(v14, v21, 0);
        }
      }
      v31 = *(_QWORD *)(v6 + 48);
      if ( v31 )
      {
        if ( v31 != SlabAllocatorRepurposedStandbyList )
        {
          goto LABEL_93;
        }
      }
      else
      {
        *(_QWORD *)(v6 + 48) = SlabAllocatorRepurposedStandbyList;
        v31 = SlabAllocatorRepurposedStandbyList;
      }
      v32 = *(_DWORD *)v6;
      if ( (*(_DWORD *)v6 & 4) == 0 )
      {
        v32 |= 4u;
        *(_DWORD *)(v6 + 44) = v26;
        *(_DWORD *)v6 = v32;
      }
      if ( (v32 & 1) == 0 )
      {
        v33 = (_DWORD *)(v31 + 32);
        if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
        {
          _m_prefetchw(v33);
          v34 = *v33 & 0x7FFFFFFF;
          while ( 1 )
          {
            v35 = v34;
            v34 = _InterlockedCompareExchange(v33, v34 + 1, v34);
            if ( v35 == v34 )
            {
              break;
            }
            if ( v34 < 0 )
            {
              ExpWaitForSpinLockSharedAndAcquire(v33, 0xFFu);
              break;
            }
          }
        }
        else
        {
          ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v33, 0xFFu);
        }
        *(_DWORD *)v6 |= 1u;
      }
      v36 = 0;
      v37 = *(_QWORD *)(v6 + 48);
      v38 = v25 >= qword_140E34B70 && v25 < qword_140E34B70 + 2048;
      v39 = *(int *)(v6 + 44);
      if ( (int)v39 < 9 && *(_DWORD *)(v37 + 28) == 2 && (*(_DWORD *)(v14 + 32) & 0x8000000) != 0 )
      {
        v36 = 1;
      }
      v40 = *(_QWORD *)v14;
      v41 = *(_QWORD *)(v14 + 24) & 0xFFFFFFFFFFLL;
      if ( v41 == 0x3FFFFFFFFFLL )
      {
        v42 = v37 + 40;
        v43 = (volatile signed __int32 *)(v37 + 64);
      }
      else
      {
        v42 = 48 * v41 - 0x220000000000LL;
        v43 = (volatile signed __int32 *)(48 * v41 - 0x21FFFFFFFFE8LL);
      }
      v44 = *(unsigned int *)(v6 + 60);
      if ( (_DWORD)v44 != 64 )
      {
        if ( *(__int64 *)v43 < 0 )
        {
          v45 = (_QWORD *)(v6 + 8 * (*(unsigned int *)(v6 + 60) + 17LL));
          while ( v45 != (_QWORD *)(v6 + 136) )
          {
            if ( *--v45 == v42 )
            {
              goto LABEL_59;
            }
          }
          goto LABEL_92;
        }
        if ( !_interlockedbittestandset64(v43, 0x3FuLL) )
        {
          *(_QWORD *)(v6 + 8 * v44 + 136) = v42;
          *(_QWORD *)(v6 + 56) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)(v6 + 56)), si128).m128i_u64[0];
LABEL_59:
          v46 = v40 & 0xFFFFFFFFFFLL;
          if ( v46 == 0x3FFFFFFFFFLL )
          {
            v47 = v37 + 40;
            v48 = (volatile signed __int32 *)(v37 + 64);
          }
          else
          {
            v47 = 48 * v46 - 0x220000000000LL;
            v48 = (volatile signed __int32 *)(48 * v46 - 0x21FFFFFFFFE8LL);
          }
          if ( v46 == v41 )
          {
LABEL_62:
            if ( *(_DWORD *)(v37 + 28) != 2 || v38 || v36 )
            {
              goto LABEL_87;
            }
            v49 = 48 * v25;
            v50 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(48 * v25 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
            v51 = (unsigned int)MiPageToNode((__int64)(v14 + 0x220000000000LL) / 48);
            v52 = *(_DWORD *)(48 * v25 - 0x21FFFFFFFFE0LL);
            if ( (*(_QWORD *)(48 * v25 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
            {
              goto LABEL_209;
            }
            if ( (*(_DWORD *)(v49 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0 )
            {
              goto LABEL_67;
            }
            if ( (unsigned __int64)(v49 - 0x220000000000LL) < 0xFFFFDE0000000000uLL
              || v49 - 0x220000000000LL >= (unsigned __int64)(48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL)
              || MiIsDecayPfn(v49 / 48, (__int64)((unsigned __int128)(v49 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3) )
            {
LABEL_209:
              v53 = 5;
            }
            else if ( (v52 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v94) != 9 )
            {
LABEL_67:
              v53 = HIBYTE(v52) & 7;
            }
            else
            {
              v53 = 5;
            }
            if ( qword_140E2DAA8 )
            {
              v54 = *((_BYTE *)MiSearchChannelTable((__int64)(v14 + 0x220000000000LL) / 48) + 12);
            }
            else
            {
              v54 = 0;
            }
            v55 = *(_QWORD *)(v50 + 16) + 56320 * v51;
            if ( (int)v39 < 9 )
            {
              if ( (_DWORD)v39 == 8 )
              {
                v93 = *(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)(v49 / 48) >> 9) + 1) & 0x7F;
              }
              else
              {
                v93 = 0;
              }
              v56 = *(_QWORD *)(v55 + 232 * v39 + 14824) + 88 * (v53 | (8LL * v93));
            }
            else
            {
              v56 = v55 + 88 * (v53 | (8LL * v54)) + 4160;
            }
            v57 = (8LL * (*(_DWORD *)(v14 + 36) & 0xFFE00000)) | ((*(_QWORD *)(v14 + 40) & 0xF80000000000000uLL | (*(_QWORD *)v14 >> 20)) >> 20);
            if ( v57 == 0x3FFFFFFFFFLL )
            {
              v58 = v56 + 40;
              v59 = (volatile signed __int32 *)(v56 + 64);
            }
            else
            {
              v58 = 48 * v57 - 0x220000000000LL;
              v59 = (volatile signed __int32 *)(48 * v57 - 0x21FFFFFFFFE8LL);
            }
            v60 = *(unsigned int *)(v6 + 60);
            if ( (_DWORD)v60 != 64 )
            {
              if ( *(__int64 *)v59 < 0 )
              {
                v61 = (_QWORD *)(v6 + 8 * (*(unsigned int *)(v6 + 60) + 17LL));
                while ( v61 != (_QWORD *)(v6 + 136) )
                {
                  if ( *--v61 == v58 )
                  {
                    goto LABEL_79;
                  }
                }
                goto LABEL_92;
              }
              if ( _interlockedbittestandset64(v59, 0x3FuLL) )
              {
                goto LABEL_92;
              }
              *(_QWORD *)(v6 + 8 * v60 + 136) = v58;
              *(_QWORD *)(v6 + 56) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)(v6 + 56)), si128).m128i_u64[0];
LABEL_79:
              v62 = (*(_QWORD *)(v14 + 24) >> 40) & 0x7FFFFLL | ((unsigned __int64)(*(_DWORD *)(v14 + 36) & 0x1FFFFF) << 19);
              if ( v62 == 0x3FFFFFFFFFLL )
              {
                v64 = v56 + 40;
                v65 = (volatile signed __int32 *)(v56 + 64);
              }
              else
              {
                v63 = 48 * v62;
                v64 = v63 - 0x220000000000LL;
                v65 = (volatile signed __int32 *)(v63 - 0x21FFFFFFFFE8LL);
              }
              v66 = *(unsigned int *)(v6 + 60);
              if ( (_DWORD)v66 == 64 )
              {
                goto LABEL_92;
              }
              if ( *(__int64 *)v65 < 0 )
              {
                v67 = (_QWORD *)(v6 + 8 * (*(unsigned int *)(v6 + 60) + 17LL));
                while ( v67 != (_QWORD *)(v6 + 136) )
                {
                  if ( *--v67 == v64 )
                  {
                    goto LABEL_86;
                  }
                }
                goto LABEL_92;
              }
              if ( !_interlockedbittestandset64(v65, 0x3FuLL) )
              {
                *(_QWORD *)(v6 + 8 * v66 + 136) = v64;
                *(_QWORD *)(v6 + 56) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)(v6 + 56)), si128).m128i_u64[0];
LABEL_86:
                v19 = v99;
LABEL_87:
                MiUnlinkSingleBatchPage(v6, v14);
                if ( (*(_DWORD *)v6 & 0x10) != 0 )
                {
                  v68 = (_QWORD *)(*(_QWORD *)(v14 + 8) | 0x8000000000000000uLL);
                  if ( (*(_DWORD *)(v14 + 16) & 0x400LL) != 0 )
                  {
                    ++*(_QWORD *)(v6 + 112);
                    v78 = *(_QWORD *)(v14 + 16);
                    v97 = v78;
                    v79 = v78;
                    if ( (unsigned __int64)&v97 >= 0xFFFFF6FB7DBED000uLL
                      && (unsigned __int64)&v97 <= 0xFFFFF6FB7DBED7F8uLL
                      && (v97 & 1) != 0
                      && ((v97 & 0x20) == 0 || (v97 & 0x42) == 0)
                      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
                    {
                      Process = KeGetCurrentThread()->ApcState.Process;
                      if ( Process->AddressPolicy != 1 )
                      {
                        if ( Process )
                        {
                          KernelWaitTime = Process[2].KernelWaitTime;
                          if ( KernelWaitTime )
                          {
                            v92 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)&v97 >> 3) & 0x1FF));
                            if ( (v92 & 0x20) != 0 )
                            {
                              v79 = v97 | 0x20;
                            }
                            if ( (v92 & 0x42) != 0 )
                            {
                              v79 |= 0x42uLL;
                            }
                          }
                        }
                      }
                    }
                    v80 = -65537LL;
                    if ( (v79 & 0x400) != 0 )
                    {
                      v80 = -5LL;
                    }
                    v97 = v80 & v79;
                    v69 = v80 & v79;
                    if ( (v78 & 0x400) == 0 )
                    {
                      v69 &= 0xFFFFFFFFFFFFFFF3uLL;
                    }
                  }
                  else
                  {
                    v69 = 0LL;
                  }
                  *v68 = v69;
                }
                *(_QWORD *)(v6 + 8LL * *(_QWORD *)(v6 + 120) + 648) = v19;
                v70 = *(_WORD *)(v6 + 128);
                ++*(_QWORD *)(v6 + 120);
                *(_WORD *)(v6 + 128) = v70 | (1 << (v19 & 0xF));
              }
            }
          }
          else
          {
            v76 = *(unsigned int *)(v6 + 60);
            if ( (_DWORD)v76 != 64 )
            {
              if ( *(__int64 *)v48 >= 0 )
              {
                if ( !_interlockedbittestandset64(v48, 0x3FuLL) )
                {
                  *(_QWORD *)(v6 + 8 * v76 + 136) = v47;
                  *(_QWORD *)(v6 + 56) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)(v6 + 56)), si128).m128i_u64[0];
                  goto LABEL_62;
                }
              }
              else
              {
                v77 = (_QWORD *)(v6 + 8 * (*(unsigned int *)(v6 + 60) + 17LL));
                while ( v77 != (_QWORD *)(v6 + 136) )
                {
                  if ( *--v77 == v47 )
                  {
                    goto LABEL_62;
                  }
                }
              }
            }
          }
        }
      }
LABEL_92:
      v2 = v103;
      goto LABEL_93;
    }
    break;
  }
  v18 = 0;
LABEL_218:
  if ( v13 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( v18 != -1073741800 )
  {
    goto LABEL_109;
  }
LABEL_221:
  result = v1 + MiFinishUnlinkBatch(v6, v3[5], v5);
  MmInternal = KeGetCurrentPrcb()->MmInternal;
  --MmInternal[986];
  return result;
}
