/*
 * XREFs of MiAcquirePageListSynchronization
 * Callers:
 *     MiActivateDecayNode
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiGetPfnSlabType
 *     MiGetSlabAllocatorRepurposedStandbyList
 *     MiIsDecayPfn
 *     MiSearchChannelTable
 *     MiUnlockAllBatchPages
 */

void __fastcall MiAcquirePageListSynchronization(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rax
  __m128i si128; // xmm6
  __int64 v6; // r9
  int v7; // r10d
  __int64 v8; // r8
  unsigned __int64 v9; // r12
  int v10; // edx
  int v11; // ebx
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rax
  unsigned int v17; // eax
  unsigned int v18; // eax
  _DWORD *v19; // rcx
  signed __int32 v20; // eax
  signed __int32 v21; // ett
  int i; // eax
  __int64 v23; // rbx
  int v24; // esi
  BOOL v25; // r11d
  __int64 v26; // r13
  __int64 v27; // r9
  __int64 v28; // r10
  __int64 v29; // rdx
  volatile signed __int32 *v30; // rcx
  __int64 v31; // r8
  _QWORD *v32; // rax
  __int64 v33; // r9
  __int64 v34; // rdx
  volatile signed __int32 *v35; // r8
  __int64 v36; // r14
  int v37; // r8d
  __int64 v38; // rbp
  char *v39; // r9
  __int64 v40; // rbx
  unsigned int v41; // esi
  unsigned int v42; // esi
  unsigned __int8 v43; // dl
  __int64 v44; // r8
  __int64 v45; // r9
  unsigned __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  volatile signed __int32 *v49; // rcx
  __int64 v50; // r8
  _QWORD *v51; // rcx
  unsigned __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // r8
  volatile signed __int32 *v55; // rdx
  __int64 v56; // rcx
  _QWORD *v57; // rcx
  __int64 v58; // rcx
  _QWORD *v59; // rcx
  unsigned __int64 v60; // rax
  unsigned __int64 v61; // rax
  int j; // r10d
  int v63; // edx
  unsigned __int8 v64; // cl
  __int64 v65; // r8
  LONG *v66; // rcx
  __int64 SlabAllocatorRepurposedStandbyList; // rax

  v2 = *(unsigned int *)(a1 + 60);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( (_DWORD)v2 != 64 )
  {
    *(_QWORD *)(a1 + 8 * v2 + 136) = a2;
    *(_QWORD *)(a1 + 56) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)(a1 + 56)), si128).m128i_u64[0];
  }
  v6 = *(_QWORD *)(a1 + 8);
  v7 = *(_BYTE *)(a2 + 34) & 7;
  v8 = *(_QWORD *)(v6 + 8LL * (*(_BYTE *)(a2 + 34) & 7) + 7520);
  v9 = (__int64)(a2 + 0x220000000000LL) / 48;
  if ( v9 < qword_140E34B70 || v9 >= qword_140E34B70 + 2048 )
  {
    if ( byte_140E3C0E6 )
    {
      v10 = *(unsigned __int8 *)(qword_140E3D480 + 2 * (v9 >> 9));
      if ( (_BYTE)v10 )
      {
        v11 = v10 - 1;
      }
      else
      {
        v11 = 9;
      }
    }
    else
    {
      v11 = 9;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 4) |= 2u;
    v11 = 9;
  }
  if ( (*(_DWORD *)a1 & 4) != 0 && *(_DWORD *)(a1 + 44) != v11 )
  {
    goto LABEL_21;
  }
  *(_DWORD *)(a1 + 4) |= 1u;
  if ( v7 != 2 )
  {
    if ( v7 != 3 )
    {
      goto LABEL_17;
    }
    v60 = *(_QWORD *)(a2 + 16);
    if ( (v60 & 0x400) != 0 )
    {
      v15 = 88LL * (*(_BYTE *)(a2 + 36) & 0xF) + 6016;
      goto LABEL_16;
    }
    if ( (v60 & 4) != 0 )
    {
      v15 = 88LL * ((unsigned __int16)v60 >> 12) + 4608;
      goto LABEL_16;
    }
    if ( (unsigned __int16)v60 >> 12 == *(_DWORD *)(v6 + 1316) )
    {
      if ( qword_140E2DB00 && (v60 & 0x10) == 0 )
      {
        v60 &= qword_140E2DB08;
      }
      v61 = HIDWORD(v60);
      if ( (unsigned int)(v61 - 2) <= 2 && (v61 & 0xFFFFFFFB) != 0 )
      {
        if ( (_DWORD)v61 == 3 )
        {
          v8 = v6 + 4480;
          goto LABEL_17;
        }
        if ( (_DWORD)v61 == 2 )
        {
          v15 = 88LL * *(unsigned int *)(v6 + 1316) + 4608;
          goto LABEL_16;
        }
      }
    }
    v8 = v6 + 4352;
    goto LABEL_17;
  }
  v12 = *(_DWORD *)(a2 + 32);
  if ( (*(_QWORD *)(a2 + 40) & 0x20000000000000LL) != 0 )
  {
    goto LABEL_143;
  }
  if ( (*(_DWORD *)(a2 + 32) & 0x8000000) == 0 )
  {
    goto LABEL_11;
  }
  if ( a2 < 0xFFFFDE0000000000uLL
    || a2 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
    || MiIsDecayPfn((__int64)(a2 + 0x220000000000LL) / 48, 0xFFFFDE0000000030uLL) )
  {
LABEL_143:
    v13 = 5;
    goto LABEL_12;
  }
  if ( (v12 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(a2) == 9 )
  {
    v13 = 5;
    goto LABEL_12;
  }
LABEL_11:
  v13 = HIBYTE(v12) & 7;
LABEL_12:
  v14 = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a1 + 4) = v14 | 4;
  if ( (v14 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 4) = v14 & 0xFFFFFFFA;
  }
  else if ( v11 == 9 && (*(_DWORD *)(a2 + 32) & 0x8000000) != 0 )
  {
    *(_DWORD *)(a1 + 4) |= 8u;
    v15 = 88LL * v13 + 3648;
LABEL_16:
    v8 = v6 + v15;
    goto LABEL_17;
  }
  v8 = v6 + 88LL * v13 + 3648;
  if ( v11 < 9 )
  {
    if ( (*(_DWORD *)(a2 + 32) & 0x8000000) != 0 )
    {
      SlabAllocatorRepurposedStandbyList = MiGetSlabAllocatorRepurposedStandbyList(a2, (unsigned int)v11, 0LL, v6);
      *(_DWORD *)(a1 + 4) |= 0x10u;
      v8 = SlabAllocatorRepurposedStandbyList;
    }
    else
    {
      *(_DWORD *)(a1 + 4) &= ~1u;
    }
    *(_DWORD *)(a1 + 4) &= ~4u;
  }
