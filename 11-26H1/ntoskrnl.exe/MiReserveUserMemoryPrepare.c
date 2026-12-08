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
  unsigned int v4; // r14d
  unsigned __int64 v5; // r15
  __int64 v6; // r13
  _BOOL8 v7; // rbp
  int CurrentProcessorColor; // eax
  _BYTE *PoolMm; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  unsigned __int64 v12; // r15
  int v13; // ecx
  __int64 v14; // rcx
  int v15; // eax
  int v16; // r8d
  int v17; // ecx
  __int64 v18; // r15
  int v19; // eax
  int v20; // ebp
  unsigned int v21; // ecx
  __int64 result; // rax
  int v23; // eax

  v1 = (_WORD **)a1[1];
  if ( v1 == (_WORD **)1 )
  {
    return 3221225485LL;
  }
  v3 = *a1;
  a1[3] = *(_QWORD *)(*(_QWORD *)(*a1 + 88) + 1040LL) + 896LL;
  if ( *(_QWORD *)(v3 + 8) - *(_QWORD *)v3 + 1LL == *(_QWORD *)(v3 + 24) )
  {
    *((_DWORD *)a1 + 5) |= 8u;
  }
  if ( (*(_DWORD *)(v3 + 44) & 0x88) != 0 )
  {
    return 3221225541LL;
  }
  v4 = *((_DWORD *)a1 + 4);
  if ( ((*(_DWORD *)(v3 + 60) & 0x20000000) == 0 || (MiFlags & 0x200000) != 0) && (v4 & 2) != 0 )
  {
    result = MiArbitraryCodeBlocked(*(_QWORD *)(v3 + 96));
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  v5 = *(_QWORD *)(v3 + 24);
  v6 = *(_QWORD *)(v3 + 88);
  v7 = (v5 & 0xFFF) != 0;
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = ExAllocatePoolMm(64LL, 72LL, 1399087446LL, CurrentProcessorColor | 0x80000000);
  v10 = (__int64)PoolMm;
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  MiInitializeQuotaTracker(PoolMm + 68, v6, 0);
  a1[4] = v11;
  *(_QWORD *)(v11 + 16) = -2LL;
  *(_QWORD *)(v11 + 40) = 0LL;
  v12 = v5 >> 12;
  v13 = (*(_DWORD *)(v11 + 48) | 0x80000) ^ (*(_WORD *)(v11 + 48) ^ (unsigned __int16)(32 * v4)) & 0x3E0;
  *(_DWORD *)(v10 + 48) = v13;
  if ( (*(_DWORD *)(v3 + 112) & 0x100LL) != 0 )
  {
    v13 |= 0x8000000u;
    *(_DWORD *)(v10 + 48) = v13;
  }
  *(_DWORD *)(v10 + 48) = v13 ^ (v13 ^ (*(_DWORD *)(v3 + 48) << 10)) & 0x1FC00;
  if ( *(_DWORD *)(v3 + 48) )
  {
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v3 + 88) + 1040LL) + 1188LL) = 1;
  }
  if ( (*(_DWORD *)(v3 + 40) & 0x1000) != 0 )
  {
    *(_DWORD *)(v10 + 48) |= 0x400000u;
    v14 = v12 + v7;
  }
  else
  {
    v14 = 0LL;
  }
  if ( (*(_DWORD *)(v3 + 60) & 0x40000000) != 0 )
  {
    *(_DWORD *)(v10 + 48) |= 0x1000000u;
  }
  v15 = *(_DWORD *)(v3 + 60);
  if ( (v15 & 1) != 0 )
  {
    v14 = 0x7FFFFFFFELL;
  }
  else if ( (v15 & 0x8000000) != 0 )
  {
    v14 = 0x7FFFFFFFDLL;
  }
  *(_DWORD *)(v10 + 52) = v14;
  *(_BYTE *)(v10 + 34) = BYTE4(v14);
  *((_WORD *)a1 + 32) = *(_WORD *)MiGetProcessPartition(*(_QWORD *)(v3 + 88));
  v17 = *(_DWORD *)(v3 + 40);
  v18 = *(_QWORD *)(v3 + 112);
  v19 = v17 & 0x20400000;
  if ( (v17 & 0x20400000) != 0x20000000 )
  {
    if ( v19 == 541065216 )
    {
      v20 = 1;
      if ( (v18 & 2) != 0 )
      {
        *((_DWORD *)a1 + 5) |= 0x10u;
      }
      goto LABEL_23;
    }
    v20 = 0;
    if ( v19 != v16 )
    {
      if ( (v17 & 0x800000) != 0 )
      {
        result = MiCreateRotateView(*(_QWORD *)(v3 + 88), v10);
        if ( (int)result < 0 )
        {
          return result;
        }
        *(_DWORD *)(v10 + 48) = *(_DWORD *)(v10 + 48) & 0xFFFFFFE3 | 0x10;
      }
      goto LABEL_23;
    }
    if ( v4 >> 3 != 2 )
    {
      v23 = v4 & 7;
      if ( v23 == 4 || v23 == 1 )
      {
        if ( MiCreateUserPhysicalView(*(_QWORD *)(v3 + 88), v10, v4, (_QWORD *)v3, (_WORD *)a1 + 32) >= 0 )
        {
          *(_DWORD *)(v10 + 48) = *(_DWORD *)(v10 + 48) & 0xFF7FFFE3 | 0xC;
          *(_DWORD *)(v3 + 60) |= 4u;
          goto LABEL_23;
        }
        return 3221225626LL;
      }
    }
    return 3221225541LL;
  }
  *((_DWORD *)a1 + 5) |= 0x10u;
  v20 = ((v18 & 0x10) != 0) + 2;
LABEL_23:
  if ( (*((_DWORD *)a1 + 5) & 0x10) != 0 )
  {
    result = MiCreateLargePageEvent(*(_QWORD *)(v3 + 88), v10, v1);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( v1 )
    {
      *((_WORD *)a1 + 32) = **v1;
    }
    if ( (v18 & 0x1A) != 0 )
    {
      *(_DWORD *)(v10 + 48) |= 0x200000u;
    }
  }
  v21 = (v20 << 17) | *(_DWORD *)(v10 + 48) & 0xFFF9FFFF;
  *(_DWORD *)(v10 + 48) = v21;
  if ( (*(_DWORD *)(v3 + 40) & 0x200000) != 0 )
  {
    result = MiCreateWriteWatchView(*(_QWORD *)(v3 + 88), v10);
    if ( (int)result < 0 )
    {
      return result;
    }
    *(_DWORD *)(v10 + 48) |= 0x100000u;
    v21 = *(_DWORD *)(v10 + 48);
  }
  if ( (v18 & 0x80u) != 0LL )
  {
    *(_DWORD *)(v10 + 48) = v21 | 0x4000000;
  }
  if ( (*(_DWORD *)(v3 + 60) & 0x4000000) == 0 )
  {
    return 0LL;
  }
  result = MiCreatePlaceholderStorage(*(_QWORD *)(v3 + 88), v10);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)a1 + 5) |= 4u;
    return 0LL;
  }
  return result;
}
