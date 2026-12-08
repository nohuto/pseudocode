/*
 * XREFs of MiWalkLeap
 * Callers:
 *     MiComputePxeWalkAction
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     MiGetNextVad
 *     MiPeriodicGoodCitizen
 *     MiUnlockVadTree
 */

__int64 __fastcall MiWalkLeap(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v4; // r12
  unsigned __int64 i; // rsi
  unsigned __int64 j; // rdi
  _DWORD *v8; // rcx
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  _KPROCESS *Process; // r9
  unsigned __int64 Flink; // rbx
  unsigned __int64 v13; // r8
  int v14; // ebp
  int v15; // ecx
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rdx
  unsigned int v18; // r8d
  __int64 v19; // rdi
  int v21; // ecx

  v4 = a3;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 184LL) & 0xF) != 0 )
  {
    return 2LL;
  }
  for ( i = a2; i >= 0xFFFFF68000000000uLL; i = (__int64)(i << 25) >> 16 )
  {
    if ( i > 0xFFFFF6FFFFFFFFFFuLL )
    {
      break;
    }
  }
  for ( j = a2; j >= 0xFFFFF68000000000uLL; j = (__int64)(j << 25) >> 16 )
  {
    if ( j > 0xFFFFF6FFFFFFFFFFuLL )
    {
      break;
    }
  }
  v8 = (_DWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[8] + 1;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v8);
    v9 = *v8 & 0x7FFFFFFF;
    while ( 1 )
    {
      v10 = v9;
      v9 = _InterlockedCompareExchange(v8, v9 + 1, v9);
      if ( v10 == v9 )
      {
        break;
      }
      if ( v9 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire(v8, 0xFFu);
        break;
      }
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v8, 0xFFu);
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  Flink = (unsigned __int64)Process[3].Header.WaitListHead.Flink;
  if ( !Flink )
  {
    goto LABEL_28;
  }
  v13 = j >> 12;
  if ( j >> 12 >= (*(unsigned int *)(Flink + 24) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 32) << 32))
    && v13 <= (*(unsigned int *)(Flink + 28) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 33) << 32)) )
  {
    goto LABEL_21;
  }
  Flink = *(_QWORD *)&Process[3].Header.Lock;
  if ( Flink )
  {
    do
    {
      if ( v13 > (*(unsigned int *)(Flink + 28) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 33) << 32)) )
      {
        Flink = *(_QWORD *)(Flink + 8);
      }
      else
      {
        if ( v13 >= (*(unsigned int *)(Flink + 24) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 32) << 32)) )
        {
          break;
        }
        Flink = *(_QWORD *)Flink;
      }
    }
    while ( Flink );
    if ( Flink )
    {
      Process[3].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)Flink;
LABEL_21:
      v14 = 0;
      do
      {
        v15 = *(_DWORD *)(Flink + 48);
        if ( (*(_BYTE *)(Flink + 48) & 0x1C) != 0xC
          && (v15 & 0x1C) != 4
          && ((v15 & 0x80000) == 0 || (v15 & 0x200000) == 0 && (v15 & 0x40000) == 0)
          && (v15 & 0x1C) != 0x14 )
        {
          break;
        }
        ++v14;
        j = ((*(unsigned int *)(Flink + 28) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 33) << 32)) << 12) | 0xFFF;
        if ( !(_BYTE)v14 && MiPeriodicGoodCitizen((int *)a1, a2, 0) )
        {
          break;
        }
        Flink = MiGetNextVad(Flink);
      }
      while ( Flink );
    }
  }
LABEL_28:
  MiUnlockVadTree(1, 0x11u);
  if ( i == j )
  {
    return 2LL;
  }
  v16 = ((j >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( (int)v4 > 0 )
  {
    v21 = v4;
    do
    {
      v16 = ((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      --v21;
    }
    while ( v21 );
  }
  v17 = v16 + 8;
  v18 = *(_QWORD *)(a1 + 8 * v4 + 128) < v16 + 8 ? 4 : 0;
  if ( ((a2 >> 9) & 0x7FFFFFFFF8LL) != ((v16 >> 9) & 0x7FFFFFFFF8LL) )
  {
    for ( ; v17 >= 0xFFFFF68000000000uLL; v17 = (__int64)(v17 << 25) >> 16 )
    {
      if ( v17 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        break;
      }
    }
    *(_QWORD *)(a1 + 80) = v17;
    v16 = a2 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
  }
  v19 = v16 + 8;
  for ( *(_QWORD *)(a1 + 8 * v4 + 96) = v19; (_DWORD)v4; *(_QWORD *)(a1 + 8LL * (int)v4 + 96) = v19 )
  {
    LODWORD(v4) = v4 - 1;
    v19 = v19 << 25 >> 16;
  }
  *(_DWORD *)(a1 + 12) = 0;
  return v18;
}
