/*
 * XREFs of ??_GVIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

VIDMM_PHYSICAL_ADAPTER_LEGACY *__fastcall VIDMM_PHYSICAL_ADAPTER_LEGACY::`scalar deleting destructor'(
        VIDMM_PHYSICAL_ADAPTER_LEGACY *this,
        char a2)
{
  VIDMM_PHYSICAL_ADAPTER_LEGACY::~VIDMM_PHYSICAL_ADAPTER_LEGACY(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
