/*
 * XREFs of MiMapContiguousMemoryLarge
 * Callers:
 *     MiMapContiguousMemory
 * Callees:
 *     MiAssignInitialPageAttribute
 *     MiDereferenceIoPages
 *     MiGetPageTablesForLargeMap
 *     MiMapWithLargePages
 *     MiPageToNode
 *     MiProtectionToCacheAttribute
 *     MiReferenceIoPages
 */

unsigned __int64 __fastcall MiMapContiguousMemoryLarge(
        ULONG_PTR BugCheckParameter2,
        unsigned __int64 a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5)
{
  _DWORD *v5; // r12
  char v8; // r10
  int v9; // r13d
  __int64 v10; // rdi
  int v11; // r15d
  unsigned __int64 v12; // r14
  _DWORD *v13; // r9
  int v14; // r10d
  __int64 v15; // rbp
  ULONG_PTR v16; // r8
  unsigned __int64 v17; // rbp
  int v18; // r14d
  unsigned int v19; // edx
  int v20; // eax
  unsigned __int64 PageTablesForLargeMap; // rax
  char v23; // [rsp+90h] [rbp+18h]
  int v24; // [rsp+98h] [rbp+20h]

  v23 = a3;
  v5 = a5;
  *a5 = 0;
  v9 = MiProtectionToCacheAttribute(a3);
  if ( BugCheckParameter2 <= qword_140E2DB60 )
  {
    v10 = (*(_QWORD *)(48 * BugCheckParameter2 - 0x21FFFFFFFFD8LL) >> 54) & 1LL;
  }
  else
  {
    LODWORD(v10) = 0;
  }
  v11 = 3;
  v12 = 0LL;
  v13 = (_DWORD *)((48 * BugCheckParameter2 - 0x220000000000LL) & -(__int64)((_DWORD)v10 != 0));
  v14 = v8 & 2;
  a5 = v13;
  v24 = v14;
  v15 = (__int64)v13;
  while ( v12 < a2 )
  {
    v16 = v12 + BugCheckParameter2;
    if ( v12 + BugCheckParameter2 <= qword_140E2DB60 && ((*(_QWORD *)(48 * v16 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
    {
      if ( v14 && ((*(_BYTE *)(v15 + 34) & 7) != 5 || (*(_QWORD *)(v15 + 40) & 0x20000000000000LL) == 0) )
      {
        KeBugCheckEx(0x1Au, 0x1246uLL, v16, 0LL, 0LL);
      }
      if ( !v13 )
      {
        break;
      }
      if ( (*(_DWORD *)(v15 + 32) & 0xC00000) == 0xC00000 )
      {
        MiAssignInitialPageAttribute(v15, v9);
        v13 = a5;
        v14 = v24;
      }
      if ( ((*(_DWORD *)(v15 + 32) >> 22) & 3) != v9 )
      {
        break;
      }
      v11 = v9;
    }
    else if ( v13 )
    {
      break;
    }
    ++v12;
    v15 += 48LL;
  }
  v17 = 0LL;
  if ( v12 == a2 )
  {
    v18 = 0;
    if ( !(_DWORD)v10 )
    {
      LODWORD(a5) = 0;
      if ( (int)MiReferenceIoPages(1, BugCheckParameter2, a2, v9, &a5, 0LL) < 0 )
      {
        return v17;
      }
      v19 = (unsigned int)a5;
      if ( (((_DWORD)a5 - 1) & (unsigned int)a5) != 0 )
      {
        goto LABEL_31;
      }
      v11 = 0;
      while ( (v19 & 1) == 0 )
      {
        ++v11;
        v19 >>= 1;
      }
      v18 = 1;
    }
    v20 = MiPageToNode(BugCheckParameter2);
    PageTablesForLargeMap = MiGetPageTablesForLargeMap(a2, (v23 & 0x18) != 0 ? 6 : 8, 1, v20 + 1);
    v17 = PageTablesForLargeMap;
    if ( PageTablesForLargeMap )
    {
      MiMapWithLargePages((__int64)&unk_140E37580, PageTablesForLargeMap, BugCheckParameter2, a2, 1u, v23, v11);
      if ( v18 )
      {
        *v5 |= 1u;
      }
      return v17;
    }
    if ( (_DWORD)v10 )
    {
      return v17;
    }
LABEL_31:
    MiDereferenceIoPages(1, BugCheckParameter2, a2);
  }
  return v17;
}