LABEL_17:
  v16 = *(_QWORD *)(a1 + 48);
  if ( !v16 )
  {
    *(_QWORD *)(a1 + 48) = v8;
    goto LABEL_19;
  }
  if ( v16 == v8 )
  {
LABEL_19:
    v17 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 4) == 0 )
    {
      *(_DWORD *)(a1 + 44) = v11;
      *(_DWORD *)a1 = v17 | 4;
    }
  }
LABEL_21:
  v18 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 8) != 0 )
  {
    return;
  }
  if ( (v18 & 0x200) != 0 )
  {
    goto LABEL_145;
  }
  v19 = (_DWORD *)(*(_QWORD *)(a1 + 48) + 32LL);
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v19);
    v20 = *v19 & 0x7FFFFFFF;
    while ( 1 )
    {
      v21 = v20;
      v20 = _InterlockedCompareExchange(v19, v20 + 1, v20);
      if ( v21 == v20 )
      {
        break;
      }
      if ( v20 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire(v19, 0xFFu);
        break;
      }
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v19, 0xFFu);
  }
  *(_DWORD *)a1 |= 1u;
  for ( i = 0; ; i = 1 )
  {
    v23 = *(_QWORD *)(a1 + 48);
    if ( i )
    {
      break;
    }
    v24 = 0;
    v25 = v9 >= qword_140E34B70 && v9 < qword_140E34B70 + 2048;
    v26 = *(int *)(a1 + 44);
    if ( (int)v26 < 9 && *(_DWORD *)(v23 + 28) == 2 && (*(_DWORD *)(a2 + 32) & 0x8000000) != 0 )
    {
      v24 = 1;
    }
    v27 = *(_QWORD *)a2;
    v28 = *(_QWORD *)(a2 + 24) & 0xFFFFFFFFFFLL;
    if ( v28 == 0x3FFFFFFFFFLL )
    {
      v29 = v23 + 40;
      v30 = (volatile signed __int32 *)(v23 + 64);
    }
    else
    {
      v29 = 48 * v28 - 0x220000000000LL;
      v30 = (volatile signed __int32 *)(48 * v28 - 0x21FFFFFFFFE8LL);
    }
    v31 = *(unsigned int *)(a1 + 60);
    if ( (_DWORD)v31 == 64 )
    {
      goto LABEL_150;
    }
    if ( *(__int64 *)v30 < 0 )
    {
      v32 = (_QWORD *)(a1 + 8 * (*(unsigned int *)(a1 + 60) + 17LL));
      while ( v32 != (_QWORD *)(a1 + 136) )
      {
        if ( *--v32 == v29 )
        {
          goto LABEL_38;
        }
      }
      goto LABEL_150;
    }
    if ( _interlockedbittestandset64(v30, 0x3FuLL) )
    {
      goto LABEL_150;
    }
    *(_QWORD *)(a1 + 8 * v31 + 136) = v29;
    *(_QWORD *)(a1 + 56) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)(a1 + 56)), si128).m128i_u64[0];
