/*
 * XREFs of ??1CItemTile@@UEAA@XZ @ 0x1803BD9D8
 * Callers:
 *     ??_ECItemTile@@UEAAPEAXI@Z @ 0x1803BDE10 (--_ECItemTile@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall CItemTile::~CItemTile(CItemTile *this)
{
  PropVariantClear((PROPVARIANT *)this + 10);
  PropVariantClear((PROPVARIANT *)this + 9);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 26);
  DirectUI::Element::~Element(this);
}
