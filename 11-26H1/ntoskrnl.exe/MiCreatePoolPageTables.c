/*
 * XREFs of MiCreatePoolPageTables
 * Callers:
 *     MiCommitPoolMemory
 * Callees:
 *     MiMakeZeroedPageTablesEx
 */

__int64 __fastcall MiCreatePoolPageTables(__int64 a1, __int64 a2)
{
  __int16 v3; // r9
  int v4; // r8d
  unsigned __int64 v5; // rdx

  v3 = *(_WORD *)(a1 + 100) & 4;
  v4 = v3 != 0 ? 514 : 512;
  if ( *(_BYTE *)(a1 + 102) == 2 )
  {
    v4 = v3 != 0 ? 4610 : 4608;
  }
  v5 = a2 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
  if ( v5 > *(_QWORD *)(a1 + 80) )
  {
    v5 = *(_QWORD *)(a1 + 80);
  }
  return MiMakeZeroedPageTablesEx(a2, v5, v4, *(_DWORD *)(a1 + 64), *(_DWORD *)(a1 + 96) + 1);
}
