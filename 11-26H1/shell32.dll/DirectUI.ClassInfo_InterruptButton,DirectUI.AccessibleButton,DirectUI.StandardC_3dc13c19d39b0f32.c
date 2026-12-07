/*
 * XREFs of ?CreateInstance@?$ClassInfo@VInterruptButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VInterruptButton@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0InterruptButton@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall DirectUI::ClassInfo<InterruptButton,DirectUI::AccessibleButton,DirectUI::StandardCreator<InterruptButton>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  InterruptButton *v7; // rax
  __int64 v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (InterruptButton *)wil::details::heap_allocator::allocate(0xD8uLL);
  v8 = (__int64)v7;
  if ( v7 )
  {
    InterruptButton::InterruptButton(v7);
    v9 = DirectUI::AccessibleButton::Initialize(v8, a2, a3);
    if ( v9 < 0 )
    {
      DirectUI::Element::Destroy(v8, 0LL);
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
