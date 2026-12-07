/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@DV?$allocator@D@std@@@std@@AEAAXAEA_K@Z
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??1_Reallocation_guard@?$vector@DV?$allocator@D@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@DV?$allocator@D@std@@@std@@AEAAXQEAD_K1@Z
 *     memmove_0
 */

void __fastcall std::vector<char>::_Reallocate<0>(const void **a1, __int64 *a2)
{
  __int64 v3; // rdi
  void *v5; // rax
  __int64 v6; // r9
  __int64 v7; // rbx
  size_t v8; // r8
  const void *v9; // rdx
  __int64 v10; // r9
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v5 = std::_Allocate<16,std::_Default_allocate_traits>(*a2);
  v6 = *a2;
  v7 = (__int64)v5;
  v8 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v9 = *a1;
  v11[0] = a1;
  v11[2] = v6;
  memmove_0(v5, v9, v8);
  v10 = *a2;
  v11[1] = 0LL;
  std::vector<char>::_Change_array((__int64)a1, v7, v3, v10);
  std::vector<char>::_Reallocation_guard::~_Reallocation_guard((__int64)v11);
}
