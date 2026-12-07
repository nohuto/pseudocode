/*
 * XREFs of ??_EVIDMM_PHYSICAL_ADAPTER_PBMM@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VIDMM_PHYSICAL_ADAPTER_PBMM@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

VIDMM_PHYSICAL_ADAPTER_PBMM *__fastcall VIDMM_PHYSICAL_ADAPTER_PBMM::`vector deleting destructor'(
        VIDMM_PHYSICAL_ADAPTER_PBMM *this,
        char a2)
{
  VIDMM_PHYSICAL_ADAPTER_PBMM::~VIDMM_PHYSICAL_ADAPTER_PBMM(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
