/*
 * XREFs of IppPruneNeighborSetUnderLock @ 0x14011D850
 * Callers:
 *     IppInsertNeighbor @ 0x14001B2E0 (IppInsertNeighbor.c)
 *     IppPruneNeighborSet @ 0x14001B5A4 (IppPruneNeighborSet.c)
 * Callees:
 *     IppDeleteNeighbor @ 0x14001A9A4 (IppDeleteNeighbor.c)
 *     IppNeighborSetNeedsPruning @ 0x14001CE24 (IppNeighborSetNeedsPruning.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x14009AD60 (IppNeighborSetStartOrContinueTimer.c)
 */

void __fastcall IppPruneNeighborSetUnderLock(__int64 a1, unsigned int a2, char a3)
{
  __int64 v4; // rsi
  unsigned int v5; // ebp
  unsigned int v6; // r10d
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  unsigned int v10; // r10d
  _QWORD *v11; // rax
  unsigned int v12; // r15d
  char *v13; // rcx
  _QWORD *v14; // r13
  _QWORD *v15; // r12
  __int64 *v16; // rax
  __int64 v17; // rcx
  char *v18; // [rsp+20h] [rbp-58h]
  unsigned int v19; // [rsp+80h] [rbp+8h]
  unsigned int v22; // [rsp+98h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 344);
  v5 = a3 != 0 ? 1000 : 10;
  v19 = *(_DWORD *)(v4 + 88);
  if ( IppNeighborSetNeedsPruning(a1 + 312) )
  {
    v7 = (_QWORD *)(v4 + 72);
    v8 = *(_QWORD **)(v4 + 72);
    if ( v8 == (_QWORD *)(v4 + 72) )
    {
      v8 = *(_QWORD **)(v4 + 56);
    }
    else
    {
      if ( (_QWORD *)v8[1] != v7 || (v9 = *(_QWORD **)(v4 + 80), (_QWORD *)*v9 != v7) )
LABEL_5:
        __fastfail(3u);
      *v9 = v8;
      v8[1] = v9;
      *(_QWORD *)(v4 + 80) = v7;
      *v7 = v7;
    }
    v10 = v6 >> 1;
    v11 = (_QWORD *)(v4 + 56);
    v22 = v10;
    v12 = 0;
    do
    {
      if ( v8 == v11 )
        goto LABEL_15;
      v13 = (char *)(v8 - 8);
      ++v12;
      v14 = v8;
      v15 = v8;
      v18 = (char *)(v8 - 8);
      v8 = (_QWORD *)*v8;
      if ( a3 && v12 == v5 && v19 > v10 )
      {
        v12 &= -(KeShouldYieldProcessor() != 0);
        v13 = v18;
      }
      if ( *(v15 - 7) == a1
        && v14[4] == 1LL
        && (_QWORD *)v14[6] == v14 + 6
        && (*(_DWORD *)(v4 + 88) > *(_DWORD *)(v4 + 92)
         || *(_DWORD *)(a1 + 316) > *(_DWORD *)(a1 + 320) && a2 - *((_DWORD *)v14 + 10) > 0x3C) )
      {
        IppDeleteNeighbor(v13, 1);
      }
      v10 = v22;
      v11 = (_QWORD *)(v4 + 56);
    }
    while ( v12 < v5 );
    if ( v8 != (_QWORD *)(v4 + 56) )
    {
      v16 = (__int64 *)v8[1];
      v17 = *v16;
      if ( *(__int64 **)(*v16 + 8) != v16 )
        goto LABEL_5;
      *v7 = v17;
      *(_QWORD *)(v4 + 80) = v16;
      *(_QWORD *)(v17 + 8) = v7;
      *v16 = (__int64)v7;
    }
LABEL_15:
    if ( a3 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22848LL);
      ++IppTimerProtocolTimersProcessed;
    }
    IppNeighborSetStartOrContinueTimer(a1 + 312, a2);
  }
}
