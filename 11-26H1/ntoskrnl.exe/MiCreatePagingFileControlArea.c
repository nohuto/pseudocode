/*
 * XREFs of MiCreatePagingFileControlArea
 * Callers:
 *     MiCreatePagingFileMap
 * Callees:
 *     ExAllocatePoolMm
 *     memset_0
 *     Mi4KStartForSubsection
 *     MiAllocateAweInfo
 *     MiAllocateProtoPool
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiCreatePagingFileControlArea(__int64 *a1)
{
  __int64 v1; // r12
  unsigned __int64 v3; // r13
  __int64 v4; // r14
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // r15
  int CurrentProcessorColor; // eax
  PVOID PoolMm; // rax
  __int64 v9; // rbx
  __int64 result; // rax
  int v11; // eax
  __int64 *v12; // rax
  __int64 *v13; // rsi
  int v14; // r8d
  int v15; // ecx
  int v16; // eax
  __int16 v17; // ax
  ULONG_PTR v18; // r9
  __int64 v19; // rdi
  __int64 v20; // r8
  __int64 v21; // rax
  unsigned __int64 i; // r12
  unsigned __int64 v23; // rax
  ULONG_PTR ProtoPool; // rax
  __int64 v25; // rcx
  __int16 v26; // ax
  int v27; // ecx
  char v28; // dl
  char v29; // r8
  int v30; // [rsp+70h] [rbp+8h]
  unsigned __int64 v31; // [rsp+78h] [rbp+10h]
  __int64 v32; // [rsp+80h] [rbp+18h]
  __int64 v33; // [rsp+88h] [rbp+20h]

  v1 = *a1;
  v3 = a1[1];
  v33 = *a1;
  v31 = v3;
  v4 = *(int *)(*a1 + 16);
  v30 = *(_DWORD *)(*a1 + 16) & 0x8000000;
  if ( v30 && (int)v4 >= 0 )
  {
    v5 = a1[1];
    v6 = 1LL;
  }
  else
  {
    v5 = (((v4 >> 63) & 0x100000uLL) + 0x100000) >> 3;
    v6 = v3 / v5;
    if ( v3 % v5 )
    {
      ++v6;
    }
  }
  a1[16] = v6;
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = ExAllocatePoolMm(64LL, 88 * v6 + 128, 1631808845LL, CurrentProcessorColor | 0x80000000);
  v9 = (__int64)PoolMm;
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  a1[18] = (__int64)PoolMm;
  v11 = MmGetCurrentProcessorColor();
  v12 = (__int64 *)ExAllocatePoolMm(256LL, 80LL, 1734693709LL, v11 | 0x80000000);
  v13 = v12;
  if ( !v12 )
  {
    return 3221225626LL;
  }
  *(_QWORD *)v9 = v12;
  *(_DWORD *)(v9 + 96) = v6;
  v12[9] = 0LL;
  v14 = *(_DWORD *)(v9 + 60) ^ ((unsigned __int16)*(_DWORD *)(v9 + 60) ^ *(_WORD *)a1[2]) & 0x3FF;
  *(_DWORD *)(v9 + 60) = v14;
  *(_QWORD *)(v9 + 16) = v9 + 8;
  *(_QWORD *)(v9 + 8) = v9 + 8;
  v15 = *(_DWORD *)(v9 + 56);
  *(_QWORD *)(v9 + 112) = 1LL;
  *(_QWORD *)(v9 + 24) = 1LL;
  *(_QWORD *)(v9 + 48) = 1LL;
  if ( (v4 & 0x200000) != 0 )
  {
    v15 |= 0x40u;
    *(_DWORD *)(v9 + 56) = v15;
  }
  if ( (v4 & 0x4000000) != 0 )
  {
    v15 |= 0x1000u;
    *(_DWORD *)(v9 + 56) = v15;
  }
  if ( v30 )
  {
    v15 |= 0x2000u;
    *(_DWORD *)(v9 + 56) = v15;
  }
  if ( (v4 & 0x80000) != 0 )
  {
    v15 |= 0x80000000;
    *(_DWORD *)(v9 + 56) = v15;
  }
  if ( (*(_DWORD *)v1 & 0x10000000) != 0 )
  {
    *(_DWORD *)(v9 + 60) = v14 | 0x800;
  }
  v16 = v15 ^ (*(_DWORD *)(v1 + 172) << 20);
  *(_QWORD *)(v9 + 104) = 0LL;
  *(_DWORD *)(v9 + 56) = v15 ^ v16 & 0x7F00000;
  memset_0(v13, 0, 0x48uLL);
  if ( (v4 & 0x10000000) != 0 )
  {
    v26 = 0x2000;
LABEL_33:
    *((_WORD *)v13 + 6) |= v26;
    goto LABEL_20;
  }
  if ( (v4 & 0x40000000) != 0 )
  {
    v26 = 4096;
    goto LABEL_33;
  }
LABEL_20:
  *((_BYTE *)v13 + 14) ^= (*(_BYTE *)(v1 + 32) ^ *((_BYTE *)v13 + 14)) & 0x1F;
  *((_DWORD *)v13 + 12) = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
  v13[3] = v3 << 12;
  v17 = *((_WORD *)v13 + 6);
  *v13 = v9;
  *((_DWORD *)v13 + 2) = v3;
  *((_WORD *)v13 + 6) = v17 ^ (v17 ^ WORD2(v3)) & 0x3FF;
  if ( !*(_BYTE *)(v1 + 192) )
  {
    goto LABEL_21;
  }
  v27 = *(_DWORD *)(v1 + 16);
  if ( (v27 & 0x20000) != 0 )
  {
    v28 = 4;
  }
  else if ( v27 >= 0 )
  {
    v28 = (v27 & 0x80000) != 0;
  }
  else
  {
    v28 = 2;
  }
  v29 = v28 | 0x20;
  if ( (v27 & 0x10000) == 0 )
  {
    v29 = v28;
  }
  if ( (v27 & 0x10000000) != 0 )
  {
    v29 |= 0x10u;
  }
  else if ( (v27 & 0x40000000) != 0 )
  {
    v29 |= 8u;
  }
  result = MiAllocateAweInfo(v9, 0, v29, a1 + 17);
  if ( (int)result >= 0 )
  {
LABEL_21:
    v18 = 0LL;
    v19 = v9 + 128;
    v20 = 0LL;
    v21 = v9 + 128;
    for ( i = 0LL; ; ++i )
    {
      v32 = v20;
      if ( i >= v6 )
      {
        break;
      }
      v23 = *(_QWORD *)(v19 + 80) & 0xFFFFFFFFFFFFFFF9uLL;
      *(_QWORD *)v19 = v9;
      *(_QWORD *)(v19 + 80) = v23 | 1;
      *(_DWORD *)(v19 + 32) = (2 * *(unsigned __int16 *)(v33 + 32)) ^ (*(_DWORD *)(v19 + 32) ^ (2
                                                                                              * *(unsigned __int16 *)(v33 + 32))) & 0xFFFFFFC1;
      if ( v31 > v5 )
      {
        v3 = v5;
      }
      *(_DWORD *)(v19 + 44) = v3;
      Mi4KStartForSubsection(v19, v20);
      if ( v30 )
      {
        ProtoPool = MiAllocateProtoPool(((v4 >> 63) & 0xFFFFFFFFFFFFFF2EuLL) + 274, 8 * v3, 1951624525LL);
        v18 = ProtoPool;
        if ( !ProtoPool )
        {
          return 3221225626LL;
        }
        *(_QWORD *)(v19 + 8) = ProtoPool;
      }
      v25 = *(unsigned int *)(v19 + 44);
      v21 = v19;
      v31 -= v3;
      v19 += 88LL;
      v3 = v31;
      v20 = v25 + v32;
      *(_QWORD *)(v21 + 16) = v19;
    }
    *(_QWORD *)(v21 + 16) = 0LL;
    result = 0LL;
    v13[8] = v18;
  }
  return result;
}
