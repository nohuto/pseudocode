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
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // esi
  char v17; // al
  unsigned int v18; // r8d
  char v19; // r9
  unsigned int v20; // r8d
  int v21; // r9d
  int v22; // eax
  int v23; // r8d
  unsigned __int64 v25; // rdx
  __int128 v26; // [rsp+20h] [rbp-18h]

  v5 = 0;
  if ( *(__int64 *)(BugCheckParameter2 + 40) < 0 )
  {
    *(_QWORD *)&v26 = *(_QWORD *)(BugCheckParameter2 + 8) | 0x8000000000000000uLL;
    *((_QWORD *)&v26 + 1) = 2LL;
  }
  else
  {
    v10 = *(_QWORD *)(BugCheckParameter2 + 8) | 0x8000000000000000uLL;
    if ( (unsigned int)MiGetSystemRegionType(v10) == 4 )
    {
      *(_QWORD *)&v26 = v10 - 808;
      *((_QWORD *)&v26 + 1) = 0xFFFFF6FB7DBED000uLL;
    }
    else
    {
      v11 = (__int64)(v10 << 25) >> 16;
      HIDWORD(v26) = HIDWORD(v11);
      if ( v11 < 0x7FFFFFFF0000LL
        || v11 >= qword_140E2E200 && v11 <= qword_140E2E210
        || v11 >= 0xFFFFF68000000000uLL && v11 <= 0xFFFFF6FFFFFFFFFFuLL )
      {
        TopLevelPfn = MiGetTopLevelPfn(BugCheckParameter2);
        if ( TopLevelPfn == BugCheckParameter2 )
        {
          return 3221226043LL;
        }
        *(_QWORD *)&v26 = MiGetPageTablePfnBuddyRaw(TopLevelPfn, v13, TopLevelPfn);
        _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( MiIsStoreProcess(v26) )
        {
          return 3221225895LL;
        }
        DWORD2(v26) = v11 & 0xFFFFFFFC;
        LOBYTE(v5) = (*(_DWORD *)(v15 + 1532) & 0x40000) != 0;
      }
      else
      {
        *(_QWORD *)&v26 = 0LL;
        DWORD2(v26) = v11 & 0xFFFFFFFC | 1;
      }
    }
  }
  v16 = *(_DWORD *)(BugCheckParameter2 + 32) & 0xC00000;
  v17 = MiPageToNode((__int64)(BugCheckParameter2 + 0x220000000000LL) / 48);
  v18 = *(_DWORD *)(BugCheckParameter2 + 32);
  v19 = v17;
  if ( (*(_QWORD *)(BugCheckParameter2 + 40) & 0x20000000000000LL) != 0
    || (*(_DWORD *)(BugCheckParameter2 + 32) & 0x8000000) != 0
    && (BugCheckParameter2 < 0xFFFFDE0000000000uLL
     || (v25 = 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL, BugCheckParameter2 >= v25)
     || MiIsDecayPfn((__int64)(BugCheckParameter2 + 0x220000000000LL) / 48, v25)
     || (v18 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(BugCheckParameter2) == 9) )
  {
    LOBYTE(v20) = 5;
  }
  else
  {
    v20 = HIBYTE(v18);
  }
  *a3 = a2;
  v21 = (v5 | (2 * (v19 & 0x3F))) << 17;
  v22 = 3072;
  v23 = (v20 & 7) << 13;
  *a4 = v26;
  if ( v16 != 0x400000 )
  {
    v22 = 68608;
  }
  *a5 = v23 | v22 | (unsigned int)v21;
  return 0LL;
}
