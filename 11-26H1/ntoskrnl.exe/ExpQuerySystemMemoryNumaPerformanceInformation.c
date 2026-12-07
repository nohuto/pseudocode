/*
 * XREFs of ExpQuerySystemMemoryNumaPerformanceInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpGetHalNumaQueryDataType
 *     memmove
 */

__int64 __fastcall ExpQuerySystemMemoryNumaPerformanceInformation(
        _DWORD *a1,
        unsigned int a2,
        void *a3,
        unsigned int a4,
        unsigned int *a5)
{
  unsigned int *Pool2; // rdi
  _BYTE *v7; // rsi
  unsigned int v8; // r15d
  int v9; // ebx
  int v10; // eax
  int v11; // ecx
  unsigned int v12; // r14d
  _DWORD *v13; // rax
  unsigned int i; // r10d
  __int64 v15; // rdx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  int v19; // r8d
  unsigned __int8 v20; // al
  __int64 v21; // r9
  char v22; // cl
  __int128 v24; // [rsp+80h] [rbp-48h] BYREF
  __int64 v25; // [rsp+90h] [rbp-38h]
  SIZE_T NumberOfBytes; // [rsp+D0h] [rbp+8h] BYREF
  void *v27; // [rsp+E0h] [rbp+18h]

  v27 = a3;
  LODWORD(NumberOfBytes) = 0;
  v24 = 0LL;
  v25 = 0LL;
  Pool2 = 0LL;
  v7 = 0LL;
  if ( !a1
    || a2 < 0x10
    || !a3 && a4
    || (v8 = a1[1], *a1 != 1)
    || a1[3]
    || v8 >= (unsigned __int16)KeNumberNodes && v8 != -1
    || (unsigned int)ExpGetHalNumaQueryDataType(a1[2]) == 7 )
  {
    v9 = -1073741811;
    goto LABEL_49;
  }
  v9 = guard_dispatch_icall_no_overrides(50LL, 24LL, &v24, &NumberOfBytes);
  if ( v9 < 0 )
  {
    goto LABEL_49;
  }
  v10 = guard_dispatch_icall_no_overrides(1LL, 0xFFFFFFFFLL, v8);
  v11 = 0;
  v9 = -1073741789;
  if ( v10 != -1073741789 )
  {
    v11 = v10;
  }
  if ( v11 < 0 )
  {
    v9 = v11;
    goto LABEL_49;
  }
  if ( !(_DWORD)NumberOfBytes )
  {
    v9 = -1073741275;
    goto LABEL_49;
  }
  if ( (unsigned int)NumberOfBytes < 8 || (((_BYTE)NumberOfBytes - 8) & 0x1F) != 0 )
  {
    v9 = -1073741595;
    goto LABEL_49;
  }
  v12 = ((NumberOfBytes - 8) & 0xFFFFFFE0) + 16;
  if ( a4 < v12 )
  {
    if ( a5 )
    {
      *a5 = v12;
    }
    goto LABEL_49;
  }
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'lHnM');
  if ( !Pool2 )
  {
    goto LABEL_22;
  }
  v9 = guard_dispatch_icall_no_overrides(1LL, 0xFFFFFFFFLL, v8);
  if ( v9 < 0 )
  {
    goto LABEL_49;
  }
  v13 = ExAllocatePool2(POOL_FLAG_PAGED, v12, 'lHnM');
  v7 = v13;
  if ( !v13 )
  {
LABEL_22:
    v9 = -1073741670;
    goto LABEL_49;
  }
  *v13 = 1;
  v13[1] = v12;
  v13[2] = *Pool2;
  for ( i = 0; i < *Pool2; ++i )
  {
    v15 = 32LL * i;
    v16 = Pool2[(unsigned __int64)v15 / 4 + 5];
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( !v17 )
      {
        v19 = 1;
        goto LABEL_37;
      }
      v18 = v17 - 1;
      if ( !v18 )
      {
        v19 = 2;
        goto LABEL_37;
      }
      if ( v18 == 1 )
      {
        v19 = 3;
        goto LABEL_37;
      }
      v19 = 4;
    }
    else
    {
      v19 = 0;
    }
    if ( v19 == 4 )
    {
      goto LABEL_42;
    }
LABEL_37:
    v20 = BYTE1(Pool2[(unsigned __int64)v15 / 4 + 6]);
    if ( v20 )
    {
      if ( v20 >= 0x3Bu )
      {
LABEL_42:
        v9 = -1072431089;
        goto LABEL_49;
      }
      v21 = 1LL << (v20 + 5);
    }
    else
    {
      v21 = 0LL;
    }
    *(_DWORD *)&v7[v15 + 16] = Pool2[(unsigned __int64)v15 / 4 + 2];
    *(_DWORD *)&v7[v15 + 20] = Pool2[(unsigned __int64)v15 / 4 + 3];
    *(_DWORD *)&v7[v15 + 24] = v19;
    v22 = v7[v15 + 28] ^ (LOBYTE(Pool2[(unsigned __int64)v15 / 4 + 6]) ^ v7[v15 + 28]) & 1;
    v7[v15 + 28] = v22;
    v7[v15 + 28] = v22 ^ (v22 ^ (2 * LOBYTE(Pool2[(unsigned __int64)v15 / 4 + 6]))) & 2;
    *(_QWORD *)&v7[v15 + 32] = v21;
    *(_QWORD *)&v7[v15 + 40] = *(_QWORD *)&Pool2[(unsigned __int64)v15 / 4 + 8];
  }
  memmove(v27, v7, v12);
  if ( a5 )
  {
    *a5 = v12;
  }
  v9 = 0;
LABEL_49:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'lHnM');
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'lHnM');
  }
  return (unsigned int)v9;
}
