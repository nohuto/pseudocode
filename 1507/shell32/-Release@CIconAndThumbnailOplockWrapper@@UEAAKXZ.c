/*
 * XREFs of ?Release@CIconAndThumbnailOplockWrapper@@UEAAKXZ @ 0x1803F9060
 * Callers:
 *     ?Release@CIconAndThumbnailOplockWrapper@@W7EAAKXZ @ 0x1801709D0 (-Release@CIconAndThumbnailOplockWrapper@@W7EAAKXZ.c)
 *     ?Release@CIconAndThumbnailOplockWrapper@@WBA@EAAKXZ @ 0x1801709E0 (-Release@CIconAndThumbnailOplockWrapper@@WBA@EAAKXZ.c)
 *     ?Release@CIconAndThumbnailOplockWrapper@@WBI@EAAKXZ @ 0x1801709F0 (-Release@CIconAndThumbnailOplockWrapper@@WBI@EAAKXZ.c)
 *     ?Release@CIconAndThumbnailOplockWrapper@@WCA@EAAKXZ @ 0x180170A00 (-Release@CIconAndThumbnailOplockWrapper@@WCA@EAAKXZ.c)
 *     ?Release@CIconAndThumbnailOplockWrapper@@WCI@EAAKXZ @ 0x180170A10 (-Release@CIconAndThumbnailOplockWrapper@@WCI@EAAKXZ.c)
 *     ?Release@CIconAndThumbnailOplockWrapper@@WDA@EAAKXZ @ 0x180170A20 (-Release@CIconAndThumbnailOplockWrapper@@WDA@EAAKXZ.c)
 *     ?Create@CIconAndThumbnailOplockWrapper@@SAJPEAUIUnknown@@PEAUIOplockProvider@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F3314 (-Create@CIconAndThumbnailOplockWrapper@@SAJPEAUIUnknown@@PEAUIOplockProvider@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIconAndThumbnailOplockWrapper@@AEAA@XZ @ 0x1803F2318 (--1CIconAndThumbnailOplockWrapper@@AEAA@XZ.c)
 */

__int64 __fastcall CIconAndThumbnailOplockWrapper::Release(CIconAndThumbnailOplockWrapper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 32);
  if ( !v2 && this )
  {
    CIconAndThumbnailOplockWrapper::~CIconAndThumbnailOplockWrapper(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
