/*
 * XREFs of NvmeControllerInitHostMemoryBuffer
 * Callers:
 *     NvmeControllerInitPhase2
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     NvmeControllerSetHostMemoryBuffer
 *     RaidAllocatePool
 *     StorpAllocateHostMemoryBuffer
 *     StorpFreeHostMemoryBuffer
 */

__int64 __fastcall NvmeControllerInitHostMemoryBuffer(_SLIST_HEADER *a1, char a2)
{
  unsigned int v2; // ebp
  char v3; // r12
  unsigned __int64 Alignment; // rax
  int v6; // r15d
  unsigned int v7; // r9d
  unsigned int v8; // edx
  unsigned __int64 Region; // rax
  unsigned int v10; // eax
  _SLIST_HEADER *v11; // r14
  unsigned int v12; // r13d
  int v13; // esi
  int v14; // esi
  unsigned __int64 v15; // r8
  __int64 v16; // r9
  unsigned int v17; // ecx
  _DWORD *Pool; // rax
  unsigned int *v19; // r10
  void *v20; // rcx
  size_t HighAddress; // [rsp+30h] [rbp-168h]
  unsigned int v24[3]; // [rsp+54h] [rbp-144h] BYREF
  __int64 Src[16]; // [rsp+60h] [rbp-138h] BYREF
  __int64 v26[16]; // [rsp+E0h] [rbp-B8h] BYREF

  v2 = 0;
  v3 = 0;
  v24[0] = 8;
  if ( a1[75].Alignment )
  {
    v3 = 1;
    v11 = a1 + 8;
    goto LABEL_22;
  }
  Alignment = a1[37].Alignment;
  v6 = 0;
  v7 = *(_DWORD *)(Alignment + 276) << 12;
  v8 = *(_DWORD *)(Alignment + 272) << 12;
  if ( v8 )
  {
    Region = a1[65].Region;
    if ( !Region )
    {
LABEL_10:
      v11 = a1 + 8;
      v12 = 1 << (((*(_DWORD *)(a1[57].Region + 20) >> 7) & 0xF) + 12);
      if ( (unsigned int)StorpAllocateHostMemoryBuffer(
                           *(_QWORD *)(a1[8].Alignment + 408) + 16LL,
                           v7,
                           v8,
                           0LL,
                           v12,
                           0LL,
                           (PHYSICAL_ADDRESS)0x7FFFFFFFFFFFFFFFLL,
                           0LL,
                           (__int64)v26,
                           v24) )
      {
        v13 = -1073741670;
        goto LABEL_25;
      }
      v2 = v24[0];
      if ( v24[0] > 8 )
      {
        v2 = 8;
      }
      v14 = 16 * v2;
      memset_0(Src, 0, 16 * v2);
      if ( v2 )
      {
        v15 = 0LL;
        v16 = v2;
        do
        {
          v17 = v26[v15 / 2 + 1];
          v6 += v17;
          Src[v15 / 2] = v26[v15 / 2];
          v15 += 4LL;
          v24[v15 + 1] = v17 / v12;
          --v16;
        }
        while ( v16 );
      }
      Pool = RaidAllocatePool(
               POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
               (unsigned int)(v14 + 8),
               0x484E6152u,
               *(void **)(v11->Alignment + 8));
      a1[75].Alignment = (unsigned __int64)Pool;
      if ( !Pool )
      {
        v13 = -1073741670;
LABEL_23:
        if ( v2 )
        {
          StorpFreeHostMemoryBuffer(*(_QWORD *)(v11->Alignment + 408) + 16LL);
        }
        goto LABEL_25;
      }
      *Pool = v6;
      memmove((void *)(a1[75].Alignment + 8), Src, 16 * v2);
      *(_DWORD *)(a1[75].Alignment + 4) = v14;
LABEL_22:
      v19 = (unsigned int *)a1[75].Alignment;
      LODWORD(HighAddress) = v19[1];
      v13 = NvmeControllerSetHostMemoryBuffer(a1, a2, 1u, v3, *v19, v19 + 2, HighAddress);
      if ( v13 >= 0 )
      {
        return (unsigned int)v13;
      }
      goto LABEL_23;
    }
    v10 = *(_DWORD *)(Region + 84);
    if ( v10 )
    {
      if ( v10 != -1 )
      {
        v8 = v10;
        if ( (v10 & 0xFFF) != 0 )
        {
          v8 = (v10 + 4095) & 0xFFFFF000;
        }
        if ( v8 < v7 )
        {
          v8 = v7;
        }
      }
      goto LABEL_10;
    }
  }
  v13 = -1073741637;
LABEL_25:
  v20 = (void *)a1[75].Alignment;
  if ( v20 )
  {
    ExFreePoolWithTag(v20, 'HNaR');
    a1[75].Alignment = 0LL;
  }
  return (unsigned int)v13;
}
