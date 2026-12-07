/*
 * XREFs of ?Release@CFSIconOverlayManager@@UEAAKXZ
 * Callers:
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     IconOverlayManagerInit
 * Callees:
 *     ??1CFSIconOverlayManager@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CFSIconOverlayManager::Release(CFSIconOverlayManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CFSIconOverlayManager::~CFSIconOverlayManager((struct _DSA **)this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
