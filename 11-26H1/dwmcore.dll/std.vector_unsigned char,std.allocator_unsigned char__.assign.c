/*
 * XREFs of ?assign@?$vector@EV?$allocator@E@std@@@std@@QEAAX_KAEBE@Z
 * Callers:
 *     ?PullNewPerFrameData@CSynchronousSuperWetInk@@AEAAXIPEA_N@Z
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z
 *     memset_0
 */

char *__fastcall std::vector<unsigned char>::assign(__int64 a1, unsigned __int64 a2, unsigned __int8 *a3)
{
  char *v3; // rbx
  int v7; // edx
  unsigned __int64 v8; // rbp
  char *result; // rax
  char *v10; // rbx
  size_t v11; // rdi

  v3 = *(char **)a1;
  if ( a2 > *(_QWORD *)(a1 + 16) - *(_QWORD *)a1 )
  {
    std::vector<unsigned char>::_Clear_and_reserve_geometric(a1, a2);
    v7 = *a3;
    v3 = *(char **)a1;
  }
  else
  {
    v7 = *a3;
    v8 = *(_QWORD *)(a1 + 8) - (_QWORD)v3;
    if ( a2 > v8 )
    {
      memset_0(*(void **)a1, v7, *(_QWORD *)(a1 + 8) - (_QWORD)v3);
      v10 = *(char **)(a1 + 8);
      v11 = a2 - v8;
      memset_0(v10, *a3, v11);
      result = &v10[v11];
      goto LABEL_4;
    }
  }
  memset_0(v3, v7, a2);
  result = &v3[a2];
LABEL_4:
  *(_QWORD *)(a1 + 8) = result;
  return result;
}
