/*
 * XREFs of ?reserve@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAX_K@Z
 * Callers:
 *     ?PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATION_CONTEXT_FLAGS@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??1_Reallocation_guard2@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAAXQEAPEAUHWND__@@_K1@Z
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ
 *     memcpy_0
 */

void __fastcall std::vector<unsigned short const *>::reserve(const void **a1, unsigned __int64 a2)
{
  __int64 v4; // rdi
  SIZE_T size_of; // rax
  _QWORD *v6; // rax
  size_t v7; // r8
  __int64 v8; // rbx
  const void *v9; // rdx
  _QWORD v10[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( a2 > ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    {
      std::vector<winrt::hstring>::_Xlength();
    }
    v4 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3;
    size_of = std::_Get_size_of_n<8>(a2);
    v6 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    v7 = (_BYTE *)a1[1] - (_BYTE *)*a1;
    v8 = (__int64)v6;
    v9 = *a1;
    v10[0] = a1;
    v10[2] = a2;
    memcpy_0(v6, v9, v7);
    v10[1] = 0LL;
    std::vector<HWND__ *>::_Change_array((__int64)a1, v8, v4, a2);
    std::vector<HWND__ *>::_Reallocation_guard2::~_Reallocation_guard2((__int64)v10);
  }
}
