/*
 * XREFs of ?Release@CRichPreviewBackgroundThreadData@@UEAAKXZ @ 0x18023A390
 * Callers:
 *     ?s_ThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z @ 0x1801DB5A0 (-s_ThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z.c)
 *     ?CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z @ 0x1801DF710 (-CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z.c)
 *     ?Release@CRichPreviewBackgroundThreadData@@W7EAAKXZ @ 0x1804A4CB0 (-Release@CRichPreviewBackgroundThreadData@@W7EAAKXZ.c)
 *     ?Release@CRichPreviewBackgroundThreadData@@WBA@EAAKXZ @ 0x1804A4CC0 (-Release@CRichPreviewBackgroundThreadData@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRichPreviewBackgroundThreadData@@AEAA@XZ @ 0x1804A45C4 (--1CRichPreviewBackgroundThreadData@@AEAA@XZ.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::Release(CRichPreviewBackgroundThreadData *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v2 && this )
  {
    CRichPreviewBackgroundThreadData::~CRichPreviewBackgroundThreadData(this);
    operator delete(this, (const struct std::nothrow_t *)0x98);
  }
  return v2;
}
