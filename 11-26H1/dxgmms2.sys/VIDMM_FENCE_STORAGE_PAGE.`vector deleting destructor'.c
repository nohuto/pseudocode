/*
 * XREFs of ??_EVIDMM_FENCE_STORAGE_PAGE@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VIDMM_FENCE_STORAGE_PAGE@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 */

PVOID *__fastcall VIDMM_FENCE_STORAGE_PAGE::`vector deleting destructor'(PVOID *this, char a2)
{
  VIDMM_FENCE_STORAGE_PAGE::~VIDMM_FENCE_STORAGE_PAGE(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
