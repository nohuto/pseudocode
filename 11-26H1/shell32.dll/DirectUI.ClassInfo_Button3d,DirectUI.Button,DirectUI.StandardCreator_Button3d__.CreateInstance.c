/*
 * XREFs of ?CreateInstance@?$ClassInfo@VButton3d@@VButton@DirectUI@@V?$StandardCreator@VButton3d@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0Button3d@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall DirectUI::ClassInfo<Button3d,DirectUI::Button,DirectUI::StandardCreator<Button3d>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  Button3d *v7; // rax
  __int64 v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (Button3d *)wil::details::heap_allocator::allocate(0xD0uLL);
  v8 = (__int64)v7;
  if ( v7 )
  {
    Button3d::Button3d(v7);
    v9 = DirectUI::Button::Initialize(v8, 0LL, a2, a3);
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
