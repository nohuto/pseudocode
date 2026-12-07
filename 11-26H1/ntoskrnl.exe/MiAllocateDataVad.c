/*
 * XREFs of MiAllocateDataVad
 * Callers:
 *     MiMapViewOfDataSection
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiCreatePlaceholderStorage
 *     MiIncrementLargeSubsections
 *     MiInitializeQuotaTracker
 *     MmGetCurrentProcessorColor
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall MiAllocateDataVad(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbp
  int CurrentProcessorColor; // eax
  _BYTE *PoolMm; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  int v8; // ecx
  int v9; // r8d
  int v10; // edx
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 *v13; // r15
  __int64 v14; // rbp
  void *v15; // rbp
  int PlaceholderStorage; // ebp
  int v18; // ecx
  unsigned int v19; // edx

  v1 = *a1;
  v3 = *(_QWORD *)(*a1 + 88);
  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  PoolMm = ExAllocatePoolMm(64LL, 144LL, 543449430LL, CurrentProcessorColor | 0x80000000);
  v6 = (__int64)PoolMm;
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  MiInitializeQuotaTracker(PoolMm + 68, v3, 0);
  *(_QWORD *)(v7 + 16) = -2LL;
  v8 = 4;
  *(_QWORD *)(v6 + 88) = a1[9];
  *(_QWORD *)(v6 + 80) = a1[10];
  v9 = *((_DWORD *)a1 + 29);
  if ( v9 != 1 )
  {
    v8 = 0;
  }
  v10 = *(_DWORD *)(v6 + 48) ^ ((unsigned __int16)*(_DWORD *)(v6 + 48) ^ (unsigned __int16)(32 * *((_DWORD *)a1 + 8))) & 0x3E0;
  *(_DWORD *)(v6 + 48) = v10;
  *(_DWORD *)(v6 + 48) = v10 ^ (v10 ^ (*(_DWORD *)(v1 + 48) << 10)) & 0x1FC00;
  v11 = a1[3];
  if ( *(_QWORD *)(v11 + 64) )
  {
    if ( (*(_DWORD *)(v1 + 40) & 0x20002000) == 0 )
    {
      v8 = 6;
      if ( v9 != 1 )
      {
        v8 = 2;
      }
    }
  }
  *((_DWORD *)a1 + 28) = v8;
  *(_QWORD *)(v6 + 40) = 0LL;
  if ( (*(_DWORD *)(v1 + 60) & 0x4000000) != 0 )
  {
    PlaceholderStorage = MiCreatePlaceholderStorage(*(_QWORD *)(v1 + 88), v6);
    if ( PlaceholderStorage < 0 )
    {
      ExFreePoolWithTag((PVOID)v6, 0);
      return (unsigned int)PlaceholderStorage;
    }
  }
  v12 = a1[1];
  a1[13] = v6;
  v13 = (__int64 *)a1[10];
  v14 = *(_QWORD *)(v12 + 40);
  if ( (v14 & 3) != 0 )
  {
    v15 = (void *)(v14 & 0xFFFFFFFFFFFFFFFCuLL);
    ObfReferenceObjectWithTag(v15, 'cSmM');
  }
  else
  {
    v15 = 0LL;
  }
  *(_QWORD *)(v6 + 136) = v15;
  if ( (*(_DWORD *)(v1 + 40) & 0x20000000) != 0 )
  {
    if ( *(_QWORD *)(v11 + 64) )
    {
      v19 = MiIncrementLargeSubsections(v13, a1[12]);
      if ( v19 > 1 )
      {
        return 3221226016LL;
      }
      *((_DWORD *)a1 + 14) |= 2u;
      v18 = 393216;
      if ( v19 == 1 )
      {
        v18 = 0x40000;
      }
    }
    else
    {
      v18 = 0x40000;
    }
    *(_DWORD *)(v6 + 48) = v18 | *(_DWORD *)(v6 + 48) & 0xFFF9FFFF;
  }
  if ( *(_DWORD *)(v1 + 48) )
  {
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v1 + 88) + 1040LL) + 1188LL) = 1;
  }
  return 0LL;
}
