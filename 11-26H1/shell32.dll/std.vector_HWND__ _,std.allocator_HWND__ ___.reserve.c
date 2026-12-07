/*
 * XREFs of ?reserve@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAX_K@Z
 * Callers:
 *     ?PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??1_Reallocation_guard2@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAAXQEAPEAUHWND__@@_K1@Z
 *     memcpy_0
 */

void __fastcall std::vector<HWND__ *>::reserve(const void **a1)
{
  __int64 v2; // rdi
  SIZE_T size_of; // rax
  _QWORD *v4; // rax
  size_t v5; // r8
  __int64 v6; // rbx
  const void *v7; // rdx
  _QWORD v8[9]; // [rsp+20h] [rbp-48h] BYREF

  if ( (unsigned __int64)(((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3) < 4 )
  {
    v2 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3;
    size_of = std::_Get_size_of_n<8>(4uLL);
    v4 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    v5 = (_BYTE *)a1[1] - (_BYTE *)*a1;
    v6 = (__int64)v4;
    v7 = *a1;
    v8[0] = a1;
    v8[2] = 4LL;
    memcpy_0(v4, v7, v5);
    v8[1] = 0LL;
    std::vector<HWND__ *>::_Change_array((__int64)a1, v6, v2, 4LL);
    std::vector<HWND__ *>::_Reallocation_guard2::~_Reallocation_guard2((__int64)v8);
  }
}
