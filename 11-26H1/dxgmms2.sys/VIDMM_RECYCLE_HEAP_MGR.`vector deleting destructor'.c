/*
 * XREFs of ??_EVIDMM_RECYCLE_HEAP_MGR@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VIDMM_RECYCLE_HEAP_MGR@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

VIDMM_RECYCLE_HEAP_MGR *__fastcall VIDMM_RECYCLE_HEAP_MGR::`vector deleting destructor'(
        VIDMM_RECYCLE_HEAP_MGR *this,
        char a2)
{
  VIDMM_RECYCLE_HEAP_MGR::~VIDMM_RECYCLE_HEAP_MGR(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
