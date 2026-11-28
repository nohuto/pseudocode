/*
 * XREFs of ??$_Assign_counted_range@PEAE@?$vector@EV?$allocator@E@std@@@std@@AEAAXPEAE_K@Z @ 0x180232124
 * Callers:
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180232CA0 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z @ 0x180235E60 (-_Clear_and_reserve_geometric@-$vector@EV-$allocator@E@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 */

char *__fastcall std::vector<unsigned char>::_Assign_counted_range<unsigned char *>(void **a1, char *a2, size_t a3)
{
  char *v3; // rbx
  size_t v4; // rdi
  char *v5; // rbp
  char *result; // rax
  size_t v8; // r14
  char *v9; // rbx
  size_t v10; // rdi

  v3 = (char *)*a1;
  v4 = a3;
  v5 = a2;
  if ( a3 <= (_BYTE *)a1[2] - (_BYTE *)*a1 )
  {
    v8 = (_BYTE *)a1[1] - v3;
    if ( a3 > v8 )
    {
      memmove_0(*a1, a2, (_BYTE *)a1[1] - v3);
      v9 = (char *)a1[1];
      v10 = v4 - v8;
      memmove_0(v9, &v5[v8], v10);
      result = &v9[v10];
      goto LABEL_4;
    }
  }
  else
  {
    std::vector<unsigned char>::_Clear_and_reserve_geometric(a1, a3);
    v3 = (char *)*a1;
    a3 = v4;
    a2 = v5;
  }
  memmove_0(v3, a2, a3);
  result = &v3[v4];
LABEL_4:
  a1[1] = result;
  return result;
}
