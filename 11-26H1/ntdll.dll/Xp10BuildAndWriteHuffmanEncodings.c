/*
 * XREFs of Xp10BuildAndWriteHuffmanEncodings
 * Callers:
 *     Xp10ExecuteHuffmanEncode
 * Callees:
 *     memset$thunk$772440563353939046
 *     Xp10BuildAndWriteHuffmanTables
 *     Xp10BuildHuffmanEncodings
 */

__int64 __fastcall Xp10BuildAndWriteHuffmanEncodings(
        unsigned int *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int *a7)
{
  unsigned int v7; // r13d
  int v9; // ebx
  unsigned int v11; // ecx
  unsigned int v12; // esi
  __int64 v13; // rax
  int v14; // ebx
  int v15; // r14d
  __int64 v16; // r15
  unsigned int v17; // ebp
  unsigned int v18; // r9d
  unsigned __int64 v19; // r10
  unsigned int v20; // r12d
  unsigned int v21; // r9d
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rax
  unsigned int v25; // edx
  _BYTE *v26; // rcx
  __int64 result; // rax
  unsigned int v28; // r11d
  unsigned int v29; // r14d
  __int64 v30; // r9
  unsigned int v31; // r8d
  unsigned int v32; // r10d
  unsigned int i; // edx
  __int64 v34; // rax
  unsigned int v35; // r8d
  unsigned int v36; // edx
  unsigned int v37; // r10d
  __int64 v38; // rax
  _BYTE *v39; // rbx
  void *v40; // rcx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  _BYTE *v43; // rdx
  __int64 v44; // rax
  unsigned int v45; // r8d
  unsigned int v47; // [rsp+90h] [rbp+18h]
  int v48; // [rsp+98h] [rbp+20h]

  _BitScanReverse(&v7, a3);
  v9 = 0;
  v11 = 0;
  v12 = (1 << (v7 + 1)) - a3;
  if ( v12 )
  {
    do
    {
      v13 = v11++;
      v9 += *(_DWORD *)(a2 + 4 * v13);
    }
    while ( v11 < v12 );
  }
  v14 = v7 * v9;
  v15 = 0;
  while ( v11 < a3 )
  {
    v15 += *(_DWORD *)(a2 + 4LL * v11++);
  }
  v16 = a6;
  v48 = Xp10BuildHuffmanEncodings(a1, a2, a3, 0x1Bu, a5);
  v17 = *(_DWORD *)(a6 + 8);
  v18 = *(_DWORD *)(a6 + 12);
  v19 = (unsigned __int64)v17 >> 3;
  v20 = 8 - (v17 & 7);
  if ( v17 + 2 <= v18 )
  {
    v21 = 2;
  }
  else
  {
    v21 = v18 - v17;
    if ( !v21 )
    {
      goto LABEL_18;
    }
  }
  v22 = *(_QWORD *)a6;
  v23 = v20;
  if ( v20 >= v21 )
  {
    v23 = v21;
  }
  *(_BYTE *)(v19 + v22) |= (byte_180185CB0[4 * v23] & 2) << (v17 & 7);
  v24 = v21 - (unsigned int)v23;
  v25 = 2u >> v20;
  v26 = (_BYTE *)(v19 + v22 + 1);
  while ( (unsigned int)v24 >= 8 )
  {
    *v26 = v25;
    v24 = (unsigned int)(v24 - 8);
    v25 >>= 8;
    ++v26;
  }
  if ( (_DWORD)v24 )
  {
    *v26 |= (unsigned __int8)v25 & byte_180185CB0[4 * v24];
  }
  *(_DWORD *)(a6 + 8) = v21 + v17;
LABEL_18:
  result = Xp10BuildAndWriteHuffmanTables(a1, a5, a3, (__int64 *)a6);
  if ( (int)result < 0 )
  {
    return result;
  }
  v28 = *(_DWORD *)(a6 + 8) - v17;
  v29 = v14 + (v7 + 1) * v15 + 2;
  if ( v29 > v28 + v48 )
  {
    v29 = v28 + v48;
  }
  else
  {
    v30 = 0LL;
    if ( v12 )
    {
      do
      {
        v31 = 0;
        v32 = v7;
        for ( i = v30; v32 > 8; v31 = (unsigned __int8)byte_1801933E0[v34] | (v31 << 8) )
        {
          v34 = (unsigned __int8)i;
          v32 -= 8;
          i >>= 8;
        }
        if ( v32 )
        {
          v31 = ((unsigned __int8)byte_1801933E0[(unsigned __int8)i] | (v31 << 8)) >> (8 - v32);
        }
        *(_DWORD *)(a5 + 4 * v30) = ((32 * v31) | *(_DWORD *)(a5 + 4 * v30) & 0x1F) ^ ((unsigned __int8)v7 ^ (unsigned __int8)((32 * v31) | *(_BYTE *)(a5 + 4 * v30) & 0x1F)) & 0x1F;
        v30 = (unsigned int)(v30 + 1);
      }
      while ( (unsigned int)v30 < v12 );
      v16 = a6;
    }
    if ( (unsigned int)v30 < a3 )
    {
      v47 = v7 + 1;
      do
      {
        v35 = 0;
        v36 = v30 + v12;
        v37 = v7 + 1;
        if ( v47 > 8 )
        {
          do
          {
            v38 = (unsigned __int8)v36;
            v37 -= 8;
            v36 >>= 8;
            v35 = (unsigned __int8)byte_1801933E0[v38] | (v35 << 8);
          }
          while ( v37 > 8 );
        }
        if ( v37 )
        {
          v35 = ((unsigned __int8)byte_1801933E0[(unsigned __int8)v36] | (v35 << 8)) >> (8 - v37);
        }
        *(_DWORD *)(a5 + 4 * v30) = ((32 * v35) | *(_DWORD *)(a5 + 4 * v30) & 0x1F) ^ ((unsigned __int8)((32 * v35) | *(_BYTE *)(a5 + 4 * v30) & 0x1F) ^ (unsigned __int8)v47) & 0x1F;
        v30 = (unsigned int)(v30 + 1);
      }
      while ( (unsigned int)v30 < a3 );
      v16 = a6;
    }
    v39 = (_BYTE *)(*(_QWORD *)v16 + ((unsigned __int64)v17 >> 3));
    v40 = (void *)(*(_QWORD *)v16 + ((unsigned __int64)(v17 + 7) >> 3));
    *v39 &= byte_180185CB0[4 * (v17 & 7)];
    memset_thunk_772440563353939046(v40, 0, (unsigned __int64)(v28 + 7) >> 3);
    v41 = *(_DWORD *)(v16 + 12);
    *(_DWORD *)(v16 + 8) = v17;
    if ( v17 + 2 <= v41 )
    {
      v42 = 2;
LABEL_39:
      v43 = v39 + 1;
      if ( v20 >= v42 )
      {
        v20 = v42;
      }
      v44 = v42 - v20;
      v45 = 0;
      while ( (unsigned int)v44 >= 8 )
      {
        *v43 = v45;
        v44 = (unsigned int)(v44 - 8);
        v45 >>= 8;
        v39 = v43++;
      }
      if ( (_DWORD)v44 )
      {
        v39[1] |= (unsigned __int8)v45 & byte_180185CB0[4 * v44];
      }
      *(_DWORD *)(v16 + 8) = v42 + v17;
      goto LABEL_48;
    }
    v42 = v41 - v17;
    if ( v42 )
    {
      goto LABEL_39;
    }
  }
LABEL_48:
  *a7 = v29;
  return 0LL;
}
