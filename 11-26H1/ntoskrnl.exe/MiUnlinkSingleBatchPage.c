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
  __int64 v7; // rdx
  ULONG_PTR v8; // r13
  int *v9; // rsi
  unsigned int v10; // edi
  int v11; // r8d
  unsigned int v12; // edi
  __int64 v13; // r12
  __int64 v14; // r15
  __int64 v15; // r12
  int v16; // eax
  unsigned __int64 v17; // rax
  int v18; // r9d
  __int64 v19; // rax
  __int64 result; // rax
  int v21; // r8d
  __int64 v22; // r9
  __int64 v23; // r11
  __int64 v24; // r10
  unsigned __int64 v25; // r9
  unsigned int v26; // r11d
  int v27; // r11d
  int v28; // r8d
  __int64 v29; // r11
  __int64 v30; // r10
  unsigned __int64 v31; // r9
  unsigned int v32; // r11d
  int v33; // r11d
  unsigned int v34; // r11d
  unsigned int v35; // r11d
  int v36; // [rsp+70h] [rbp+8h]
  __int64 *v37; // [rsp+78h] [rbp+10h]

  v3 = *(__int64 **)(a1 + 48);
  v4 = *(_BYTE *)(a2 + 34) & 7;
  v36 = v4;
  v37 = v3;
  v6 = 0x3FFFFFFFFFLL;
  v7 = (unsigned __int128)((__int64)(a2 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v8 = ((unsigned __int64)v7 >> 63) + (v7 >> 3);
  if ( v4 == 2 && (v9 = (int *)(a1 + 4), (*(_DWORD *)(a1 + 4) & 4) == 0)
    || ((v9 = (int *)(a1 + 4), *(__int64 *)(a2 + 40) >= 0) ? ++*(_QWORD *)(a1 + 64) : ++*(_QWORD *)(a1 + 72), v4 == 2) )
  {
    if ( (*v9 & 0x10) == 0 )
    {
      MiReplaceStandbyLookaside(v8, 0xFFFFFFFFFFFFFFFFuLL, *(_DWORD *)(a1 + 44), *(_DWORD *)a1 & 1);
      v6 = 0x3FFFFFFFFFLL;
    }
    v10 = *(_DWORD *)(a2 + 32);
    v11 = 5;
    if ( (*(_QWORD *)(a2 + 40) & 0x20000000000000LL) != 0
      || (*(_DWORD *)(a2 + 32) & 0x8000000) != 0
      && (a2 < 0xFFFFDE0000000000uLL
       || a2 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
       || MiIsDecayPfn(v8)
       || (v10 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(a2) == 9) )
    {
      v12 = v11;
    }
    else
    {
      v12 = HIBYTE(v10) & 7;
    }
    if ( (*v9 & 8) != 0 )
    {
      MiUnlinkProtectedStandbyPfn((__int64 *)a2);
      v6 = 0x3FFFFFFFFFLL;
      v14 = 0x3FFFFFFFFFLL;
      v15 = 0x3FFFFFFFFFLL;
    }
    else
    {
      v13 = *(_QWORD *)(a2 + 24);
      v14 = *(_QWORD *)a2 & 0xFFFFFFFFFFLL;
      if ( v14 != v6 && !MiIsDecayPfn(*(_QWORD *)a2 & 0xFFFFFFFFFFLL) )
      {
        v24 = 48 * v14;
        v25 = 48 * v14 + v22;
        v26 = *(_DWORD *)(48 * v14 + v23);
        if ( (*(_QWORD *)(48 * v14 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0
          || (*(_DWORD *)(v24 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0
          && (v25 < 0xFFFFDE0000000000uLL
           || v25 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
           || MiIsDecayPfn(v24 / 48)
           || (v26 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v25) == 9) )
        {
          v27 = v21;
        }
        else
        {
          v27 = HIBYTE(v26) & 7;
        }
        if ( v12 != v27 )
        {
          v34 = *(_DWORD *)(v24 - 0x21FFFFFFFFE0LL);
          if ( (*(_QWORD *)(v24 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0
            && ((*(_DWORD *)(v24 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0
             || v25 >= 0xFFFFDE0000000000uLL
             && v25 < 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
             && !MiIsDecayPfn(v24 / 48)
             && ((v34 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v25) != 9)) )
          {
            v21 = HIBYTE(v34) & 7;
          }
          KeBugCheckEx(0x1Au, 0x8886uLL, a2, v25, v21 | (v12 << 8));
        }
        v6 = 0x3FFFFFFFFFLL;
      }
      v15 = v13 & 0xFFFFFFFFFFLL;
      if ( v15 != v6 && !MiIsDecayPfn(v15) )
      {
        v30 = 48 * v15;
        v31 = 48 * v15 - 0x220000000000LL;
        v32 = *(_DWORD *)(48 * v15 + v29);
        if ( (*(_QWORD *)(48 * v15 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0
          || (*(_DWORD *)(v30 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0
          && (v31 < 0xFFFFDE0000000000uLL
           || v31 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
           || MiIsDecayPfn(v30 / 48)
           || (v32 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v31) == 9) )
        {
          v33 = v28;
        }
        else
        {
          v33 = HIBYTE(v32) & 7;
        }
        if ( v12 != v33 )
        {
          v35 = *(_DWORD *)(v30 - 0x21FFFFFFFFE0LL);
          if ( (*(_QWORD *)(v30 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0
            && ((*(_DWORD *)(v30 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0
             || v31 >= 0xFFFFDE0000000000uLL
             && v31 < 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
             && !MiIsDecayPfn(v30 / 48)
             && ((v35 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v31) != 9)) )
          {
            v28 = HIBYTE(v35) & 7;
          }
          KeBugCheckEx(0x1Au, 0x8887uLL, a2, v31, v28 | (v12 << 8));
        }
        v6 = 0x3FFFFFFFFFLL;
      }
    }
    if ( (*v9 & 0x10) != 0 || v12 >= *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 16484LL) )
    {
      v4 = v36;
      v3 = v37;
    }
    else
    {
      v4 = v36;
      v3 = v37;
      if ( (*v9 & 2) == 0 )
      {
        *(_DWORD *)(a2 + 32) |= 0x10000000u;
      }
    }
  }
  else
  {
    v14 = *(_QWORD *)a2 & 0xFFFFFFFFFFLL;
    v15 = *(_QWORD *)(a2 + 24) & 0xFFFFFFFFFFLL;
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
  if ( v14 == v6 )
  {
    if ( (*v9 & 8) == 0 )
    {
      v3[1] = v15;
    }
  }
  else
  {
    MiSetPfnBlink(48 * v14 - 0x220000000000LL, v15, 0);
    v6 = 0x3FFFFFFFFFLL;
  }
  if ( v15 == v6 )
  {
    if ( (*v9 & 8) == 0 )
    {
      *v37 = v14;
    }
  }
  else
  {
    *(_QWORD *)(48 * v15 - 0x220000000000LL) = v14 | *(_QWORD *)(48 * v15 - 0x220000000000LL) & 0xFFFFFF0000000000uLL;
  }
  v16 = *v9;
  if ( (*v9 & 1) != 0 )
  {
    ++*(_QWORD *)(a1 + 104);
  }
  if ( (v16 & 0x10) != 0 )
  {
    v17 = MI_GET_SLAB_STANDBY_PAGE_SLAB_ENTRY(a2);
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 88));
    v19 = *(_QWORD *)(v17 + 56);
    if ( *(_DWORD *)(v19 + 128) == 8 )
    {
      _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(v19 + 24) + 22080LL));
    }
    *(_DWORD *)(a2 + 32) = v18 & 0xF7FFFFFF;
  }
  else if ( v4 == 2 && (v16 & 2) == 0 )
  {
    MiUnlinkSecondaryListStandbyPage(a2, *(_DWORD *)(a1 + 44), *(_DWORD *)a1 & 1);
    if ( (*v9 & 8) != 0 )
    {
      *(_DWORD *)(a2 + 32) &= ~0x8000000u;
    }
  }
  if ( (*v9 & 2) != 0 )
  {
    MiRemoveDecayClusterTimer(a2);
  }
  else if ( (*(_QWORD *)(a2 + 40) & 0x20000000000000LL) == 0 )
  {
    if ( dword_140E2F068 == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (v8 >> 5)), 1 << (v8 & 0x1F));
    }
    else if ( dword_140E2F068 == 3 )
    {
      _InterlockedAnd((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (v8 >> 5)), ~(1 << v8));
    }
  }
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 24) &= 0xFFFFFF0000000000uLL;
  *(_QWORD *)(a2 + 24) &= 0xC000000000000000uLL;
  *(_DWORD *)(a2 + 36) = 0;
  if ( *(_DWORD *)(a1 + 44) == 9 && (*v9 & 2) == 0 && (*(_QWORD *)(a2 + 40) & 0x20000000000000LL) == 0 )
  {
    MiUpdateLargePageCandidateValue(*(_QWORD *)(a1 + 8), v8, 3, 2, 0LL);
  }
  result = (unsigned int)*v9;
  if ( (result & 4) != 0 )
  {
    ++*(_QWORD *)(a1 + 96);
  }
  return result;
}