LABEL_38:
    v33 = v27 & 0xFFFFFFFFFFLL;
    if ( v33 == 0x3FFFFFFFFFLL )
    {
      v34 = v23 + 40;
      v35 = (volatile signed __int32 *)(v23 + 64);
    }
    else
    {
      v34 = 48 * v33 - 0x220000000000LL;
      v35 = (volatile signed __int32 *)(48 * v33 - 0x21FFFFFFFFE8LL);
    }
    if ( v33 != v28 )
    {
      v58 = *(unsigned int *)(a1 + 60);
      if ( (_DWORD)v58 == 64 )
      {
        goto LABEL_150;
      }
      if ( *(__int64 *)v35 < 0 )
      {
        v59 = (_QWORD *)(a1 + 8 * (*(unsigned int *)(a1 + 60) + 17LL));
        while ( v59 != (_QWORD *)(a1 + 136) )
        {
          if ( *--v59 == v34 )
          {
            goto LABEL_41;
          }
        }
        goto LABEL_150;
      }
      if ( _interlockedbittestandset64(v35, 0x3FuLL) )
      {
        goto LABEL_150;
      }
      *(_QWORD *)(a1 + 8 * v58 + 136) = v34;
      *(_QWORD *)(a1 + 56) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)(a1 + 56)), si128).m128i_u64[0];
    }
