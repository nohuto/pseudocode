/*
 * XREFs of MiGetUltraPage
 * Callers:
 *     MiReplenishUltraPageTables
 * Callees:
 *     MiGetPage
 *     MiGetSlabPage
 */

__int64 __fastcall MiGetUltraPage(__int64 a1, char a2)
{
  int v2; // ebx
  unsigned int v4; // ebx
  __int64 result; // rax
  __int64 SlabPage; // rcx
  int v7; // r9d

  v2 = *(_DWORD *)(a1 + 8);
  v4 = (unsigned __int8)_InterlockedExchangeAdd(*(volatile signed __int32 **)a1, 1u) ^ v2 & 0xFFF7FF00 | 0x40000;
  if ( (a2 & 8) != 0 )
  {
    v7 = 28;
    if ( (a2 & 4) == 0 )
    {
      v7 = 12;
    }
    SlabPage = MiGetSlabPage((_EX_RUNDOWN_REF *)&MiSystemPartition, 7, v4, v7, 0LL, 0);
    if ( SlabPage != -1 )
    {
      goto LABEL_3;
    }
  }
  result = MiGetPage((__int64)&MiSystemPartition, v4, (unsigned int)((a2 & 4) != 0) + 176);
  SlabPage = result;
  if ( result != -1 )
  {
LABEL_3:
    *(_QWORD *)(48 * SlabPage - 0x21FFFFFFFFF0LL) = 0LL;
    return SlabPage;
  }
  return result;
}
