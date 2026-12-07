/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@EV?$allocator@E@std@@@std@@AEAAXAEA_K@Z
 * Callers:
 *     ?Interpolate@CInterpolatePathsOperation@@QEAAJPEBVCPathData@@0MPEAPEAV2@@Z
 *     ?reserve@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAEV?$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV?$allocator@E@0@@Z
 *     ??1_Reallocation_guard@?$vector@EV?$allocator@E@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@EV?$allocator@E@std@@@std@@AEAAXQEAE_K1@Z
 */

void __fastcall std::vector<unsigned char>::_Reallocate<0>(void **a1, SIZE_T *a2)
{
  __int64 v3; // rdi
  char *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rbx
  void *v8; // rcx
  __int64 v9; // r9
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(*a2);
  v6 = (__int64)a1[1];
  v7 = (__int64)v5;
  v8 = *a1;
  v10[2] = *a2;
  v10[0] = a1;
  std::_Uninitialized_move<unsigned char *>(v8, v6, v5);
  v9 = *a2;
  v10[1] = 0LL;
  std::vector<unsigned char>::_Change_array((__int64)a1, v7, v3, v9);
  std::vector<unsigned char>::_Reallocation_guard::~_Reallocation_guard((__int64)v10);
}
