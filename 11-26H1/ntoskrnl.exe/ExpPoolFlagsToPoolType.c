/*
 * XREFs of ExpPoolFlagsToPoolType
 * Callers:
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPoolShortLived
 *     ExAllocateHeapSpecialPool
 *     ExFreeHeapPool
 *     ExInsertPoolTag
 *     ExpAllocatePoolWithTagFromNode
 *     ExpFreeHeapSpecialPool
 *     ExpInsertPoolTracker
 *     ExPoolCleanupExpansionTable
 *     ExpRemovePoolTracker
 *     ExRemovePoolTag
 *     VerifierExAllocatePool2
 *     VfHandlePoolAlloc
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpPoolFlagsToPoolType(__int64 a1, int a2, int *a3, _BYTE *a4, _BYTE *a5)
{
  int v6; // ecx
  int v8; // edx
  int v9; // ecx
  int v10; // ebx
  int v11; // ecx
  int v12; // edx

  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  if ( (a1 & 0xFFFFF000) != 0 )
  {
    return 3221225485LL;
  }
  v6 = a1 & 0x10;
  if ( v6 )
  {
    if ( !a2 )
    {
      return 3221225485LL;
    }
  }
  switch ( a1 & 0x1C0 )
  {
    case 64LL:
      v8 = 512;
      break;
    case 128LL:
      v8 = 0;
      break;
    case 256LL:
      v8 = 1;
      if ( v6 )
      {
        v8 = -2147483647;
      }
      break;
    default:
      return 3221225485LL;
  }
  v9 = v8 | 0x20;
  if ( (a1 & 4) == 0 )
  {
    v9 = v8;
  }
  v10 = v9 | 0x400;
  if ( (a1 & 2) != 0 )
  {
    v10 = v9;
  }
  if ( (a1 & 0x100000629LL) != 0 )
  {
    v11 = v10 | 4;
    if ( (a1 & 8) == 0 )
    {
      v11 = v10;
    }
    v12 = v11 | 0x80;
    if ( (a1 & 0x200) == 0 )
    {
      v12 = v11;
    }
    v10 = v12 | 0x40;
    if ( (a1 & 0x400) == 0 )
    {
      v10 = v12;
    }
    if ( (a1 & 1) != 0 )
    {
      *a4 = 1;
      if ( (a1 & 0x20) == 0 )
      {
        v10 |= 8u;
      }
    }
    else if ( (a1 & 0x20) != 0 )
    {
      v10 |= 0x10u;
    }
    if ( (a1 & 0x100000000LL) != 0 )
    {
      *a5 = 1;
    }
  }
  *a3 = v10;
  return 0LL;
}
