/*
 * XREFs of ?CreateInstance@?$ClassInfo@VButton3d@@VButton@DirectUI@@V?$StandardCreator@VButton3d@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180226B70
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0Button3d@@QEAA@XZ @ 0x1801B5AAC (--0Button3d@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<Button3d,DirectUI::Button,DirectUI::StandardCreator<Button3d>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Button **a4)
{
  Button3d *v7; // rax
  DirectUI::Button *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (Button3d *)wil::details::heap_allocator::allocate(0xD0uLL);
  v8 = v7;
  if ( v7 )
  {
    Button3d::Button3d(v7);
    v9 = DirectUI::Button::Initialize(v8, 0, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
