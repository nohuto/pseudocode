/*
 * XREFs of MiComputePageFileReadAttributes
 * Callers:
 *     MiResolvePageFileFault
 * Callees:
 *     MiComputeFaultNode
 *     MiComputeHardFaultCluster
 *     MiIsPrototypePteVadLookup
 *     MiReadPteShadow
 */

__int64 __fastcall MiComputePageFileReadAttributes(__int64 a1, unsigned __int64 *a2)
{
  unsigned int v2; // edi
  unsigned __int64 *v4; // r10
  __int64 v5; // r15
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rbp
  __int64 *v9; // r14
  __int64 v10; // rcx
  int v11; // edx
  char *v12; // rdx
  __int64 result; // rax
  int v14; // r10d
  char v15; // cl
  __int64 *v16; // rcx
  unsigned __int64 PteShadow; // r8
  int v18; // eax
  __int16 v19; // r8
  __int64 v20; // r9

  *(_DWORD *)(a1 + 64) = 2;
  v2 = 16;
  *(_DWORD *)(a1 + 76) = 16;
  v4 = a2;
  *(_DWORD *)(a1 + 80) = 1;
  v5 = *(_QWORD *)(a1 + 32);
  v6 = *a2;
  v7 = *(_QWORD *)a1;
  v8 = *(_QWORD *)(a1 + 8);
  if ( v7 < 0xFFFFF68000000000uLL || v7 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    *(_BYTE *)(a1 + 68) |= 0x10u;
    v16 = (__int64 *)(((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    PteShadow = *v16;
    if ( (unsigned __int64)v16 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v16 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow((unsigned __int64)v16, *v16);
    }
    LOBYTE(v18) = MiIsPrototypePteVadLookup(PteShadow);
    if ( !v18 && (v19 & 0x800) != 0 )
    {
      *(_BYTE *)(a1 + 68) |= 0x20u;
    }
    if ( (*(_BYTE *)(a1 + 68) & 0x20) != 0 || *(_QWORD *)(v20 + 640) )
    {
      *(_DWORD *)(a1 + 76) = 1;
    }
  }
  v9 = (__int64 *)(v4 + 11);
  *(_DWORD *)(a1 + 72) = (v8 >> 5) & 0x1F;
  *(_DWORD *)(a1 + 60) = MiComputeFaultNode((__int64)v4, 0LL, (struct _LIST_ENTRY **)v4 + 11);
  if ( *v9 && (*(unsigned int *)(*v9 + 52) | ((unsigned __int64)*(unsigned __int8 *)(*v9 + 34) << 32)) == 0x7FFFFFFFELL )
  {
    *(_BYTE *)(a1 + 68) |= 0x80u;
    *(_DWORD *)(a1 + 64) |= 5u;
  }
  if ( (v8 & 0x800) != 0 )
  {
    *(_DWORD *)(a1 + 64) |= 1u;
    *(_DWORD *)(a1 + 76) = 1;
  }
  v10 = *(_QWORD *)(a1 + 40);
  v11 = 0;
  if ( (v10 & 8) != 0 )
  {
    LOBYTE(v11) = (unsigned __int16)v10 >> 12 == *(_DWORD *)(v5 + 1316);
  }
  *(_DWORD *)(a1 + 48) = v11 | *(_DWORD *)(a1 + 48) & 0xFFFFFFFE;
  if ( *(_DWORD *)(a1 + 76) == 1 )
  {
    goto LABEL_16;
  }
  if ( dword_140E36318 )
  {
    --dword_140E36318;
    *(_DWORD *)(a1 + 76) = 1;
    goto LABEL_16;
  }
  v12 = *(char **)(a1 + 24);
  if ( !v12 )
  {
    if ( v6 < 0x7FFFFFFF0000LL )
    {
      v2 = *(_DWORD *)(a1 + 76);
      goto LABEL_17;
    }
    *(_DWORD *)(a1 + 76) = 1;
    if ( (*(_BYTE *)(a1 + 68) & 0x10) == 0 && (v6 < 0xFFFFF68000000000uLL || v6 > 0xFFFFF6FFFFFFFFFFuLL) )
    {
      *(_DWORD *)(a1 + 48) |= 4u;
      *(_DWORD *)(a1 + 76) = 16;
      goto LABEL_17;
    }
LABEL_16:
    v2 = 1;
    goto LABEL_17;
  }
  v14 = *(_DWORD *)(a1 + 48) & 1;
  v15 = v14 | 2;
  if ( (*(_BYTE *)(a1 + 68) & 0x10) == 0 )
  {
    v15 = v14;
  }
  v2 = MiComputeHardFaultCluster(v5, v12, v6, *v9, v15);
  *(_DWORD *)(a1 + 76) = v2;
LABEL_17:
  result = *(unsigned int *)(a1 + 48);
  if ( (result & 1) != 0 )
  {
    result = *(unsigned int *)(v5 + 1320);
    if ( v2 > (unsigned int)result )
    {
      *(_DWORD *)(a1 + 76) = result;
    }
  }
  return result;
}