LABEL_41:
    if ( *(_DWORD *)(v23 + 28) != 2 || v25 || v24 )
    {
      return;
    }
    v36 = 48 * v9;
    v37 = dword_140E2DA44;
    v38 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(48 * v9 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
    if ( dword_140E2DA40 > (unsigned int)dword_140E2DA44
      || (v39 = (char *)qword_140E2DAA0 + 16 * dword_140E2DA40, v9 < *(_QWORD *)v39)
      || dword_140E2DA40 != dword_140E2DA44 && v9 >= *((_QWORD *)v39 + 2) )
    {
      for ( j = 0; ; j = v63 + 1 )
      {
        while ( 1 )
        {
          if ( v37 < j )
          {
            KeBugCheckEx(0x1Au, 0x5180uLL, (__int64)(a2 + 0x220000000000LL) / 48, 0LL, 0LL);
          }
          v63 = (j + v37) >> 1;
          v39 = (char *)qword_140E2DAA0 + 16 * v63;
          if ( v9 >= *(_QWORD *)v39 )
          {
            break;
          }
          if ( !v63 )
          {
            KeBugCheckEx(0x1Au, 0x5180uLL, (__int64)(a2 + 0x220000000000LL) / 48, (ULONG_PTR)v39, 0LL);
          }
          v37 = v63 - 1;
        }
        if ( v63 == dword_140E2DA44 || v9 < *((_QWORD *)v39 + 2) )
        {
          break;
        }
      }
      dword_140E2DA40 = (j + v37) >> 1;
    }
    v40 = *((unsigned int *)v39 + 2);
    v41 = *(_DWORD *)(v36 - 0x21FFFFFFFFE0LL);
    if ( (*(_QWORD *)(v36 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
    {
      goto LABEL_141;
    }
    if ( (*(_DWORD *)(v36 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0 )
    {
      goto LABEL_49;
    }
    if ( (unsigned __int64)(v36 - 0x220000000000LL) < 0xFFFFDE0000000000uLL
      || v36 - 0x220000000000LL >= (unsigned __int64)(48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL)
      || MiIsDecayPfn(v36 / 48, (__int64)((unsigned __int128)(v36 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3) )
    {
LABEL_141:
      v42 = 5;
    }
    else
    {
      if ( (v41 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v65) != 9 )
      {
LABEL_49:
        v42 = HIBYTE(v41) & 7;
        goto LABEL_50;
      }
      v42 = 5;
    }
LABEL_50:
    if ( qword_140E2DAA8 )
    {
      v43 = *((_BYTE *)MiSearchChannelTable((__int64)(a2 + 0x220000000000LL) / 48) + 12);
    }
    else
    {
      v43 = 0;
    }
    v44 = *(_QWORD *)(v38 + 16) + 56320 * v40;
    if ( (int)v26 < 9 )
    {
      if ( (_DWORD)v26 == 8 )
      {
        v64 = *(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)(v36 / 48) >> 9) + 1) & 0x7F;
      }
      else
      {
        v64 = 0;
      }
      v45 = *(_QWORD *)(v44 + 232 * v26 + 14824) + 88 * (v42 | (8LL * v64));
    }
    else
    {
      v45 = v44 + 88 * (v42 | (8LL * v43)) + 4160;
    }
    v46 = (8LL * (*(_DWORD *)(a2 + 36) & 0xFFE00000)) | (((*(_QWORD *)a2 >> 20) | *(_QWORD *)(a2 + 40) & 0xF80000000000000uLL) >> 20);
    if ( v46 == 0x3FFFFFFFFFLL )
    {
      v48 = v45 + 40;
      v49 = (volatile signed __int32 *)(v45 + 64);
    }
    else
    {
      v47 = 48 * v46;
      v48 = 48 * v46 - 0x220000000000LL;
      v49 = (volatile signed __int32 *)(v47 - 0x21FFFFFFFFE8LL);
    }
    v50 = *(unsigned int *)(a1 + 60);
    if ( (_DWORD)v50 != 64 )
    {
      if ( *(__int64 *)v49 >= 0 )
      {
        if ( !_interlockedbittestandset64(v49, 0x3FuLL) )
        {
          *(_QWORD *)(a1 + 8 * v50 + 136) = v48;
          *(_QWORD *)(a1 + 56) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)(a1 + 56)), si128).m128i_u64[0];
LABEL_61:
          v52 = (*(_QWORD *)(a2 + 24) >> 40) & 0x7FFFFLL | ((unsigned __int64)(*(_DWORD *)(a2 + 36) & 0x1FFFFF) << 19);
          if ( v52 == 0x3FFFFFFFFFLL )
          {
            v54 = v45 + 40;
            v55 = (volatile signed __int32 *)(v45 + 64);
          }
          else
          {
            v53 = 6 * v52;
            v54 = 8 * v53 - 0x220000000000LL;
            v55 = (volatile signed __int32 *)(8 * v53 - 0x21FFFFFFFFE8LL);
          }
          v56 = *(unsigned int *)(a1 + 60);
          if ( (_DWORD)v56 != 64 )
          {
            if ( *(__int64 *)v55 >= 0 )
            {
              if ( !_interlockedbittestandset64(v55, 0x3FuLL) )
              {
                *(_QWORD *)(a1 + 8 * v56 + 136) = v54;
                *(_QWORD *)(a1 + 56) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)(a1 + 56)), si128).m128i_u64[0];
                return;
              }
            }
            else
            {
              v57 = (_QWORD *)(a1 + 8 * (*(unsigned int *)(a1 + 60) + 17LL));
              while ( v57 != (_QWORD *)(a1 + 136) )
              {
                if ( *--v57 == v54 )
                {
                  return;
                }
              }
            }
          }
        }
      }
      else
      {
        v51 = (_QWORD *)(a1 + 8 * (*(unsigned int *)(a1 + 60) + 17LL));
        while ( v51 != (_QWORD *)(a1 + 136) )
        {
          if ( *--v51 == v48 )
          {
            goto LABEL_61;
          }
        }
      }
    }
LABEL_150:
    MiUnlockAllBatchPages(a1, a2);
  }
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v23 + 32));
  v18 = *(_DWORD *)a1 & 0xFFFFFFFE;
LABEL_145:
  v66 = (LONG *)(*(_QWORD *)(a1 + 48) + 32LL);
  *(_DWORD *)a1 = v18 | 2;
  ExAcquireSpinLockExclusiveAtDpcLevel(v66);
}
