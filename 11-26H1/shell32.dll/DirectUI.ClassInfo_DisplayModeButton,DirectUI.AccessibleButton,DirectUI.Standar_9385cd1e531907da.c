/*
 * XREFs of ?CreateInstance@?$ClassInfo@VDisplayModeButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VDisplayModeButton@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CheckButton@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Initialize@CheckButton@@QEAAJPEAVElement@DirectUI@@PEAK@Z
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
