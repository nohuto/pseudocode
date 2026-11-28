/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@DV?$allocator@D@std@@@std@@AEAAXAEA_K@Z @ 0x18023D624
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ @ 0x18023EC4C (--0-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@DV?$allocator@D@std@@@std@@QEAA@XZ @ 0x180232B74 (--1_Reallocation_guard@-$vector@DV-$allocator@D@std@@@std@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@DV?$allocator@D@std@@@std@@AEAAXQEAD_K1@Z @ 0x180243D80 (-_Change_array@-$vector@DV-$allocator@D@std@@@std@@AEAAXQEAD_K1@Z.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 */

void __fastcall std::vector<char>::_Reallocate<0>(const void **a1, size_t *a2)
{
  signed __int64 v3; // rdi
  void *v5; // rbx
  size_t v6; // r8
  const void *v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  size_t v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+38h] [rbp-10h]
  __int64 v11; // [rsp+40h] [rbp-8h]

  v3 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v5 = std::_Allocate<16,std::_Default_allocate_traits>(*a2);
  v6 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v7 = *a1;
  v9 = *a2;
  memmove_0(v5, v7, v6);
  std::vector<char>::_Change_array(a1, v5, v3, *a2, a1, 0LL, v9, v10, v11);
  std::vector<char>::_Reallocation_guard::~_Reallocation_guard((__int64)&v8);
}
