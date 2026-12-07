/*
 * XREFs of MiReserveUserMemoryPrepare
 * Callers:
 *     MiReserveUserMemory
 * Callees:
 *     ExAllocatePoolMm
 *     MiArbitraryCodeBlocked
 *     MiCreateLargePageEvent
 *     MiCreatePlaceholderStorage
 *     MiCreateRotateView
 *     MiCreateUserPhysicalView
 *     MiCreateWriteWatchView
 *     MiGetProcessPartition
 *     MiInitializeQuotaTracker
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiReserveUserMemoryPrepare(__int64 *a1)
{
  _WORD **v1; // r12
  __int64 v3; // rdi
  __int64 v4; // rcx
  unsigned int v5; // r14d
  unsigned __int64 v6; // r15
  __int64 v7; // r13
  _BOOL8 v8; // rbp
  int CurrentProcessorColor; // eax
  _BYTE *PoolMm; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  unsigned __int64 v13; // r15
  int v14; // ecx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // r8d
  int v18; // ecx
  __int64 v19; // r15
  int v20; // eax
  int v21; // ebp
  unsigned int v22; // ecx
  __int64 result; // rax
  int v24; // eax

  v1 = (_WORD **)a1[1];
  if ( v1 == (_WORD **)1 )
  {
    return 3221225485LL;
  }
  v3 = *a1;
  a1[3] = *(_QWORD *)(*(_QWORD *)(*a1 + 88) + 1040LL) + 896LL;
  v4 = *(_QWORD *)(v3 + 8) - *(_QWORD *)v3 + 1LL;
  if ( v4 == *(_QWORD *)(v3 + 24) )
  {
    *((_DWORD *)a1 + 5) |= 8u;
  }
  if ( (*(_DWORD *)(v3 + 44) & 0x88) != 0 )
  {
    return 3221225541LL;
  }
  v5 = *((_DWORD *)a1 + 4);
  if ( ((*(_DWORD *)(v3 + 60) & 0x20000000) == 0 || (MiFlags & 0x200000) != 0) && (v5 & 2) != 0 )
  {
    result = MiArbitraryCodeBlocked(*(_QWORD *)(v3 + 96));
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  v6 = *(_QWORD *)(v3 + 24);
  v7 = *(_QWORD *)(v3 + 88);
  v8 = (v6 & 0xFFF) != 0;
  CurrentProcessorColor = MmGetCurrentProcessorColor(v4);
  PoolMm = ExAllocatePoolMm(64LL, 72LL, 1399087446LL, CurrentProcessorColor | 0x80000000);
  v11 = (__int64)PoolMm;
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  MiInitializeQuotaTracker(PoolMm + 68, v7, 0);
  a1[4] = v12;
  *(_QWORD *)(v12 + 16) = -2LL;
  *(_QWORD *)(v12 + 40) = 0LL;
  v13 = v6 >> 12;
  v14 = (*(_DWORD *)(v12 + 48) | 0x80000) ^ (*(_WORD *)(v12 + 48) ^ (unsigned __int16)(32 * v5)) & 0x3E0;
  *(_DWORD *)(v11 + 48) = v14;
  if ( (*(_DWORD *)(v3 + 112) & 0x100LL) != 0 )
  {
    v14 |= 0x8000000u;
    *(_DWORD *)(v11 + 48) = v14;
  }
  *(_DWORD *)(v11 + 48) = v14 ^ (v14 ^ (*(_DWORD *)(v3 + 48) << 10)) & 0x1FC00;
  if ( *(_DWORD *)(v3 + 48) )
  {
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v3 + 88) + 1040LL) + 1188LL) = 1;
  }
  if ( (*(_DWORD *)(v3 + 40) & 0x1000) != 0 )
  {
    *(_DWORD *)(v11 + 48) |= 0x400000u;
    v15 = v13 + v8;
  }
  else
  {
    v15 = 0LL;
  }
  if ( (*(_DWORD *)(v3 + 60) & 0x40000000) != 0 )
  {
    *(_DWORD *)(v11 + 48) |= 0x1000000u;
  }
  v16 = *(_DWORD *)(v3 + 60);
  if ( (v16 & 1) != 0 )
  {
    v15 = 0x7FFFFFFFELL;
  }
  else if ( (v16 & 0x8000000) != 0 )
  {
    v15 = 0x7FFFFFFFDLL;
  }
  *(_DWORD *)(v11 + 52) = v15;
  *(_BYTE *)(v11 + 34) = BYTE4(v15);
  *((_WORD *)a1 + 32) = *(_WORD *)MiGetProcessPartition(*(_QWORD *)(v3 + 88));
  v18 = *(_DWORD *)(v3 + 40);
  v19 = *(_QWORD *)(v3 + 112);
  v20 = v18 & 0x20400000;
  if ( (v18 & 0x20400000) != 0x20000000 )
  {
    if ( v20 == 541065216 )
    {
      v21 = 1;
      if ( (v19 & 2) != 0 )
      {
        *((_DWORD *)a1 + 5) |= 0x10u;
      }
      goto LABEL_23;
    }
    v21 = 0;
    if ( v20 != v17 )
    {
      if ( (v18 & 0x800000) != 0 )
      {
        result = MiCreateRotateView(*(_QWORD *)(v3 + 88), v11);
        if ( (int)result < 0 )
        {
          return result;
        }
        *(_DWORD *)(v11 + 48) = *(_DWORD *)(v11 + 48) & 0xFFFFFFE3 | 0x10;
      }
      goto LABEL_23;
    }
    if ( v5 >> 3 != 2 )
    {
      v24 = v5 & 7;
      if ( v24 == 4 || v24 == 1 )
      {
        if ( MiCreateUserPhysicalView(*(_QWORD *)(v3 + 88), v11, v5, (_QWORD *)v3, (_WORD *)a1 + 32) >= 0 )
        {
          *(_DWORD *)(v11 + 48) = *(_DWORD *)(v11 + 48) & 0xFF7FFFE3 | 0xC;
          *(_DWORD *)(v3 + 60) |= 4u;
          goto LABEL_23;
        }
        return 3221225626LL;
      }
    }
    return 3221225541LL;
  }
  *((_DWORD *)a1 + 5) |= 0x10u;
  v21 = ((v19 & 0x10) != 0) + 2;
LABEL_23:
  if ( (*((_DWORD *)a1 + 5) & 0x10) != 0 )
  {
    result = MiCreateLargePageEvent(*(_QWORD *)(v3 + 88), v11, v1);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( v1 )
    {
      *((_WORD *)a1 + 32) = **v1;
    }
    if ( (v19 & 0x1A) != 0 )
    {
      *(_DWORD *)(v11 + 48) |= 0x200000u;
    }
  }
  v22 = (v21 << 17) | *(_DWORD *)(v11 + 48) & 0xFFF9FFFF;
  *(_DWORD *)(v11 + 48) = v22;
  if ( (*(_DWORD *)(v3 + 40) & 0x200000) != 0 )
  {
    result = MiCreateWriteWatchView(*(_QWORD *)(v3 + 88), v11);
    if ( (int)result < 0 )
    {
      return result;
    }
    *(_DWORD *)(v11 + 48) |= 0x100000u;
    v22 = *(_DWORD *)(v11 + 48);
  }
  if ( (v19 & 0x80u) != 0LL )
  {
    *(_DWORD *)(v11 + 48) = v22 | 0x4000000;
  }
  if ( (*(_DWORD *)(v3 + 60) & 0x4000000) == 0 )
  {
    return 0LL;
  }
  result = MiCreatePlaceholderStorage(*(_QWORD *)(v3 + 88), v11);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)a1 + 5) |= 4u;
    return 0LL;
  }
  return result;
}
