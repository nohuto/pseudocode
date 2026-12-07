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
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 result; // rax
  int v12; // eax
  __int64 *v13; // rax
  __int64 *v14; // rsi
  int v15; // r8d
  int v16; // ecx
  int v17; // eax
  __int16 v18; // ax
  ULONG_PTR v19; // r9
  __int64 v20; // rdi
  __int64 v21; // r8
  __int64 v22; // rax
  unsigned __int64 i; // r12
  unsigned __int64 v24; // rax
  ULONG_PTR ProtoPool; // rax
  __int64 v26; // rcx
  __int16 v27; // ax
  int v28; // ecx
  char v29; // dl
  char v30; // r8
  int v31; // [rsp+70h] [rbp+8h]
  unsigned __int64 v32; // [rsp+78h] [rbp+10h]
  __int64 v33; // [rsp+80h] [rbp+18h]
  __int64 v34; // [rsp+88h] [rbp+20h]

  v1 = *a1;
  v3 = a1[1];
  v34 = *a1;
  v32 = v3;
  v4 = *(int *)(*a1 + 16);
  v31 = *(_DWORD *)(*a1 + 16) & 0x8000000;
  if ( v31 && (int)v4 >= 0 )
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
  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  PoolMm = ExAllocatePoolMm(64LL, 88 * v6 + 128, 1631808845LL, CurrentProcessorColor | 0x80000000);
  v10 = (__int64)PoolMm;
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  a1[18] = (__int64)PoolMm;
  v12 = MmGetCurrentProcessorColor(v9);
  v13 = (__int64 *)ExAllocatePoolMm(256LL, 80LL, 1734693709LL, v12 | 0x80000000);
  v14 = v13;
  if ( !v13 )
  {
    return 3221225626LL;
  }
  *(_QWORD *)v10 = v13;
  *(_DWORD *)(v10 + 96) = v6;
  v13[9] = 0LL;
  v15 = *(_DWORD *)(v10 + 60) ^ ((unsigned __int16)*(_DWORD *)(v10 + 60) ^ *(_WORD *)a1[2]) & 0x3FF;
  *(_DWORD *)(v10 + 60) = v15;
  *(_QWORD *)(v10 + 16) = v10 + 8;
  *(_QWORD *)(v10 + 8) = v10 + 8;
  v16 = *(_DWORD *)(v10 + 56);
  *(_QWORD *)(v10 + 112) = 1LL;
  *(_QWORD *)(v10 + 24) = 1LL;
  *(_QWORD *)(v10 + 48) = 1LL;
  if ( (v4 & 0x200000) != 0 )
  {
    v16 |= 0x40u;
    *(_DWORD *)(v10 + 56) = v16;
  }
  if ( (v4 & 0x4000000) != 0 )
  {
    v16 |= 0x1000u;
    *(_DWORD *)(v10 + 56) = v16;
  }
  if ( v31 )
  {
    v16 |= 0x2000u;
    *(_DWORD *)(v10 + 56) = v16;
  }
  if ( (v4 & 0x80000) != 0 )
  {
    v16 |= 0x80000000;
    *(_DWORD *)(v10 + 56) = v16;
  }
  if ( (*(_DWORD *)v1 & 0x10000000) != 0 )
  {
    *(_DWORD *)(v10 + 60) = v15 | 0x800;
  }
  v17 = v16 ^ (*(_DWORD *)(v1 + 172) << 20);
  *(_QWORD *)(v10 + 104) = 0LL;
  *(_DWORD *)(v10 + 56) = v16 ^ v17 & 0x7F00000;
  memset_0(v14, 0, 0x48uLL);
  if ( (v4 & 0x10000000) != 0 )
  {
    v27 = 0x2000;
LABEL_33:
    *((_WORD *)v14 + 6) |= v27;
    goto LABEL_20;
  }
  if ( (v4 & 0x40000000) != 0 )
  {
    v27 = 4096;
    goto LABEL_33;
  }
LABEL_20:
  *((_BYTE *)v14 + 14) ^= (*(_BYTE *)(v1 + 32) ^ *((_BYTE *)v14 + 14)) & 0x1F;
  *((_DWORD *)v14 + 12) = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
  v14[3] = v3 << 12;
  v18 = *((_WORD *)v14 + 6);
  *v14 = v10;
  *((_DWORD *)v14 + 2) = v3;
  *((_WORD *)v14 + 6) = v18 ^ (v18 ^ WORD2(v3)) & 0x3FF;
  if ( !*(_BYTE *)(v1 + 192) )
  {
    goto LABEL_21;
  }
  v28 = *(_DWORD *)(v1 + 16);
  if ( (v28 & 0x20000) != 0 )
  {
    v29 = 4;
  }
  else if ( v28 >= 0 )
  {
    v29 = (v28 & 0x80000) != 0;
  }
  else
  {
    v29 = 2;
  }
  v30 = v29 | 0x20;
  if ( (v28 & 0x10000) == 0 )
  {
    v30 = v29;
  }
  if ( (v28 & 0x10000000) != 0 )
  {
    v30 |= 0x10u;
  }
  else if ( (v28 & 0x40000000) != 0 )
  {
    v30 |= 8u;
  }
  result = MiAllocateAweInfo(v10, 0, v30, a1 + 17);
  if ( (int)result >= 0 )
  {
LABEL_21:
    v19 = 0LL;
    v20 = v10 + 128;
    v21 = 0LL;
    v22 = v10 + 128;
    for ( i = 0LL; ; ++i )
    {
      v33 = v21;
      if ( i >= v6 )
      {
        break;
      }
      v24 = *(_QWORD *)(v20 + 80) & 0xFFFFFFFFFFFFFFF9uLL;
      *(_QWORD *)v20 = v10;
      *(_QWORD *)(v20 + 80) = v24 | 1;
      *(_DWORD *)(v20 + 32) = (2 * *(unsigned __int16 *)(v34 + 32)) ^ (*(_DWORD *)(v20 + 32) ^ (2
                                                                                              * *(unsigned __int16 *)(v34 + 32))) & 0xFFFFFFC1;
      if ( v32 > v5 )
      {
        v3 = v5;
      }
      *(_DWORD *)(v20 + 44) = v3;
      Mi4KStartForSubsection(v20, v21);
      if ( v31 )
      {
        ProtoPool = MiAllocateProtoPool(((v4 >> 63) & 0xFFFFFFFFFFFFFF2EuLL) + 274, 8 * v3, 1951624525LL);
        v19 = ProtoPool;
        if ( !ProtoPool )
        {
          return 3221225626LL;
        }
        *(_QWORD *)(v20 + 8) = ProtoPool;
      }
      v26 = *(unsigned int *)(v20 + 44);
      v22 = v20;
      v32 -= v3;
      v20 += 88LL;
      v3 = v32;
      v21 = v26 + v33;
      *(_QWORD *)(v22 + 16) = v20;
    }
    *(_QWORD *)(v22 + 16) = 0LL;
    result = 0LL;
    v14[8] = v19;
  }
  return result;
}
