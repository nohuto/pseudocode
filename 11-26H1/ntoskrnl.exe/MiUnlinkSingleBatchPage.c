/*
 * XREFs of MiUnlinkSingleBatchPage
 * Callers:
 *     MiActivateDecayNode
 *     MiUnlinkPageFromListEx
 *     MiUnlinkProtoPages
 * Callees:
 *     MI_GET_SLAB_STANDBY_PAGE_SLAB_ENTRY
 *     MiGetPfnSlabType
 *     MiIsDecayPfn
 *     MiRemoveDecayClusterTimer
 *     MiReplaceStandbyLookaside
 *     MiSetPfnBlink
 *     MiUnlinkProtectedStandbyPfn
 *     MiUnlinkSecondaryListStandbyPage
 *     MiUpdateLargePageCandidateValue
 */

__int64 __fastcall MiUnlinkSingleBatchPage(__int64 a1, unsigned __int64 a2)
{
  __int64 *v3; // rcx
  int v4; // edi
  __int64 v6; // r10
  __int64 v7; // r8
  __int64 v8; // rdx
  ULONG_PTR v9; // r13
  int *v10; // rsi
  unsigned int v11; // edi
  __int64 v12; // rdx
  unsigned int v13; // edi
  __int64 v14; // r12
  __int64 v15; // r15
  __int64 v16; // r12
  int v17; // eax
  unsigned __int64 v18; // rax
  int v19; // r9d
  __int64 v20; // rax
  __int64 result; // rax
  __int64 v22; // r9
  __int64 v23; // r11
  __int64 v24; // r10
  unsigned __int64 v25; // r9
  unsigned int v26; // r11d
  int v27; // r11d
  __int64 v28; // r11
  __int64 v29; // r10
  unsigned __int64 v30; // r9
  unsigned int v31; // r11d
  int v32; // r11d
  unsigned int v33; // r11d
  unsigned int v34; // r11d
  int v35; // [rsp+70h] [rbp+8h]
  __int64 *v36; // [rsp+78h] [rbp+10h]

  v3 = *(__int64 **)(a1 + 48);
  v4 = *(_BYTE *)(a2 + 34) & 7;
  v35 = v4;
  v36 = v3;
  v6 = 0x3FFFFFFFFFLL;
  v7 = a2 + 0x220000000000LL;
  v8 = (unsigned __int128)((__int64)(a2 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v9 = ((unsigned __int64)v8 >> 63) + (v8 >> 3);
  if ( v4 == 2 && (v10 = (int *)(a1 + 4), (*(_DWORD *)(a1 + 4) & 4) == 0)
    || ((v10 = (int *)(a1 + 4), *(__int64 *)(a2 + 40) >= 0) ? ++*(_QWORD *)(a1 + 64) : ++*(_QWORD *)(a1 + 72), v4 == 2) )
  {
    if ( (*v10 & 0x10) == 0 )
    {
      MiReplaceStandbyLookaside(v9, 0xFFFFFFFFFFFFFFFFuLL, *(_DWORD *)(a1 + 44), *(_DWORD *)a1 & 1);
      v6 = 0x3FFFFFFFFFLL;
    }
    v11 = *(_DWORD *)(a2 + 32);
    v7 = 5LL;
    v12 = 0xFFFFDE0000000030uLL;
    if ( (*(_QWORD *)(a2 + 40) & 0x20000000000000LL) != 0
      || (*(_DWORD *)(a2 + 32) & 0x8000000) != 0
      && (a2 < 0xFFFFDE0000000000uLL
       || a2 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
       || MiIsDecayPfn(v9, 0xFFFFDE0000000030uLL)
       || (v11 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(a2) == 9) )
    {
      v13 = v7;
    }
    else
    {
      v13 = HIBYTE(v11) & 7;
    }
    if ( (*v10 & 8) != 0 )
    {
      MiUnlinkProtectedStandbyPfn((__int64 *)a2);
      v6 = 0x3FFFFFFFFFLL;
      v15 = 0x3FFFFFFFFFLL;
      v16 = 0x3FFFFFFFFFLL;
    }
    else
    {
      v14 = *(_QWORD *)(a2 + 24);
      v15 = *(_QWORD *)a2 & 0xFFFFFFFFFFLL;
      if ( v15 != v6 && !MiIsDecayPfn(*(_QWORD *)a2 & 0xFFFFFFFFFFLL, v12) )
      {
        v24 = 48 * v15;
        v25 = 48 * v15 + v22;
        v26 = *(_DWORD *)(48 * v15 + v23);
        if ( (*(_QWORD *)(48 * v15 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0
          || (*(_DWORD *)(v24 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0
          && (v25 < 0xFFFFDE0000000000uLL
           || v25 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
           || MiIsDecayPfn(v24 / 48, (__int64)((unsigned __int128)(v24 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
           || (v26 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v25) == 9) )
        {
          v27 = v7;
        }
        else
        {
          v27 = HIBYTE(v26) & 7;
        }
        if ( v13 != v27 )
        {
          v33 = *(_DWORD *)(v24 - 0x21FFFFFFFFE0LL);
          if ( (*(_QWORD *)(v24 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0
            && ((*(_DWORD *)(v24 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0
             || v25 >= 0xFFFFDE0000000000uLL
             && v25 < 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
             && !MiIsDecayPfn(v24 / 48, (__int64)((unsigned __int128)(v24 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
             && ((v33 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v25) != 9)) )
          {
            LODWORD(v7) = HIBYTE(v33) & 7;
          }
          KeBugCheckEx(0x1Au, 0x8886uLL, a2, v25, (unsigned int)v7 | (v13 << 8));
        }
        v6 = 0x3FFFFFFFFFLL;
      }
      v16 = v14 & 0xFFFFFFFFFFLL;
      if ( v16 != v6 && !MiIsDecayPfn(v16, v12) )
      {
        v29 = 48 * v16;
        v30 = 48 * v16 - 0x220000000000LL;
        v31 = *(_DWORD *)(48 * v16 + v28);
        if ( (*(_QWORD *)(48 * v16 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0
          || (*(_DWORD *)(v29 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0
          && (v30 < 0xFFFFDE0000000000uLL
           || v30 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
           || MiIsDecayPfn(v29 / 48, (__int64)((unsigned __int128)(v29 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
           || (v31 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v30) == 9) )
        {
          v32 = v7;
        }
        else
        {
          v32 = HIBYTE(v31) & 7;
        }
        if ( v13 != v32 )
        {
          v34 = *(_DWORD *)(v29 - 0x21FFFFFFFFE0LL);
          if ( (*(_QWORD *)(v29 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0
            && ((*(_DWORD *)(v29 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0
             || v30 >= 0xFFFFDE0000000000uLL
             && v30 < 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
             && !MiIsDecayPfn(v29 / 48, (__int64)((unsigned __int128)(v29 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
             && ((v34 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v30) != 9)) )
          {
            LODWORD(v7) = HIBYTE(v34) & 7;
          }
          KeBugCheckEx(0x1Au, 0x8887uLL, a2, v30, (unsigned int)v7 | (v13 << 8));
        }
        v6 = 0x3FFFFFFFFFLL;
      }
    }
    v8 = (unsigned int)*v10;
    if ( (v8 & 0x10) != 0 || v13 >= *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 16484LL) )
    {
      v4 = v35;
      v3 = v36;
    }
    else
    {
      v4 = v35;
      v3 = v36;
      if ( (v8 & 2) == 0 )
      {
        *(_DWORD *)(a2 + 32) |= 0x10000000u;
      }
    }
  }
  else
  {
    v15 = *(_QWORD *)a2 & 0xFFFFFFFFFFLL;
    v16 = *(_QWORD *)(a2 + 24) & 0xFFFFFFFFFFLL;
    if ( v4 == 3 )
    {
      ++*(_QWORD *)(a1 + 80);
      if ( (*(_DWORD *)(a2 + 16) & 0x400LL) != 0 )
      {
        *(_BYTE *)(a2 + 36) &= 0xF0u;
      }
      else
      {
        ++*(_QWORD *)(a1 + 88);
      }
    }
  }
  if ( v15 == v6 )
  {
    if ( (*v10 & 8) == 0 )
    {
      v3[1] = v16;
    }
  }
  else
  {
    MiSetPfnBlink(48 * v15 - 0x220000000000LL, v16, 0);
    v6 = 0x3FFFFFFFFFLL;
  }
  if ( v16 == v6 )
  {
    if ( (*v10 & 8) == 0 )
    {
      *v36 = v15;
    }
  }
  else
  {
    v8 = 0xFFFFDE0000000000uLL;
    *(_QWORD *)(48 * v16 - 0x220000000000LL) = v15 | *(_QWORD *)(48 * v16 - 0x220000000000LL) & 0xFFFFFF0000000000uLL;
  }
  v17 = *v10;
  if ( (*v10 & 1) != 0 )
  {
    ++*(_QWORD *)(a1 + 104);
  }
  if ( (v17 & 0x10) != 0 )
  {
    v18 = MI_GET_SLAB_STANDBY_PAGE_SLAB_ENTRY(a2, v8, v7, *(unsigned int *)(a2 + 32));
    _InterlockedDecrement((volatile signed __int32 *)(v18 + 88));
    v20 = *(_QWORD *)(v18 + 56);
    if ( *(_DWORD *)(v20 + 128) == 8 )
    {
      _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(v20 + 24) + 22080LL));
    }
    *(_DWORD *)(a2 + 32) = v19 & 0xF7FFFFFF;
  }
  else if ( v4 == 2 && (v17 & 2) == 0 )
  {
    MiUnlinkSecondaryListStandbyPage(a2, *(_DWORD *)(a1 + 44), *(_DWORD *)a1 & 1);
    if ( (*v10 & 8) != 0 )
    {
      *(_DWORD *)(a2 + 32) &= ~0x8000000u;
    }
  }
  if ( (*v10 & 2) != 0 )
  {
    MiRemoveDecayClusterTimer(a2);
  }
  else if ( (*(_QWORD *)(a2 + 40) & 0x20000000000000LL) == 0 )
  {
    if ( dword_140E2F068 == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (v9 >> 5)), 1 << (v9 & 0x1F));
    }
    else if ( dword_140E2F068 == 3 )
    {
      _InterlockedAnd((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (v9 >> 5)), ~(1 << v9));
    }
  }
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 24) &= 0xFFFFFF0000000000uLL;
  *(_QWORD *)(a2 + 24) &= 0xC000000000000000uLL;
  *(_DWORD *)(a2 + 36) = 0;
  if ( *(_DWORD *)(a1 + 44) == 9 && (*v10 & 2) == 0 && (*(_QWORD *)(a2 + 40) & 0x20000000000000LL) == 0 )
  {
    MiUpdateLargePageCandidateValue(*(_QWORD *)(a1 + 8), v9, 3, 2, 0LL);
  }
  result = (unsigned int)*v10;
  if ( (result & 4) != 0 )
  {
    ++*(_QWORD *)(a1 + 96);
  }
  return result;
}
