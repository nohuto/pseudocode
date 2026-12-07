/*
 * XREFs of ??$CreateAndInit@VDetailsPaneHwndHost@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VDetailsPaneHwndHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VDetailsPaneHwndHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 *     ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall DirectUI::CreateAndInit<DetailsPaneHwndHost>(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v6 = wil::details::heap_allocator::allocate(0x158uLL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::HWNDHost::HWNDHost((__int64)v6);
    v7[40] = 0LL;
    *v7 = &DetailsPaneHwndHost::`vftable';
    v7[41] = 0LL;
    v7[42] = 0LL;
    v8 = DirectUI::HWNDHost::Initialize((__int64)v7, 0LL, 3LL, a1, a2);
    v9 = v8;
    if ( v8 >= 0 )
    {
      *a3 = v7;
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        70LL,
        (__int64)"shell\\shell32\\detailspanehwndhost.cpp",
        (const char *)(unsigned int)v8);
      DirectUI::Element::Destroy((__int64)v7, 0LL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
