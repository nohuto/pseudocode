/*
 * XREFs of ?reserve@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAX_K@Z @ 0x18034DE30
 * Callers:
 *     ?PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATION_CONTEXT_FLAGS@@@Z @ 0x1803412E0 (-PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATIO.c)
 * Callees:
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x18009C5D8 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??1_Reallocation_guard2@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ @ 0x1801FC6B0 (--1_Reallocation_guard2@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ @ 0x180243FD8 (-_Xlength@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     ?_Change_array@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAAXQEAPEAUHWND__@@_K1@Z @ 0x1803477B8 (-_Change_array@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@AEAAXQEAPEAUHWND__@@_K1.c)
 */

unsigned __int64 __fastcall std::vector<unsigned short const *>::reserve(const void **a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  __int64 v5; // rdi
  SIZE_T size_of; // rax
  _QWORD *v7; // rax
  size_t v8; // r8
  __int64 v9; // rbx
  const void *v10; // rdx
  _QWORD v11[7]; // [rsp+20h] [rbp-38h] BYREF

  result = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3;
  if ( a2 > result )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
      std::vector<winrt::hstring>::_Xlength();
    v5 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3;
    size_of = std::_Get_size_of_n<8>(a2);
    v7 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    v8 = (_BYTE *)a1[1] - (_BYTE *)*a1;
    v9 = (__int64)v7;
    v10 = *a1;
    v11[0] = a1;
    v11[2] = a2;
    memcpy_0(v7, v10, v8);
    v11[1] = 0LL;
    std::vector<HWND__ *>::_Change_array((__int64)a1, v9, v5, a2);
    return std::vector<HWND__ *>::_Reallocation_guard2::~_Reallocation_guard2((__int64)v11);
  }
  return result;
}
