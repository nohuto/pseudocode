/*
 * XREFs of ?CreateInstance@?$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V?$StandardCreator@VHWNDFloat@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18039FBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z @ 0x18019EA20 (-Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ??0HWNDFloat@@QEAA@XZ @ 0x18019EAFC (--0HWNDFloat@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<HWNDFloat,DirectUI::ElementWithHWND,DirectUI::StandardCreator<HWNDFloat>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        tagRECT **a4)
{
  HWNDFloat *v7; // rax
  tagRECT *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (HWNDFloat *)wil::details::heap_allocator::allocate(0x140uLL);
  v8 = (tagRECT *)v7;
  if ( v7 )
  {
    HWNDFloat::HWNDFloat(v7);
    v9 = HWNDFloat::Initialize(v8, 1, 3, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy((DirectUI::Element *)v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
