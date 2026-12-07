/*
 * XREFs of ??1VIDMM_LOCKED_PAGE_HISTORY@@QEAA@XZ
 * Callers:
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall VIDMM_LOCKED_PAGE_HISTORY::~VIDMM_LOCKED_PAGE_HISTORY(VIDMM_LOCKED_PAGE_HISTORY *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
  {
    operator delete(v1);
  }
}
