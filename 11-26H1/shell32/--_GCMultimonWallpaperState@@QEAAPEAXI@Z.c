/*
 * XREFs of ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800E8CE0
 * Callers:
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z @ 0x1800E8628 (-s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z.c)
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x1800F1584 (--1CWallpaperRenderer@@QEAA@XZ.c)
 * Callees:
 *     ??1CMultimonWallpaperState@@QEAA@XZ @ 0x1800E8D0C (--1CMultimonWallpaperState@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CMultimonWallpaperState *__fastcall CMultimonWallpaperState::`scalar deleting destructor'(
        CMultimonWallpaperState *this)
{
  CMultimonWallpaperState::~CMultimonWallpaperState(this);
  operator delete(this, (const struct std::nothrow_t *)0x160);
  return this;
}
