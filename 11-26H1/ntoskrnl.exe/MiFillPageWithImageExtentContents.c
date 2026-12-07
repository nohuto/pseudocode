/*
 * XREFs of MiFillPageWithImageExtentContents
 * Callers:
 *     MiCopyFromDirectMapExtent
 *     MiCopyImageExtentContents
 * Callees:
 *     memmove
 *     MiGetPteMappingSet
 *     MiMakeValidPte
 *     MiReturnPteMappingSet
 */

struct _KPRCB *__fastcall MiFillPageWithImageExtentContents(
        _DWORD *BugCheckParameter3,
        __int64 a2,
        ULONG_PTR a3,
        unsigned int a4)
{
  ULONG_PTR BugCheckParameter4; // rbp
  unsigned __int64 v8; // r14
  int v9; // ecx
  ULONG_PTR v10; // r10
  int v11; // r8d
  int v12; // edx
  __int64 v13; // rbx
  unsigned int v14; // r9d
  unsigned __int64 v15; // rsi
  unsigned __int64 ValidPte; // rax
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // r14
  __int64 v21; // rdx
  __int16 v23; // [rsp+30h] [rbp-58h]
  __int128 v24; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v25; // [rsp+48h] [rbp-40h]
  unsigned __int64 v26; // [rsp+A0h] [rbp+18h]
  unsigned int v27; // [rsp+A8h] [rbp+20h]

  BugCheckParameter4 = a4;
  v25 = 0LL;
  v23 = a3;
  v24 = 0LL;
  v27 = (a3 & 0xFFF) + a4;
  MiGetPteMappingSet(0LL, (v27 > 0x1000) + 2LL, &v24);
  v8 = v25;
  *(_QWORD *)v8 = MiMakeValidPte(v25, a2, -1610612732);
  v9 = 0;
  v10 = a3 >> 12;
  v11 = *BugCheckParameter3 - 1;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v11 < v9 )
      {
        KeBugCheckEx(0x1Au, 0x1481uLL, a3, (ULONG_PTR)BugCheckParameter3, BugCheckParameter4);
      }
      v12 = (v9 + v11) >> 1;
      v13 = 12LL * v12;
      v14 = BugCheckParameter3[v13 + 8];
      if ( (unsigned int)v10 >= v14 )
      {
        break;
      }
      if ( !v12 )
      {
        KeBugCheckEx(0x1Au, 0x1480uLL, a3, (ULONG_PTR)BugCheckParameter3, BugCheckParameter4);
      }
      v11 = v12 - 1;
    }
    if ( (unsigned int)v10 < v14 + BugCheckParameter3[v13 + 12] )
    {
      break;
    }
    v9 = v12 + 1;
  }
  v15 = v8 + 8;
  v26 = *(_QWORD *)&BugCheckParameter3[v13 + 10] - (unsigned int)BugCheckParameter3[v13 + 8] + (unsigned int)v10;
  ValidPte = MiMakeValidPte(v8 + 8, v26, 536870913);
  v17 = ValidPte;
  *(_QWORD *)(v8 + 8) = ValidPte;
  if ( v27 > 0x1000 )
  {
    if ( v26 >= *(_QWORD *)&BugCheckParameter3[v13 + 10] + *(_QWORD *)&BugCheckParameter3[v13 + 12] - 1LL )
    {
      if ( (unsigned int)((v13 * 4 + 48) / 48) == *BugCheckParameter3 )
      {
        KeBugCheckEx(0x1Au, 0x1482uLL, a3, (ULONG_PTR)BugCheckParameter3, BugCheckParameter4);
      }
      v18 = *(_QWORD *)&BugCheckParameter3[v13 + 22] << 12;
      v19 = v18 ^ v17;
    }
    else
    {
      v18 = (ValidPte & 0xFFFFFFFFFFFFF000uLL) + 4096;
      v19 = v17 ^ v18;
    }
    *(_QWORD *)(v8 + 16) = v18 ^ v19 & 0xFFF0000000000FFFuLL;
  }
  v20 = (__int64)(v8 << 25) >> 16;
  memmove((void *)v20, (const void *)(((__int64)(v15 << 25) >> 16) + (v23 & 0xFFF)), BugCheckParameter4);
  if ( (_DWORD)BugCheckParameter4 != 4096 )
  {
    memmove((void *)(v20 + BugCheckParameter4), qword_140E363E0, (unsigned int)(4096 - BugCheckParameter4));
  }
  v21 = 0LL;
  do
  {
    *(_QWORD *)(v25 + 8 * v21) = 0LL;
    v21 = (unsigned int)(v21 + 1);
  }
  while ( __PAIR64__(v21, 4096) < (v27 | 0x200000000uLL) );
  return MiReturnPteMappingSet((__int64)&v24);
}
