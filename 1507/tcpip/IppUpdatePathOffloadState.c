/*
 * XREFs of IppUpdatePathOffloadState @ 0x1C0163858
 * Callers:
 *     IppUpdatePathOffloadStateWorker @ 0x1C0163920 (IppUpdatePathOffloadStateWorker.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppGetNeighborFromPath @ 0x1C015C790 (IppGetNeighborFromPath.c)
 *     IppChangePathOffloadMappingHelper @ 0x1C0162C9C (IppChangePathOffloadMappingHelper.c)
 *     IppInvalidatePathOffloadHelper @ 0x1C016314C (IppInvalidatePathOffloadHelper.c)
 *     IppIsPathOffloadable @ 0x1C016318C (IppIsPathOffloadable.c)
 *     IppUpdatePathOffloadHelper @ 0x1C0163770 (IppUpdatePathOffloadHelper.c)
 */

__int64 __fastcall IppUpdatePathOffloadState(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rsi
  int v4; // r9d
  signed __int32 v5; // r9d
  unsigned int v6; // ebx
  unsigned int v7; // ebx
  int v8; // ebx
  PSLIST_ENTRY v9; // rax

  result = IppGetNeighborFromPath(a1);
  v3 = result;
  while ( 1 )
  {
    v4 = *(_DWORD *)(a1 + 96);
    if ( (v4 & 7) != 2 || (v4 & 8) == 0 )
      break;
    if ( IppIsPathOffloadable(a1, v3) )
    {
      if ( v3 == *(_QWORD *)(a1 + 104) )
        v6 = v5 & 0xFFFFFFF8 | 4;
      else
        v6 = v5 & 0xFFFFFFF8 | 5;
    }
    else
    {
      v6 = v5 & 0xFFFFFFF8 | 6;
    }
    v7 = v6 & 0xFFFFFFF7;
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 96), v7, v5);
    if ( v5 == (_DWORD)result )
    {
      v8 = v7 & 7;
      if ( v8 == 5 )
      {
        result = IppChangePathOffloadMappingHelper(a1);
      }
      else
      {
        v9 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 64));
        if ( v8 == 4 )
          result = IppUpdatePathOffloadHelper(a1, v3, (__int64)&v9[-2]);
        else
          result = IppInvalidatePathOffloadHelper(a1, (__int64)&v9[-2]);
      }
      break;
    }
  }
  if ( v3 )
    return IppDereferenceNeighbor(v3);
  return result;
}
