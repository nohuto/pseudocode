/*
 * XREFs of ??$CreateAndInit@VDetailsPaneHwndHost@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803CA74C
 * Callers:
 *     ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ @ 0x1801AC9D4 (-InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ.c)
 *     ?CreateInstance@?$ClassInfo@VDetailsPaneHwndHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VDetailsPaneHwndHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803CA8B0 (-CreateInstance@-$ClassInfo@VDetailsPaneHwndHost@@VHWNDHost@DirectUI@@V-$StandardCreator@VDetail.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<DetailsPaneHwndHost>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::HWNDHost **a3)
{
  DirectUI::HWNDHost *v6; // rax
  DirectUI::HWNDHost *v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v6 = (DirectUI::HWNDHost *)wil::details::heap_allocator::allocate(0x158uLL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::HWNDHost::HWNDHost(v6);
    *((_QWORD *)v7 + 40) = 0LL;
    *(_QWORD *)v7 = &DetailsPaneHwndHost::`vftable';
    *((_QWORD *)v7 + 41) = 0LL;
    *((_QWORD *)v7 + 42) = 0LL;
    v8 = DirectUI::HWNDHost::Initialize(v7, 0, 3u, a1, a2);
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
        (void *)0x46,
        (int)"shell\\shell32\\detailspanehwndhost.cpp",
        (const char *)(unsigned int)v8);
      DirectUI::Element::Destroy(v7, 0);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
