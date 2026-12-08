/*
 * XREFs of MiDeleteAweInfoPageRuns
 * Callers:
 *     <none>
 * Callees:
 *     MiFreeContiguousLargePageRun
 *     MiFreeMdlPageRun
 *     MiReturnCrossPartitionCharges
 *     RtlClearBitsEx
 */

__int64 __fastcall MiDeleteAweInfoPageRuns(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // r15
  __int64 v5; // r13
  unsigned __int64 v6; // r14
  __int64 v7; // rdi
  ULONG_PTR v9; // r10
  unsigned __int64 v10; // rbx
  __int64 v11; // rbp
  int i; // r8d

  v3 = *(_QWORD *)a1;
  v5 = *(_QWORD *)(a1 + 8);
  v6 = a3;
  v7 = *(_QWORD *)(a1 + 24);
  RtlClearBitsEx((_RTL_BITMAP_EX *)(*(_QWORD *)a1 + 24LL), a2, a3);
  v9 = a2 * v7;
  v10 = v6 * v7;
  *(_QWORD *)(a1 + 16) += v6 * v7;
  if ( (*(_DWORD *)(v3 + 8) & 4) == 0 )
  {
    v11 = 48 * v9 - 0x220000000000LL;
    v10 = 0LL;
    for ( i = (*(_DWORD *)(v11 + 32) >> 22) & 3; v6; --v6 )
    {
      if ( ((*(_DWORD *)(v11 + 32) >> 22) & 3) != i )
      {
        if ( v7 == 1 )
        {
          MiFreeMdlPageRun(v9, v10, 0, 0, 0LL);
          if ( *(_DWORD *)(a1 + 32) )
          {
            MiReturnCrossPartitionCharges(v5, 4, 1, v10);
          }
        }
        else
        {
          MiFreeContiguousLargePageRun(v3, v9, v10);
        }
        i = (*(_DWORD *)(v11 + 32) >> 22) & 3;
        v9 = (v11 + 0x220000000000LL) / 48;
        v10 = 0LL;
      }
      v11 += 48 * v7;
      v10 += v7;
    }
  }
  if ( v7 == 1 )
  {
    MiFreeMdlPageRun(v9, v10, 0, 0, 0LL);
    if ( *(_DWORD *)(a1 + 32) )
    {
      MiReturnCrossPartitionCharges(v5, 4, 1, v10);
    }
  }
  else
  {
    MiFreeContiguousLargePageRun(v3, v9, v10);
  }
  return 0LL;
}
