/*
 * XREFs of ?CreateInstance@?$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V?$StandardCreator@VHWNDFloat@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0HWNDFloat@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z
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
    v9 = HWNDFloat::Initialize(v8, 1, 3u, a2, a3);
    if ( v9 < 0 )
    {
      DirectUI::Element::Destroy((__int64)v8, 0LL);
    }
    else
    {
      *a4 = v8;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
