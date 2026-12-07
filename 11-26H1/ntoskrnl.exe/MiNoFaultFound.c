/*
 * XREFs of MiNoFaultFound
 * Callers:
 *     MiLargePageFault
 *     MiRaisedIrqlFault
 *     MiSystemFault
 *     MiValidFault
 * Callees:
 *     MiFlushSingleTbEntry
 */

_BOOL8 __fastcall MiNoFaultFound(
        __int64 a1,
        volatile signed __int64 *a2,
        unsigned __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  BOOL v6; // ebx
  int v7; // edi
  signed __int64 v9; // r10
  int v10; // r8d

  v6 = 0;
  v7 = 0;
  v9 = a6;
  if ( (a6 & 0x20) != 0 )
  {
    v10 = 0;
    if ( (MiFlags & 0x400) == 0 )
    {
      v6 = (MiFlags & 0x800) == 0;
    }
  }
  else
  {
    v10 = 4;
    if ( (*(_BYTE *)(a1 + 69) & 0x20) == 0 )
    {
      v9 = a6 | 0x20;
      v7 = 1;
    }
  }
  if ( (*(_QWORD *)(a1 + 8) & 2) == 0 )
  {
LABEL_5:
    if ( !v7 )
    {
      goto LABEL_18;
    }
    goto LABEL_6;
  }
  if ( (v9 & 0x40) != 0 )
  {
    if ( (v9 & 2) != 0 )
    {
      goto LABEL_5;
    }
    v6 = 1;
  }
  else
  {
    if ( (v9 & 2) != 0 )
    {
      goto LABEL_5;
    }
    if ( (MiFlags & 0x400) == 0 && (MiFlags & 0x800) == 0 )
    {
      v6 = 1;
    }
  }
  v10 |= 0x10u;
  v9 |= 0x42uLL;
LABEL_6:
  if ( (MiFlags & 0x8000000) != 0 )
  {
    _mm_lfence();
  }
  if ( a6 != _InterlockedCompareExchange64(a2, v9, a6) )
  {
    return 0LL;
  }
LABEL_18:
  if ( v6
    && (*(_BYTE *)(a1 + 69) & 0x10) == 0
    && ((a4 & 1) == 0 || *(_BYTE *)(a4 & 0xFFFFFFFFFFFFFFFEuLL) != 5)
    && (MiFlags & 0x400) == 0
    && (MiFlags & 0x800) == 0 )
  {
    if ( !v10 )
    {
      v10 = 128;
    }
    MiFlushSingleTbEntry(a3, a5, v10);
  }
  return v6;
}
