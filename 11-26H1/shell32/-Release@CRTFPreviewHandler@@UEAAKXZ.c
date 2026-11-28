/*
 * XREFs of ?Release@CRTFPreviewHandler@@UEAAKXZ @ 0x180454DC0
 * Callers:
 *     ?CreateInstance@CRTFPreviewHandler@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1804549E8 (-CreateInstance@CRTFPreviewHandler@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CRTFPreviewHandler@@W7EAAKXZ @ 0x180454E10 (-Release@CRTFPreviewHandler@@W7EAAKXZ.c)
 *     ?Release@CRTFPreviewHandler@@WBA@EAAKXZ @ 0x180454E20 (-Release@CRTFPreviewHandler@@WBA@EAAKXZ.c)
 *     ?Release@CRTFPreviewHandler@@WBI@EAAKXZ @ 0x180454E30 (-Release@CRTFPreviewHandler@@WBI@EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRTFPreviewHandler@@AEAA@XZ @ 0x180454978 (--1CRTFPreviewHandler@@AEAA@XZ.c)
 */

__int64 __fastcall CRTFPreviewHandler::Release(CRTFPreviewHandler *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CRTFPreviewHandler::~CRTFPreviewHandler(this);
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return v2;
}
