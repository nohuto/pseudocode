/*
 * XREFs of ??_EVIDMM_PHYSICAL_ADAPTER@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VIDMM_PHYSICAL_ADAPTER@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

VIDMM_PHYSICAL_ADAPTER *__fastcall VIDMM_PHYSICAL_ADAPTER::`vector deleting destructor'(
        VIDMM_PHYSICAL_ADAPTER *this,
        char a2)
{
  VIDMM_PHYSICAL_ADAPTER::~VIDMM_PHYSICAL_ADAPTER(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
