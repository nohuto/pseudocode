/*
 * XREFs of ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x18012F340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CListViewHost::OnSettingsSave(CListViewHost *this, struct IPropertyBag *a2)
{
  if ( *((_QWORD *)this + 31) )
    return CViewState::SaveToPropertyBag(this, (CListViewHost *)((char *)this - 80), a2);
  else
    return -2147467259;
}
