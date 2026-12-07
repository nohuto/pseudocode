/*
 * XREFs of ?Release@CPreviewWindowCreator@@UEAAKXZ
 * Callers:
 *     ?CreateInstance@CPreviewWindowCreator@@SAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CPreviewWindowCreator@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
