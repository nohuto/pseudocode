/*
 * XREFs of ?reserve@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAX_K@Z @ 0x1804D8620
 * Callers:
 *     ?PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180239FB0 (-PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x18009C5D8 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??1_Reallocation_guard2@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ @ 0x1801FC6B0 (--1_Reallocation_guard2@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     ?_Change_array@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAAXQEAPEAUHWND__@@_K1@Z @ 0x1803477B8 (-_Change_array@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@AEAAXQEAPEAUHWND__@@_K1.c)
 */

unsigned __int64 __fastcall std::vector<HWND__ *>::reserve(const void **a1)
{
  unsigned __int64 result; // rax
  __int64 v3; // rdi
  SIZE_T size_of; // rax
  _QWORD *v5; // rax
  size_t v6; // r8
  __int64 v7; // rbx
  const void *v8; // rdx
  _QWORD v9[9]; // [rsp+20h] [rbp-48h] BYREF

  result = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3;
  if ( result < 4 )
  {
    v3 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3;
    size_of = std::_Get_size_of_n<8>(4uLL);
    v5 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    v6 = (_BYTE *)a1[1] - (_BYTE *)*a1;
    v7 = (__int64)v5;
    v8 = *a1;
    v9[0] = a1;
    v9[2] = 4LL;
    memcpy_0(v5, v8, v6);
    v9[1] = 0LL;
    std::vector<HWND__ *>::_Change_array((__int64)a1, v7, v3, 4LL);
    return std::vector<HWND__ *>::_Reallocation_guard2::~_Reallocation_guard2((__int64)v9);
  }
  return result;
}
