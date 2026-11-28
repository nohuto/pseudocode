/*
 * XREFs of ??$_Emplace_reallocate@AEAY07$$CBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@AEAAPEAPEBGQEAPEBGAEAY07$$CBG@Z @ 0x18033123C
 * Callers:
 *     ?PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATION_CONTEXT_FLAGS@@@Z @ 0x1803412E0 (-PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATIO.c)
 * Callees:
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x18009C5D8 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??1_Reallocation_guard2@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ @ 0x1801FC6B0 (--1_Reallocation_guard2@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ @ 0x180243FD8 (-_Xlength@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     ?_Calculate_growth@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z @ 0x180347648 (-_Calculate_growth@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAAXQEAPEAUHWND__@@_K1@Z @ 0x1803477B8 (-_Change_array@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@AEAAXQEAPEAUHWND__@@_K1.c)
 */

char *__fastcall std::vector<unsigned short const *>::_Emplace_reallocate<unsigned short const (&)[8]>(
        _QWORD *a1,
        _BYTE *a2,
        __int64 a3)
{
  _BYTE *v3; // rbp
  __int64 v6; // rax
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  SIZE_T size_of; // rax
  _QWORD *v11; // rdi
  _QWORD *v12; // r14
  void *v13; // rcx
  _BYTE *v14; // r8
  _BYTE *v15; // rdx
  size_t v16; // r8
  _QWORD *v18; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int64 v19; // [rsp+30h] [rbp-58h]
  _QWORD *v20; // [rsp+38h] [rbp-50h]
  _QWORD *v21; // [rsp+40h] [rbp-48h]

  v3 = (_BYTE *)*a1;
  v6 = a1[1] - *a1;
  if ( v6 == -8 )
    std::vector<winrt::hstring>::_Xlength();
  v8 = (v6 >> 3) + 1;
  v9 = std::vector<winrt::hstring>::_Calculate_growth(a1, v8);
  size_of = std::_Get_size_of_n<8>(v9);
  v18 = a1;
  v19 = v9;
  v11 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = (_QWORD *)((char *)v11 + ((a2 - v3) & 0xFFFFFFFFFFFFFFF8uLL));
  v13 = v11;
  v20 = v12;
  *v12 = a3;
  v14 = (_BYTE *)a1[1];
  v15 = (_BYTE *)*a1;
  v21 = v12 + 1;
  if ( a2 == v14 )
  {
    v16 = v14 - v15;
  }
  else
  {
    memcpy_0(v11, v15, (size_t)&a2[-*a1]);
    v15 = a2;
    v16 = a1[1] - (_QWORD)a2;
    v20 = v11;
    v13 = v12 + 1;
  }
  memcpy_0(v13, v15, v16);
  std::vector<HWND__ *>::_Change_array(a1, v11, v8, v9, v18, 0LL, v19, v20, v21);
  std::vector<HWND__ *>::_Reallocation_guard2::~_Reallocation_guard2((__int64)&v18);
  return (char *)v11 + ((a2 - v3) & 0xFFFFFFFFFFFFFFF8uLL);
}
