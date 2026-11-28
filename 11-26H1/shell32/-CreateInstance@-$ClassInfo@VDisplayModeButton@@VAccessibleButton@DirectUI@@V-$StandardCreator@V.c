/*
 * XREFs of ?CreateInstance@?$ClassInfo@VDisplayModeButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VDisplayModeButton@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803F35A0
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?Initialize@CheckButton@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x1801B8E38 (-Initialize@CheckButton@@QEAAJPEAVElement@DirectUI@@PEAK@Z.c)
 *     ??0CheckButton@@QEAA@XZ @ 0x1801B8E88 (--0CheckButton@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<DisplayModeButton,DirectUI::AccessibleButton,DirectUI::StandardCreator<DisplayModeButton>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        CheckButton **a4)
{
  CheckButton *v7; // rax
  CheckButton *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (CheckButton *)wil::details::heap_allocator::allocate(0xE0uLL);
  v8 = v7;
  if ( v7 )
  {
    CheckButton::CheckButton(v7);
    *(_QWORD *)v8 = &DisplayModeButton::`vftable';
    v9 = CheckButton::Initialize(v8, a2, a3);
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
