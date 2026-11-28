/*
 * XREFs of ??$rotate@PEAN@std@@YAPEANPEAN00@Z @ 0x18002FC24
 * Callers:
 *     ??$_Insert@PEBE@?$vector@NV?$allocator@N@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@N@std@@@std@@@1@PEBE1Uforward_iterator_tag@1@@Z @ 0x18002F924 (--$_Insert@PEBE@-$vector@NV-$allocator@N@std@@@std@@QEAAXV-$_Vector_const_iterator@V-$_Vector_va.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::rotate<double *>(__int64 *a1, __int64 *a2, __int64 *a3)
{
  __int64 v5; // r11
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 i; // r9
  __int64 v9; // rax
  __int64 *v10; // rsi
  __int64 *v11; // rbx
  __int64 *v12; // r14
  __int64 *v13; // rcx
  __int64 v14; // xmm0_8
  __int64 v15; // rdx

  if ( a1 != a2 && a2 != a3 )
  {
    v5 = a2 - a1;
    v6 = a3 - a1;
    v7 = v5;
    for ( i = a3 - a1; v7; v7 = v9 % v7 )
    {
      v9 = i;
      i = v7;
    }
    if ( i < v6 && i > 0 )
    {
      v10 = &a1[i];
      do
      {
        v11 = &v10[v5];
        v12 = v10;
        if ( v11 == a3 )
          v11 = a1;
        do
        {
          v13 = &v11[v5];
          v14 = *v12;
          *v12 = *v11;
          v15 = a3 - v11;
          v12 = v11;
          *v11 = v14;
          v11 = &a1[v5 - v15];
          if ( v5 < v15 )
            v11 = v13;
        }
        while ( v11 != v10 );
        --i;
        --v10;
      }
      while ( i > 0 );
    }
  }
  return &a1[a3 - a2];
}
