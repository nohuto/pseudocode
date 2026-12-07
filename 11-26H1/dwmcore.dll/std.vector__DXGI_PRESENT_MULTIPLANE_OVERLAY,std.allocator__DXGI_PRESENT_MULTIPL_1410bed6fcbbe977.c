/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@U_DXGI_PRESENT_MULTIPLANE_OVERLAY@@V?$allocator@U_DXGI_PRESENT_MULTIPLANE_OVERLAY@@@std@@@std@@AEAAXAEA_K@Z
 * Callers:
 *     ?PresentMPO@CLegacySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@V?$allocator@U_DXGI_PRESENT_MULTIPLANE_OVERLAY@@@std@@@std@@YAPEAU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@QEAU1@0PEAU1@AEAV?$allocator@U_DXGI_PRESENT_MULTIPLANE_OVERLAY@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@U_DXGI_PRESENT_MULTIPLANE_OVERLAY@@V?$allocator@U_DXGI_PRESENT_MULTIPLANE_OVERLAY@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@U_DXGI_PRESENT_MULTIPLANE_OVERLAY@@V?$allocator@U_DXGI_PRESENT_MULTIPLANE_OVERLAY@@@std@@@std@@AEAAXQEAU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

void __fastcall std::vector<_DXGI_PRESENT_MULTIPLANE_OVERLAY>::_Reallocate<0>(void **a1, __int64 *a2)
{
  __int64 v4; // rdi
  char *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rbx
  void *v8; // rcx
  __int64 v9; // r9
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0xF0F0F0F0F0F0F0F1uLL * (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3);
  if ( (unsigned __int64)*a2 > 0x1E1E1E1E1E1E1E1LL )
  {
    std::_Throw_bad_array_new_length();
  }
  v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(136 * *a2);
  v6 = (__int64)a1[1];
  v7 = (__int64)v5;
  v10[2] = *a2;
  v8 = *a1;
  v10[0] = a1;
  std::_Uninitialized_move<_DXGI_PRESENT_MULTIPLANE_OVERLAY *>(v8, v6, v5);
  v9 = *a2;
  v10[1] = 0LL;
  std::vector<_DXGI_PRESENT_MULTIPLANE_OVERLAY>::_Change_array((__int64)a1, v7, v4, v9);
  std::vector<_DXGI_PRESENT_MULTIPLANE_OVERLAY>::_Reallocation_guard::~_Reallocation_guard((__int64)v10);
}
