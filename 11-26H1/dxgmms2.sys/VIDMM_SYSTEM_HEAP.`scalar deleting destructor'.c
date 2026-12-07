/*
 * XREFs of ??_GVIDMM_SYSTEM_HEAP@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VIDMM_PARAVIRTUALIZATION_HEAP@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

VIDMM_SYSTEM_HEAP *__fastcall VIDMM_SYSTEM_HEAP::`scalar deleting destructor'(VIDMM_SYSTEM_HEAP *this, char a2)
{
  VIDMM_PARAVIRTUALIZATION_HEAP::~VIDMM_PARAVIRTUALIZATION_HEAP(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
