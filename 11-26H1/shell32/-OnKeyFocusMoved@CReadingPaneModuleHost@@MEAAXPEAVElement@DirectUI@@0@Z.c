/*
 * XREFs of ?OnKeyFocusMoved@CReadingPaneModuleHost@@MEAAXPEAVElement@DirectUI@@0@Z @ 0x18039F640
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CReadingPaneModuleHost::OnKeyFocusMoved(
        CReadingPaneModuleHost *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  BOOL v5; // edi
  __int64 v6; // rcx

  v5 = a2 == this || DirectUI::Element::IsDescendent(this, a2);
  if ( (a3 == this || DirectUI::Element::IsDescendent(this, a3)) && !v5 )
  {
    v6 = *((_QWORD *)this + 41);
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
  }
}
