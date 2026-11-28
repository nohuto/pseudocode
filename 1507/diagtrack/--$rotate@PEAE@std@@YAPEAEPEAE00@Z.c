/*
 * XREFs of ??$rotate@PEAE@std@@YAPEAEPEAE00@Z @ 0x18001BE60
 * Callers:
 *     ??$_Insert@PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1Uforward_iterator_tag@1@@Z @ 0x18002FAC4 (--$_Insert@PEBE@-$vector@EV-$allocator@E@std@@@std@@QEAAXV-$_Vector_const_iterator@V-$_Vector_va.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::rotate<unsigned char *>(char *a1, char *a2, char *a3)
{
  __int64 v6; // r10
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 i; // r8
  __int64 v10; // rax
  char *v11; // rdi
  char *v12; // rdx
  char *v13; // rsi
  char v14; // cl
  char *v15; // rax
  __int64 v16; // rcx

  if ( a1 != a2 && a2 != a3 )
  {
    v6 = a2 - a1;
    v7 = a3 - a1;
    v8 = v6;
    for ( i = a3 - a1; v8; v8 = v10 % v8 )
    {
      v10 = i;
      i = v8;
    }
    if ( i < v7 && i > 0 )
    {
      v11 = &a1[i];
      do
      {
        v12 = &v11[v6];
        v13 = v11;
        if ( &v11[v6] == a3 )
          v12 = a1;
        do
        {
          v14 = *v13;
          *v13 = *v12;
          v13 = v12;
          *v12 = v14;
          v15 = &v12[v6];
          v16 = a3 - v12;
          v12 = &a1[v6 + v12 - a3];
          if ( v6 < v16 )
            v12 = v15;
        }
        while ( v12 != v11 );
        --v11;
        --i;
      }
      while ( i );
    }
  }
  return &a3[a1 - a2];
}
