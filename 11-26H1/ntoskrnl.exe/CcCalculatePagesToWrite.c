/*
 * XREFs of CcCalculatePagesToWrite
 * Callers:
 *     CcLazyWriteScan
 *     CcNotifyExternalCachesInternal
 *     CcScanLogHandleList
 * Callees:
 *     <none>
 */

__int64 __fastcall CcCalculatePagesToWrite(__int64 a1, int a2, __int64 a3, __int64 a4, char a5)
{
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // r9
  __int64 v9; // r8
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r8

  if ( (unsigned int)(a2 - 1) <= 1 || a2 == 16 )
  {
    v11 = *(_QWORD *)a3;
  }
  else
  {
    v7 = *(_QWORD *)a3;
    v8 = *(_QWORD *)(a3 + 8);
    v9 = *(unsigned int *)(a3 + 16);
    v10 = *(unsigned int *)(a4 + 24);
    if ( v7 > (unsigned int)CcMaxLazyWritePages || (a5 & 1) != 0 )
    {
      v11 = v7 >> 3;
    }
    else
    {
      v11 = v7;
    }
    v12 = 0LL;
    if ( v9 + v7 > v8 )
    {
      v12 = v7 + v9 - v8;
    }
    v13 = v12 + v7 - v11;
    if ( v13 > v10 )
    {
      v11 = v12 + v7 - v10;
      if ( *(_QWORD *)a4 < *(_QWORD *)(a4 + 8) || *(_QWORD *)(**(_QWORD **)(a1 + 8) + 22464LL) < 0x1000uLL )
      {
        v11 += 2 * (v13 - v10);
      }
    }
    if ( v11 > v7 )
    {
      v11 = v7;
    }
  }
  if ( v11 > 0xFFFFFFFF )
  {
    LODWORD(v11) = -1;
  }
  return (unsigned int)v11;
}
