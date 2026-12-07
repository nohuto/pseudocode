/*
 * XREFs of ??$_Emplace_reallocate@PEBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@AEAAPEAPEBGQEAPEBG$$QEAPEBG@Z
 * Callers:
 *     ??$emplace_back@PEBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAAEAPEBG$$QEAPEBG@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??1_Reallocation_guard2@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAAXQEAPEAUHWND__@@_K1@Z
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ
 *     memcpy_0
 */

_QWORD *__fastcall std::vector<unsigned short const *>::_Emplace_reallocate<unsigned short const *>(
        _QWORD *a1,
        _BYTE *a2,
        __int64 *a3)
{
  _BYTE *v3; // rbp
  __int64 v6; // rax
  __int64 v8; // r12
  __int64 v9; // r15
  SIZE_T size_of; // rax
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // r14
  __int64 v14; // rdi
  _BYTE *v15; // r8
  void *v16; // rcx
  _BYTE *v17; // rdx
  size_t v18; // r8
  _QWORD v20[3]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD *v21; // [rsp+38h] [rbp-50h]
  _QWORD *v22; // [rsp+40h] [rbp-48h]

  v3 = (_BYTE *)*a1;
  v6 = a1[1] - *a1;
  if ( v6 == -8 )
  {
    std::vector<winrt::hstring>::_Xlength();
  }
  v8 = (v6 >> 3) + 1;
  v9 = std::vector<winrt::hstring>::_Calculate_growth(a1, v8);
  size_of = std::_Get_size_of_n<8>(v9);
  v11 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = *a3;
  v20[0] = a1;
  v20[2] = v9;
  v13 = (_QWORD *)((char *)v11 + ((a2 - v3) & 0xFFFFFFFFFFFFFFF8uLL));
  v14 = (__int64)v11;
  v21 = v13;
  *v13 = v12;
  v15 = (_BYTE *)a1[1];
  v16 = v11;
  v17 = (_BYTE *)*a1;
  v22 = v13 + 1;
  if ( a2 == v15 )
  {
    v18 = v15 - v17;
  }
  else
  {
    memcpy_0(v11, v17, (size_t)&a2[-*a1]);
    v17 = a2;
    v18 = a1[1] - (_QWORD)a2;
    v21 = (_QWORD *)v14;
    v16 = v13 + 1;
  }
  memcpy_0(v16, v17, v18);
  v20[1] = 0LL;
  std::vector<HWND__ *>::_Change_array((__int64)a1, v14, v8, v9);
  std::vector<HWND__ *>::_Reallocation_guard2::~_Reallocation_guard2((__int64)v20);
  return v13;
}
