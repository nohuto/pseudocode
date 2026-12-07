/*
 * XREFs of MiValidateMdlAllocationRequest
 * Callers:
 *     MiAllocatePagesForMdl
 * Callees:
 *     memset_0
 *     MiInitializeDemandCoalesceContext
 */

__int64 __fastcall MiValidateMdlAllocationRequest(
        char *a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        int a7,
        int a8,
        signed int a9,
        __int64 a10)
{
  signed int v14; // r8d
  int v15; // ecx
  unsigned __int64 v16; // r12
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // r10
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // r9
  __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  int v26; // ecx

  memset_0(a1, 0, 0x98uLL);
  v14 = a9;
  if ( (a9 & 0x400000) != 0 )
  {
    v14 = a9 & 0xFFBFFFFF;
    *((_DWORD *)a1 + 37) = 26;
    v15 = 26;
  }
  else
  {
    v15 = 10;
  }
  if ( (v14 & 0x100) != 0 )
  {
    if ( (ULONG_PTR *)a2 != &MiSystemPartition )
    {
      return 3221225485LL;
    }
    *((_DWORD *)a1 + 37) = v15;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x10) != 0 )
  {
    *((_DWORD *)a1 + 37) |= 2u;
  }
  v16 = qword_140E2DB60;
  v17 = a4 >> 12;
  if ( v17 >= qword_140E2DB60 || (v16 = v17, v17 >= *(_QWORD *)(a2 + 22280)) )
  {
    if ( a3 < 0x1000 )
    {
      v14 |= 0x10000u;
    }
  }
  if ( (a5 & 0xFFF) != 0 )
  {
    return 3221225485LL;
  }
  v18 = a5 >> 12;
  if ( ((v18 - 1) & v18) != 0 )
  {
    if ( (v14 & 0x40) != 0 )
    {
      return 3221225485LL;
    }
    v18 = 0LL;
  }
  if ( (v14 & 0x400) != 0 )
  {
    if ( (v14 & 0x370) != 0 || (v14 & 0x10001) != 0x10001 || ((a7 - 1) & 0xFFFFFFFD) != 0 )
    {
      return 3221225485LL;
    }
    *((_DWORD *)a1 + 37) |= 0x10u;
  }
  *((_QWORD *)a1 + 6) = 1LL;
  v19 = 1LL;
  if ( v14 < 0 )
  {
    if ( (v14 & 0x1000) != 0 )
    {
      *((_QWORD *)a1 + 6) = 16LL;
      v19 = 16LL;
LABEL_30:
      if ( (v14 & 4) != 0 )
      {
        return 3221225485LL;
      }
      *((_DWORD *)a1 + 37) |= 2u;
      goto LABEL_32;
    }
    if ( (v14 & 0x1000000) != 0 )
    {
      v19 = 512LL;
    }
    else
    {
      if ( (v14 & 0x2000000) == 0 )
      {
        goto LABEL_30;
      }
      v19 = 0x40000LL;
    }
    *((_QWORD *)a1 + 6) = v19;
    goto LABEL_30;
  }
LABEL_32:
  v20 = a6;
  if ( a6 > 4294963200LL * v19 )
  {
    if ( (v14 & 4) != 0 )
    {
      return 3221225485LL;
    }
    v20 = 4294963200LL * v19;
    if ( (v14 & 0x60) != 0 && v19 == 1 && v18 )
    {
      v20 = (4294963200LL * v19) & ~((v18 << 12) - 1);
    }
  }
  v21 = a3 >> 12;
  v22 = (unsigned __int64)(v20 + 4095) >> 12;
  if ( (v14 & 0x40) != 0 )
  {
    if ( a3 >= 0x1000 && v21 != 0x100000 || v16 < *(_QWORD *)(a2 + 22280) )
    {
      return 3221225485LL;
    }
    v23 = 0LL;
    while ( v18 != MiPageSizes[v23] )
    {
      v23 = (unsigned int)(v23 + 1);
      if ( (unsigned int)v23 >= 3 )
      {
        if ( (_DWORD)v23 == 3 )
        {
          return 3221225485LL;
        }
        break;
      }
    }
    if ( v22 % v18 && ((v14 & 4) != 0 || v22 < v18) )
    {
      return 3221225485LL;
    }
  }
  *((_QWORD *)a1 + 5) = (*(_DWORD *)(a2 + 4) & 0x10) == 0 ? 0x400 : 0;
  v24 = *(_QWORD *)(a2 + 22528) - *((_QWORD *)a1 + 5);
  if ( (__int64)v24 <= 0 )
  {
    return 3221225485LL;
  }
  if ( v22 > v24 )
  {
    if ( (v14 & 4) != 0 )
    {
      return 3221225626LL;
    }
    if ( (v14 & 0x40) != 0 )
    {
      if ( v24 % v18 && v24 < v18 )
      {
        return 3221225626LL;
      }
    }
    else
    {
      v22 = *(_QWORD *)(a2 + 22528) - *((_QWORD *)a1 + 5);
      if ( (v14 & 0x20) == 0 || !v18 )
      {
LABEL_59:
        if ( !v22 || v22 < v18 )
        {
          return 3221225626LL;
        }
        goto LABEL_63;
      }
    }
    v22 = v24 & ~(v18 - 1);
    goto LABEL_59;
  }
  if ( (unsigned __int64)(v20 + 4095) < 0x1000 )
  {
    return 3221225485LL;
  }
LABEL_63:
  v26 = *((_DWORD *)a1 + 37);
  *((_DWORD *)a1 + 15) = a8;
  *((_QWORD *)a1 + 9) = a10;
  *(_QWORD *)a1 = a2;
  *((_DWORD *)a1 + 14) = v14;
  *((_QWORD *)a1 + 1) = v21;
  *((_QWORD *)a1 + 2) = v16;
  *((_QWORD *)a1 + 3) = v18;
  *((_DWORD *)a1 + 36) = a7;
  *((_QWORD *)a1 + 4) = v22;
  if ( (v26 & 2) == 0 && (v14 & 0x10000) == 0 )
  {
    v26 |= 2u;
    *((_DWORD *)a1 + 37) = v26;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    v26 |= 4u;
    *((_DWORD *)a1 + 37) = v26;
  }
  if ( (v14 & 0x40) != 0 )
  {
    if ( a7 == 3 )
    {
      *((_DWORD *)a1 + 36) = 1;
      *((_DWORD *)a1 + 37) = v26 | 0x20;
    }
    MiInitializeDemandCoalesceContext(a1 + 80, v18, v22 / v18, 1);
  }
  return 0LL;
}
