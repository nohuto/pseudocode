/*
 * XREFs of PopCompressHiberBlocks
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PopAddPagesToCompressedPageSet
 *     PopCountDataAsProduced
 *     PopGetNextTable
 */

__int64 __fastcall PopCompressHiberBlocks(_BYTE *a1, __int64 a2, char a3)
{
  char *v6; // r9
  char *v7; // rax
  __int64 NextTable; // rax
  int v9; // esi
  ULONG v11[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[24]; // [rsp+50h] [rbp-B0h] BYREF
  char *v13; // [rsp+68h] [rbp-98h]
  char v14[128]; // [rsp+100h] [rbp+0h] BYREF

  memset_0(v12, 0, 0xB0uLL);
  v11[0] = 0;
  while ( 1 )
  {
    NextTable = PopGetNextTable((__int64)a1, (unsigned __int64)v11, (__int64)v14, (__int64)v12, a3, *(_QWORD *)(a2 + 8));
    v9 = NextTable;
    if ( !NextTable )
    {
      break;
    }
    v6 = v13;
    *(_QWORD *)(a2 + 56) += NextTable;
    v7 = PopAddPagesToCompressedPageSet(a1, a2, v11, v6, a3, NextTable, 0LL);
    PopCountDataAsProduced(a2, v7, (char *)v11, v14, v9, 0);
  }
  return 0LL;
}
