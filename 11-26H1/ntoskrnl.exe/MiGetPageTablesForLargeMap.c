/*
 * XREFs of MiGetPageTablesForLargeMap
 * Callers:
 *     MiInsertInSystemSpace
 *     MiMapContiguousMemoryLarge
 * Callees:
 *     MiMakeZeroedPageTablesEx
 *     MiObtainSystemVa
 *     MiReturnSystemVa
 */

unsigned __int64 __fastcall MiGetPageTablesForLargeMap(unsigned __int64 a1, int a2, int a3, int a4)
{
  int v4; // r13d
  int v8; // esi
  unsigned int v9; // r15d
  __int64 v10; // rdi
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r14
  __int64 v13; // r10
  int v14; // r13d
  __int64 v15; // rsi
  __int64 v17; // [rsp+30h] [rbp-48h]

  v4 = 2;
  v8 = 6;
  if ( a2 == 8 )
  {
    v9 = 12;
  }
  else if ( a2 == 6 )
  {
    v9 = 10;
  }
  else
  {
    v8 = 7;
    v9 = a2;
    v4 = 3;
  }
  v10 = (a1 >> 9) + 1;
  if ( (a1 & 0x1FF) == 0 )
  {
    v10 = a1 >> 9;
  }
  v11 = MiObtainSystemVa((unsigned int)v10, v9);
  v12 = v11;
  if ( v11 )
  {
    v13 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v17 = v13;
    if ( a3 )
    {
      v8 = v4;
    }
    v14 = v8 | 0x1000;
    if ( KeGetCurrentIrql() != 2 )
    {
      v14 = v8;
    }
    v15 = v13 + 8 * (a1 & 0xFFFFFFFFFFFFFE00uLL);
    if ( (unsigned int)MiMakeZeroedPageTablesEx(v13, v15 - 8, v14, a2, a4)
      && (a1 == (a1 & 0xFFFFFFFFFFFFFE00uLL)
       || (unsigned int)MiMakeZeroedPageTablesEx(v15, v17 - 8 + 8 * a1, v14 & 0x1001, a2, a4)) )
    {
      return v12;
    }
    MiReturnSystemVa(v12, v12 + (v10 << 21), v9);
  }
  return 0LL;
}
