/*
 * XREFs of ??$_Emplace_reallocate@AEAY07$$CBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@AEAAPEAPEBGQEAPEBGAEAY07$$CBG@Z
 * Callers:
 *     ?PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATION_CONTEXT_FLAGS@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??1_Reallocation_guard2@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAAXQEAPEAUHWND__@@_K1@Z
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ
 *     memcpy_0
 */

char *__fastcall std::vector<unsigned short const *>::_Emplace_reallocate<unsigned short const (&)[8]>(
        _QWORD *a1,
        _BYTE *a2,
        __int64 a3)
{
  _BYTE *v3; // rbp
  __int64 v6; // rax
  __int64 v8; // r12
  __int64 v9; // r15
  SIZE_T size_of; // rax
  _QWORD *v11; // rdi
  _QWORD *v12; // r14
  void *v13; // rcx
  _BYTE *v14; // r8
  _BYTE *v15; // rdx
  size_t v16; // r8
  _QWORD v18[3]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD *v19; // [rsp+38h] [rbp-50h]
  _QWORD *v20; // [rsp+40h] [rbp-48h]

  v3 = (_BYTE *)*a1;
  v6 = a1[1] - *a1;
  if ( v6 == -8 )
  {
    std::vector<winrt::hstring>::_Xlength();
  }
  v8 = (v6 >> 3) + 1;
  v9 = std::vector<winrt::hstring>::_Calculate_growth(a1, v8);
  size_of = std::_Get_size_of_n<8>(v9);
  v18[0] = a1;
  v18[2] = v9;
  v11 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = (_QWORD *)((char *)v11 + ((a2 - v3) & 0xFFFFFFFFFFFFFFF8uLL));
  v13 = v11;
  v19 = v12;
  *v12 = a3;
  v14 = (_BYTE *)a1[1];
  v15 = (_BYTE *)*a1;
  v20 = v12 + 1;
  if ( a2 == v14 )
  {
    v16 = v14 - v15;
  }
  else
  {
    memcpy_0(v11, v15, (size_t)&a2[-*a1]);
    v15 = a2;
    v16 = a1[1] - (_QWORD)a2;
    v19 = v11;
    v13 = v12 + 1;
  }
  memcpy_0(v13, v15, v16);
  v18[1] = 0LL;
  std::vector<HWND__ *>::_Change_array((__int64)a1, (__int64)v11, v8, v9);
  std::vector<HWND__ *>::_Reallocation_guard2::~_Reallocation_guard2((__int64)v18);
  return (char *)v11 + ((a2 - v3) & 0xFFFFFFFFFFFFFFF8uLL);
}
