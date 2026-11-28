/*
 * XREFs of ??1CItemThumbnail@@AEAA@XZ @ 0x1803DFC10
 * Callers:
 *     ?Release@CItemThumbnail@@UEAAKXZ @ 0x1801E65F0 (-Release@CItemThumbnail@@UEAAKXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ @ 0x1800CE474 (-_ReleaseItems@CItemThumbnail@@AEAAXXZ.c)
 *     ?Release@CThumbnailLookupTable@@UEAAKXZ @ 0x1805B9190 (-Release@CThumbnailLookupTable@@UEAAKXZ.c)
 */

void __fastcall CItemThumbnail::~CItemThumbnail(CItemThumbnail *this)
{
  CThumbnailLookupTable *v2; // rcx

  *(_QWORD *)this = &CItemThumbnail::`vftable';
  CItemThumbnail::_ReleaseItems(this);
  v2 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v2 )
    CThumbnailLookupTable::Release(v2);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 15);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 14);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 9);
}
