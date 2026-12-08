/*
 * XREFs of MiStoreCheckCandidatePage
 * Callers:
 *     MiStoreWriteModifiedPagePrepare
 * Callees:
 *     MiGetPageTablePfnBuddyRaw
 *     MiGetPfnSlabType
 *     MiGetSystemRegionType
 *     MiGetTopLevelPfn
 *     MiIsDecayPfn
 *     MiIsStoreProcess
 *     MiPageToNode
 */

__int64 __fastcall MiStoreCheckCandidatePage(ULONG_PTR BugCheckParameter2, int a2, _DWORD *a3, _OWORD *a4, _QWORD *a5)
{
  int v5; // r14d
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rbx
  __int64 TopLevelPfn; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // esi
  char v16; // al
  unsigned int v17; // r8d
  char v18; // r9
  unsigned int v19; // r8d
  int v20; // r9d
  int v21; // eax
  int v22; // r8d
  __int128 v24; // [rsp+20h] [rbp-18h]

  v5 = 0;
  if ( *(__int64 *)(BugCheckParameter2 + 40) < 0 )
  {
    *(_QWORD *)&v24 = *(_QWORD *)(BugCheckParameter2 + 8) | 0x8000000000000000uLL;
    *((_QWORD *)&v24 + 1) = 2LL;
  }
  else
  {
    v10 = *(_QWORD *)(BugCheckParameter2 + 8) | 0x8000000000000000uLL;
    if ( (unsigned int)MiGetSystemRegionType(v10) == 4 )
    {
      *(_QWORD *)&v24 = v10 - 808;
      *((_QWORD *)&v24 + 1) = 0xFFFFF6FB7DBED000uLL;
    }
    else
    {
      v11 = (__int64)(v10 << 25) >> 16;
      HIDWORD(v24) = HIDWORD(v11);
      if ( v11 < 0x7FFFFFFF0000LL
        || v11 >= qword_140E2E200 && v11 <= qword_140E2E210
        || v11 >= 0xFFFFF68000000000uLL && v11 <= 0xFFFFF6FFFFFFFFFFuLL )
      {
        TopLevelPfn = MiGetTopLevelPfn(BugCheckParameter2);
        if ( TopLevelPfn == BugCheckParameter2 )
        {
          return 3221226043LL;
        }
        *(_QWORD *)&v24 = MiGetPageTablePfnBuddyRaw(TopLevelPfn);
        _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( MiIsStoreProcess(v24) )
        {
          return 3221225895LL;
        }
        DWORD2(v24) = v11 & 0xFFFFFFFC;
        LOBYTE(v5) = (*(_DWORD *)(v14 + 1532) & 0x40000) != 0;
      }
      else
      {
        *(_QWORD *)&v24 = 0LL;
        DWORD2(v24) = v11 & 0xFFFFFFFC | 1;
      }
    }
  }
  v15 = *(_DWORD *)(BugCheckParameter2 + 32) & 0xC00000;
  v16 = MiPageToNode((__int64)(BugCheckParameter2 + 0x220000000000LL) / 48);
  v17 = *(_DWORD *)(BugCheckParameter2 + 32);
  v18 = v16;
  if ( (*(_QWORD *)(BugCheckParameter2 + 40) & 0x20000000000000LL) != 0
    || (*(_DWORD *)(BugCheckParameter2 + 32) & 0x8000000) != 0
    && (BugCheckParameter2 < 0xFFFFDE0000000000uLL
     || BugCheckParameter2 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
     || MiIsDecayPfn((__int64)(BugCheckParameter2 + 0x220000000000LL) / 48)
     || (v17 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(BugCheckParameter2) == 9) )
  {
    LOBYTE(v19) = 5;
  }
  else
  {
    v19 = HIBYTE(v17);
  }
  *a3 = a2;
  v20 = (v5 | (2 * (v18 & 0x3F))) << 17;
  v21 = 3072;
  v22 = (v19 & 7) << 13;
  *a4 = v24;
  if ( v15 != 0x400000 )
  {
    v21 = 68608;
  }
  *a5 = v22 | v21 | (unsigned int)v20;
  return 0LL;
}
