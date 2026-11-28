/*
 * XREFs of ??$_Emplace_reallocate@AEBQEAUHWND__@@@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAAPEAPEAUHWND__@@QEAPEAU2@AEBQEAU2@@Z @ 0x1804D1ECC
 * Callers:
 *     ?PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180239FB0 (-PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x18009C5D8 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??1_Reallocation_guard2@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ @ 0x1801FC6B0 (--1_Reallocation_guard2@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     ?_Change_array@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAAXQEAPEAUHWND__@@_K1@Z @ 0x1803477B8 (-_Change_array@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@AEAAXQEAPEAUHWND__@@_K1.c)
 */

_QWORD *__fastcall std::vector<HWND__ *>::_Emplace_reallocate<HWND__ * const &>(
        const void **a1,
        _BYTE *a2,
        __int64 *a3)
{
  __int64 v4; // rax
  signed __int64 v7; // r15
  __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rdx
  SIZE_T size_of; // rax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // r15
  __int64 v16; // rsi
  _BYTE *v17; // r8
  void *v18; // rcx
  _BYTE *v19; // rdx
  size_t v20; // r8
  _QWORD v22[3]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD *v23; // [rsp+38h] [rbp-50h]
  _QWORD *v24; // [rsp+40h] [rbp-48h]

  v4 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  if ( v4 == -8 )
    std::_Xlength_error("vector too long");
  v7 = a2 - (_BYTE *)*a1;
  v8 = 0x1FFFFFFFFFFFFFFFLL;
  v9 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3;
  v10 = (v4 >> 3) + 1;
  v11 = v9 >> 1;
  if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v8 = v11 + v9;
    if ( v11 + v9 < v10 )
      v8 = (v4 >> 3) + 1;
  }
  size_of = std::_Get_size_of_n<8>(v8);
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v15 = (_QWORD *)((char *)v13 + (v7 & 0xFFFFFFFFFFFFFFF8uLL));
  v22[0] = a1;
  v16 = (__int64)v13;
  v22[2] = v8;
  v23 = v15;
  *v15 = v14;
  v17 = a1[1];
  v18 = v13;
  v19 = *a1;
  v24 = v15 + 1;
  if ( a2 == v17 )
  {
    v20 = v17 - v19;
  }
  else
  {
    memcpy_0(v13, v19, a2 - (_BYTE *)*a1);
    v19 = a2;
    v20 = (_BYTE *)a1[1] - a2;
    v23 = (_QWORD *)v16;
    v18 = v15 + 1;
  }
  memcpy_0(v18, v19, v20);
  v22[1] = 0LL;
  std::vector<HWND__ *>::_Change_array((__int64)a1, v16, v10, v8);
  std::vector<HWND__ *>::_Reallocation_guard2::~_Reallocation_guard2((__int64)v22);
  return v15;
}
