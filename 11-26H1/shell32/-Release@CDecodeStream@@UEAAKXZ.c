/*
 * XREFs of ?Release@CDecodeStream@@UEAAKXZ @ 0x1801413F0
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x180141228 (--1CImageData@@EEAA@XZ.c)
 * Callees:
 *     ??1CDecodeStream@@AEAA@XZ @ 0x1801F2BA0 (--1CDecodeStream@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDecodeStream::Release(CDecodeStream *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CDecodeStream::~CDecodeStream(this);
    operator delete(this, (const struct std::nothrow_t *)0x238);
  }
  return v2;
}
