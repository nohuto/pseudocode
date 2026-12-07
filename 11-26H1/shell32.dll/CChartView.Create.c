/*
 * XREFs of ?Create@CChartView@@SAJIIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCChartView@@VHWNDHost@DirectUI@@V?$StandardCreator@VCChartView@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall CChartView::Create(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  int v7; // edi
  struct DirectUI::Element *v8; // rax
  struct DirectUI::Element *v9; // rbx
  __int64 v10; // rdx

  v7 = -2147024882;
  *a5 = 0LL;
  v8 = (struct DirectUI::Element *)wil::details::heap_allocator::allocate(0x140uLL);
  v9 = v8;
  if ( v8 )
  {
    DirectUI::HWNDHost::HWNDHost((__int64)v8);
    *(_QWORD *)v9 = &CChartView::`vftable';
    v7 = DirectUI::HWNDHost::Initialize((__int64)v9, 25LL, 0LL, (__int64)a3, (__int64)a4);
    if ( v7 < 0 )
    {
      LOBYTE(v10) = 1;
      DirectUI::Element::Destroy((__int64)v9, v10);
    }
    else
    {
      DirectUI::HWNDHost::SetOptimizeMove((__int64)v9, 0LL);
      *a5 = v9;
    }
  }
  return (unsigned int)v7;
}
