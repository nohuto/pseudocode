/*
 * XREFs of ?Release@CPreviewHost@@UEAAKXZ @ 0x18017AD40
 * Callers:
 *     ?CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x18017AC60 (-CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUI.c)
 *     ?Release@CPreviewHost@@W7EAAKXZ @ 0x1804A4190 (-Release@CPreviewHost@@W7EAAKXZ.c)
 * Callees:
 *     ??1CPreviewHost@@AEAA@XZ @ 0x180195674 (--1CPreviewHost@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CPreviewHost::Release(CPreviewHost *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CPreviewHost::~CPreviewHost(this);
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return v2;
}
