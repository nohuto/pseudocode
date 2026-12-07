/*
 * XREFs of MiRelocateImagePrepare
 * Callers:
 *     MiRelocateImage
 * Callees:
 *     ExAllocatePoolMm
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiRelocateImagePrepare(__int64 **a1)
{
  int v1; // r8d
  __int64 *v3; // rsi
  __int64 v4; // rdi
  _WORD *v5; // r11
  __int16 v6; // ax
  __int16 v7; // cx
  int v8; // r10d
  unsigned int v9; // edx
  __int64 *v10; // rax
  int v11; // ecx
  int v12; // r9d
  unsigned int v13; // ebp
  unsigned __int64 v14; // rcx
  int v15; // r9d
  __int16 v16; // ax
  __int64 v17; // rdx
  __int64 v18; // r10
  int v19; // eax
  int v20; // r9d
  unsigned int v21; // edi
  unsigned int v22; // r8d
  __int64 v23; // rsi
  int CurrentProcessorColor; // eax
  char *PoolMm; // rax
  _DWORD *v26; // rcx
  char *v27; // rdx
  __int64 result; // rax

  v1 = *((_DWORD *)a1 + 8);
  v3 = *a1;
  *((_DWORD *)a1 + 8) = v1 | 2;
  v4 = *v3;
  v5 = *(_WORD **)(*v3 + 56);
  v6 = v5[24];
  if ( v6 != 332 && v6 != -31132 )
  {
    v8 = 2;
LABEL_5:
    v9 = -1073741701;
    *((_DWORD *)a1 + 9) = -1073741701;
    goto LABEL_6;
  }
  v7 = v5[22];
  v8 = 66;
  *((_DWORD *)a1 + 8) = v1 | 0x42;
  if ( (v7 & 1) != 0 )
  {
    return 0LL;
  }
  v9 = 0;
  *((_DWORD *)a1 + 9) = 0;
  if ( (v5[23] & 0x1000) != 0 )
  {
    goto LABEL_5;
  }
LABEL_6:
  v10 = a1[1];
  v11 = *((_DWORD *)v10 + 30);
  *((_DWORD *)a1 + 20) = v11;
  v12 = *((_DWORD *)v10 + 31);
  *((_DWORD *)a1 + 21) = v12;
  if ( v11 )
  {
    if ( v12 )
    {
      goto LABEL_8;
    }
    return v9;
  }
  if ( v12 )
  {
    return v9;
  }
  *((_DWORD *)a1 + 8) = (v8 | v1) & 0xFFFFFFFD;
LABEL_8:
  if ( _bittest16((const signed __int16 *)(v4 + 12), 0xEu) )
  {
    return 0LL;
  }
  v13 = ((4 * (*(_WORD *)(v4 + 12) >> 15)) | 0x30) + *((_DWORD *)a1 + 4);
  if ( (((unsigned __int8)(4 * (*(_WORD *)(v4 + 12) >= 0)) | 3) & (unsigned __int8)v13) != 0 )
  {
    return *((unsigned int *)a1 + 9);
  }
  v14 = *(_QWORD *)(v4 + 32);
  v15 = *((_DWORD *)a1 + 8);
  a1[11] = (__int64 *)v14;
  if ( (v15 & 0x40) != 0 && !*((_DWORD *)a1 + 5) )
  {
    v16 = v5[23];
    if ( (v16 & 0x40) == 0 && MmRegistryState != -1 && (v16 & 0x1000) == 0 )
    {
      return 0LL;
    }
  }
  v17 = *((unsigned int *)a1 + 20);
  v18 = *((unsigned int *)a1 + 21);
  *((_DWORD *)a1 + 12) = v17;
  v19 = *(_DWORD *)(v4 + 8);
  v20 = v15 & 2;
  v21 = v20 ? *(_DWORD *)(v4 + 8) : (v13 >> 12) + 1;
  v22 = v18 + v17;
  if ( (int)v18 + (int)v17 > (unsigned int)(v19 << 12)
    || v20 && (v22 <= (unsigned int)v17 || v14 + v17 <= v14 || v14 + v22 <= v14) )
  {
    return *((unsigned int *)a1 + 9);
  }
  *((_DWORD *)a1 + 10) = v18;
  v23 = v18 + 104 + 8LL * v21;
  CurrentProcessorColor = MmGetCurrentProcessorColor(v21);
  PoolMm = (char *)ExAllocatePoolMm(256LL, v23, 1699900749LL, CurrentProcessorColor | 0x80000000);
  v26 = PoolMm;
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  v27 = PoolMm;
  do
  {
    v27 += 4096;
  }
  while ( v27 < &PoolMm[v23] );
  *((_DWORD *)a1 + 11) = v21;
  result = 3221225494LL;
  v26[14] = v21;
  *((_QWORD *)v26 + 3) = 0LL;
  v26[15] = v13;
  a1[7] = (__int64 *)v26;
  return result;
}
