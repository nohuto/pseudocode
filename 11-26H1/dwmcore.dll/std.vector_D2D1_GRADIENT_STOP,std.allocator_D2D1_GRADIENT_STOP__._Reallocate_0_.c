/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@UD2D1_GRADIENT_STOP@@V?$allocator@UD2D1_GRADIENT_STOP@@@std@@@std@@AEAAXAEA_K@Z
 * Callers:
 *     ?reserve@?$vector@UD2D1_GRADIENT_STOP@@V?$allocator@UD2D1_GRADIENT_STOP@@@std@@@std@@QEAAX_K@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAUD2D1_GRADIENT_STOP@@V?$allocator@UD2D1_GRADIENT_STOP@@@std@@@std@@YAPEAUD2D1_GRADIENT_STOP@@QEAU1@0PEAU1@AEAV?$allocator@UD2D1_GRADIENT_STOP@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@UD2D1_GRADIENT_STOP@@V?$allocator@UD2D1_GRADIENT_STOP@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UD2D1_GRADIENT_STOP@@V?$allocator@UD2D1_GRADIENT_STOP@@@std@@@std@@AEAAXQEAUD2D1_GRADIENT_STOP@@_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

void __fastcall std::vector<D2D1_GRADIENT_STOP>::_Reallocate<0>(void **a1, __int64 *a2)
{
  __int64 v3; // rdi
  char *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rbx
  void *v8; // rcx
  __int64 v9; // r9
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0xCCCCCCCCCCCCCCCDuLL * (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2);
  if ( (unsigned __int64)*a2 > 0xCCCCCCCCCCCCCCCLL )
  {
    std::_Throw_bad_array_new_length();
  }
  v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(20 * *a2);
  v6 = (__int64)a1[1];
  v7 = (__int64)v5;
  v10[2] = *a2;
  v8 = *a1;
  v10[0] = a1;
  std::_Uninitialized_move<D2D1_GRADIENT_STOP *>(v8, v6, v5);
  v9 = *a2;
  v10[1] = 0LL;
  std::vector<D2D1_GRADIENT_STOP>::_Change_array((__int64)a1, v7, v3, v9);
  std::vector<D2D1_GRADIENT_STOP>::_Reallocation_guard::~_Reallocation_guard((__int64)v10);
}
