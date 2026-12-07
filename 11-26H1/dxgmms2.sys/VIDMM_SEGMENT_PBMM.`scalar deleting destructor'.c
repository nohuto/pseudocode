/*
 * XREFs of ??_GVIDMM_SEGMENT_PBMM@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VIDMM_SEGMENT_PBMM@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

VIDMM_SEGMENT_PBMM *__fastcall VIDMM_SEGMENT_PBMM::`scalar deleting destructor'(VIDMM_SEGMENT_PBMM *this, char a2)
{
  VIDMM_SEGMENT_PBMM::~VIDMM_SEGMENT_PBMM(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
