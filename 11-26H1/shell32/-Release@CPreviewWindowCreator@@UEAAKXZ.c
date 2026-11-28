/*
 * XREFs of ?Release@CPreviewWindowCreator@@UEAAKXZ @ 0x18045C3F0
 * Callers:
 *     ?CreateInstance@CPreviewWindowCreator@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18045BDB0 (-CreateInstance@CPreviewWindowCreator@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPreviewWindowCreator@@AEAA@XZ @ 0x18045BD14 (--1CPreviewWindowCreator@@AEAA@XZ.c)
 */

__int64 __fastcall CPreviewWindowCreator::Release(CPreviewWindowCreator *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CPreviewWindowCreator::~CPreviewWindowCreator((HWND *)this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
