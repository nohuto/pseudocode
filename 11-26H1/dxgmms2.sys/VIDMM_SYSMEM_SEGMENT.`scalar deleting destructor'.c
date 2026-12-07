/*
 * XREFs of ??_GVIDMM_SYSMEM_SEGMENT@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VIDMM_SYSMEM_SEGMENT@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

PVOID *__fastcall VIDMM_SYSMEM_SEGMENT::`scalar deleting destructor'(PVOID *this, __int64 a2, __int64 a3)
{
  char v3; // bl

  v3 = a2;
  VIDMM_SYSMEM_SEGMENT::~VIDMM_SYSMEM_SEGMENT(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
