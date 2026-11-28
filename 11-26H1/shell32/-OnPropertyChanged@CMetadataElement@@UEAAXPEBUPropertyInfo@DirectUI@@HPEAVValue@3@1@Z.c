/*
 * XREFs of ?OnPropertyChanged@CMetadataElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180162670
 * Callers:
 *     <none>
 * Callees:
 *     ?_SyncEditControlProps@CMetadataElement@@AEAAXXZ @ 0x180399A48 (-_SyncEditControlProps@CMetadataElement@@AEAAXXZ.c)
 */

void __fastcall CMetadataElement::OnPropertyChanged(
        CMetadataElement *this,
        wchar_t **a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( a2 == &off_1807225F0 && ((_DWORD)a2[1] & 3) == a3 && *((_QWORD *)this + 31) )
    CMetadataElement::_SyncEditControlProps(this);
  DirectUI::Element::OnPropertyChanged(this, (const struct DirectUI::PropertyInfo *)a2, a3, a4, a5);
}
