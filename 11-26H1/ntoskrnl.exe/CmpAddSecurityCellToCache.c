/*
 * XREFs of CmpAddSecurityCellToCache
 * Callers:
 *     CmpInsertSecurityCellList
 *     CmpSetSecurityDescriptorInfo
 *     CmpValidateHiveSecurityDescriptors
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpFindSecurityCellCacheIndex
 *     CmpSecConvKey
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall CmpAddSecurityCellToCache(ULONG_PTR BugCheckParameter3, unsigned int a2, char a3, __int64 a4)
{
  int v7; // ebx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r14
  int v13; // eax
  ULONG_PTR v14; // rcx
  _QWORD *v15; // rdx
  __int64 v17; // rbx
  unsigned int v18; // eax
  __int64 v19; // rcx
  const void *v20; // rsi
  int v21; // eax
  void *v22; // rax
  unsigned int v23; // ecx
  unsigned int v24[6]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v25; // [rsp+88h] [rbp+50h] BYREF
  int v26; // [rsp+8Ch] [rbp+54h]

  v26 = HIDWORD(a4);
  v25 = 0;
  v24[0] = -1;
  v24[1] = 0;
  if ( CmpFindSecurityCellCacheIndex(BugCheckParameter3, a2, &v25) != 1 )
  {
    v7 = *(_DWORD *)(BugCheckParameter3 + 1884);
    if ( *(_DWORD *)(BugCheckParameter3 + 1880) == v7 )
    {
      v20 = *(const void **)(BugCheckParameter3 + 1896);
      v21 = 256;
      if ( a3 != 1 )
      {
        v21 = 16;
      }
      *(_DWORD *)(BugCheckParameter3 + 1884) = v7 + v21;
      v22 = (void *)guard_dispatch_icall_no_overrides((unsigned int)(16 * (v7 + v21)), 0LL, 1666403651LL);
      v23 = *(_DWORD *)(BugCheckParameter3 + 1880);
      *(_QWORD *)(BugCheckParameter3 + 1896) = v22;
      if ( !v22 )
      {
        *(_QWORD *)(BugCheckParameter3 + 1896) = v20;
        *(_DWORD *)(BugCheckParameter3 + 1884) = v23;
        return 3221225626LL;
      }
      memmove(v22, v20, 16LL * v23);
      if ( v20 )
      {
        guard_dispatch_icall_no_overrides((__int64)v20, (unsigned int)(16 * v7));
      }
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter3, a2, v24);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter3, a2, v24);
    }
    v9 = CellFlat;
    if ( CellFlat )
    {
      v10 = (unsigned int)(*(_DWORD *)(CellFlat + 16) + 32);
      if ( *(_DWORD *)(CellFlat + 16) < 0xFFFFFFE0 && (_DWORD)v10 != 32 )
      {
        v11 = guard_dispatch_icall_no_overrides(v10, 0LL, 1666403651LL);
        v12 = v11;
        if ( v11 )
        {
          memmove((void *)(v11 + 32), (const void *)(v9 + 20), *(unsigned int *)(v9 + 16));
          *(_DWORD *)v12 = a2;
          *(_DWORD *)(v12 + 24) = *(_DWORD *)(v9 + 16);
          *(_DWORD *)(v12 + 28) = 0;
          v13 = CmpSecConvKey(*(_DWORD *)(v9 + 16), (_DWORD *)(v9 + 20));
          *(_DWORD *)(v12 + 4) = v13;
          v14 = BugCheckParameter3 + 16 * ((v13 & 0x3F) + 119LL);
          v15 = *(_QWORD **)(v14 + 8);
          if ( *v15 != v14 )
          {
            __fastfail(3u);
          }
          v17 = v25;
          *(_QWORD *)(v12 + 8) = v14;
          *(_QWORD *)(v12 + 16) = v15;
          *v15 = v12 + 8;
          *(_QWORD *)(v14 + 8) = v12 + 8;
          v18 = *(_DWORD *)(BugCheckParameter3 + 1880);
          if ( (unsigned int)v17 < v18 )
          {
            memmove(
              (void *)(*(_QWORD *)(BugCheckParameter3 + 1896) + 16LL * (unsigned int)(v17 + 1)),
              (const void *)(*(_QWORD *)(BugCheckParameter3 + 1896) + 16LL * (unsigned int)v17),
              16LL * (v18 - (unsigned int)v17));
          }
          v19 = 2 * v17;
          *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 1896) + 8 * v19) = a2;
          *(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 1896) + 8 * v19 + 8) = v12;
          ++*(_DWORD *)(BugCheckParameter3 + 1880);
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)v24);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, v24);
          }
          return 0LL;
        }
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v24);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v24);
      }
    }
    return 3221225626LL;
  }
  return 0LL;
}
