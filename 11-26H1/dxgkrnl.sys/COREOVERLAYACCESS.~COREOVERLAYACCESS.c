/*
 * XREFs of ??1COREOVERLAYACCESS@@QEAA@XZ
 * Callers:
 *     DxgkFlipOverlay
 *     DxgkGetOverlayState
 *     DxgkUpdateOverlay
 * Callees:
 *     ??1COREACCESS@@QEAA@XZ
 */

void __fastcall COREOVERLAYACCESS::~COREOVERLAYACCESS(COREOVERLAYACCESS *this)
{
  COREACCESS::~COREACCESS((COREOVERLAYACCESS *)((char *)this + 8));
}
