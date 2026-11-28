/*
 * XREFs of ??_GCExtractThumbnailTask@@EEAAPEAXI@Z @ 0x1803DFD10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CExtractThumbnailTask@@EEAA@XZ @ 0x1803DFBAC (--1CExtractThumbnailTask@@EEAA@XZ.c)
 */

CExtractThumbnailTask *__fastcall CExtractThumbnailTask::`scalar deleting destructor'(
        CExtractThumbnailTask *this,
        char a2)
{
  CExtractThumbnailTask::~CExtractThumbnailTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
