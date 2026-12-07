/*
 * XREFs of MiRemoveMdlPages
 * Callers:
 *     MiAllocatePagesForMdl
 * Callees:
 *     ExFreePoolWithTag
 *     MiFreeContiguousPages
 *     MiRemovePhysicalMemory
 *     MiRemovePhysicalMemoryBatchComplete
 *     MiSetPfnOwnedAndActive
 *     MiSortMdlFrames
 */

_DWORD *__fastcall MiRemoveMdlPages(char *P, __int64 a2)
{
  __int64 *v2; // r15
  unsigned __int64 v3; // rbp
  _DWORD *v5; // rbx
  char *v6; // r8
  __int64 v7; // r14
  int v8; // r9d
  unsigned __int64 v9; // rsi
  __int64 v10; // rdi
  ULONG_PTR v11; // r13
  __int64 v12; // rdx
  bool v13; // zf
  int v14; // ebx
  unsigned __int64 i; // rbp
  unsigned __int64 v17; // [rsp+30h] [rbp-58h]
  int v19; // [rsp+98h] [rbp+10h]
  int v20; // [rsp+A0h] [rbp+18h]
  char *v21; // [rsp+A8h] [rbp+20h]

  v2 = (__int64 *)(P + 48);
  v3 = (unsigned __int64)*((unsigned int *)P + 10) >> 12;
  v17 = v3;
  v5 = P;
  v6 = &P[8 * v3 + 48];
  v21 = v6;
  if ( (*(_DWORD *)(a2 + 56) & 0x60) == 0 || *(_QWORD *)(a2 + 24) < 0x200uLL )
  {
    MiSortMdlFrames((__int64)P, a2, (__int64)v6);
    v6 = (char *)&v5[2 * v3 + 12];
  }
  v7 = -1LL;
  v8 = 0;
  v9 = 0LL;
  v20 = 0;
  v10 = 0LL;
  v11 = -1LL;
  v12 = -1LL;
  v19 = (*(_DWORD *)(a2 + 56) & 0x80000) != 0 ? 6815760 : 6815744;
  v13 = v2 == (__int64 *)v6;
  if ( v2 <= (__int64 *)v6 )
  {
    v14 = (*(_DWORD *)(a2 + 56) & 0x80000) != 0 ? 6815760 : 6815744;
    do
    {
      if ( v13 || (v7 = *v2, *v2 != v12) )
      {
        if ( v9 )
        {
          if ( v8 < 0 || (v20 = MiRemovePhysicalMemory(v11, v9, v14), v8 = v20, v20 < 0) )
          {
            for ( i = 0LL; i < v9; ++i )
            {
              MiSetPfnOwnedAndActive(
                48 * v11 - 0x220000000000LL + 48 * i,
                1LL,
                -8LL,
                (*(_DWORD *)(48 * v11 - 0x220000000000LL + 48 * i + 32) >> 22) & 3,
                2u);
            }
            v14 = v19;
            MiFreeContiguousPages(v11, v9, 32);
            v8 = v20;
            v10 += v9;
          }
          v6 = v21;
        }
        v11 = v7;
        v9 = 1LL;
      }
      else
      {
        ++v9;
      }
      ++v2;
      v12 = v7 + 1;
      v13 = v2 == (__int64 *)v6;
    }
    while ( v2 <= (__int64 *)v6 );
    v5 = P;
    v3 = v17;
  }
  _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)a2 + 23488LL), -(__int64)v3);
  if ( !v10 )
  {
    if ( !v3 )
    {
      return v5;
    }
LABEL_24:
    MiRemovePhysicalMemoryBatchComplete();
    return v5;
  }
  if ( v10 != v3 )
  {
    v5[10] -= (_DWORD)v10 << 12;
    goto LABEL_24;
  }
  ExFreePoolWithTag(v5, 0);
  return 0LL;
}
