/*
 * XREFs of MiQueueCoreWorkingSetEntries
 * Callers:
 *     MiResolveTransitionFault
 * Callees:
 *     MiAddWorkingSetEntries
 *     MiEmptyDeferredWorkingSetEntries
 */

__int64 __fastcall MiQueueCoreWorkingSetEntries(__int64 a1, unsigned int a2, __int64 a3)
{
  char v5; // cl
  int v7; // eax
  char v8; // cl
  __int64 v9; // rcx
  unsigned __int64 v10; // r10
  char v11; // r9
  __int16 v12; // ax
  char v14; // al
  char v15; // cl
  char v16; // al

  v5 = *(_BYTE *)(a1 + 13);
  if ( (v5 & 9) != 8 || (v5 & 4) != 0 )
  {
    return 0LL;
  }
  v7 = *(unsigned __int16 *)(a1 + 10);
  if ( (_WORD)v7 )
  {
    if ( v7 + *(unsigned __int16 *)(a1 + 8) != ((a2 >> 3) & 0x1FF) )
    {
      MiEmptyDeferredWorkingSetEntries(a1);
      goto LABEL_10;
    }
    v8 = *(_BYTE *)(a1 + 13) & 2;
    if ( *(__int64 *)(a3 + 40) < 0 )
    {
      if ( !v8 )
      {
        goto LABEL_10;
      }
      v9 = *(_QWORD *)a1;
      v10 = ((unsigned __int64)*(unsigned __int16 *)(a1 + 8) << 12)
          + ((__int64)(*(_QWORD *)(a1 + 16) << 25) >> 16 << 25 >> 16);
      if ( v10 < 0xFFFFF68000000000uLL || v10 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        v11 = 7;
      }
      else
      {
        v11 = 2;
        if ( (*(_DWORD *)(v9 + 184) & 0xF) == 0 )
        {
          v11 = 6;
        }
      }
      goto LABEL_9;
    }
    if ( !v8 )
    {
      v9 = *(_QWORD *)a1;
      v10 = ((unsigned __int64)*(unsigned __int16 *)(a1 + 8) << 12)
          + ((__int64)(*(_QWORD *)(a1 + 16) << 25) >> 16 << 25 >> 16);
      if ( v10 < 0xFFFFF68000000000uLL || v10 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        v11 = 5;
      }
      else
      {
        v11 = 0;
        if ( (*(_DWORD *)(v9 + 184) & 0xF) == 0 )
        {
          v11 = 4;
        }
      }
LABEL_9:
      MiAddWorkingSetEntries(v9, v10, *(unsigned __int16 *)(a1 + 10), v11);
      *(_WORD *)(a1 + 10) = 0;
    }
  }
LABEL_10:
  v12 = *(_WORD *)(a1 + 10);
  if ( v12 )
  {
    *(_WORD *)(a1 + 10) = v12 + 1;
  }
  else
  {
    *(_WORD *)(a1 + 10) = 1;
    *(_WORD *)(a1 + 8) = (a2 >> 3) & 0x1FF;
    v14 = *(_BYTE *)(a1 + 13);
    v15 = v14 & 0xFD;
    v16 = v14 | 2;
    if ( *(__int64 *)(a3 + 40) >= 0 )
    {
      v15 = v16;
    }
    *(_BYTE *)(a1 + 13) = v15;
  }
  return 1LL;
}
