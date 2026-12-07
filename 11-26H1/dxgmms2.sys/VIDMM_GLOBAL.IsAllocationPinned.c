/*
 * XREFs of ?IsAllocationPinned@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_MULTI_ALLOC@@@Z
 * Callers:
 *     VidMmIsAllocationPinned
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?IsLogicallyPinned@VIDMM_ALLOC@@QEBA_NXZ
 */

bool __fastcall VIDMM_GLOBAL::IsAllocationPinned(struct _KTHREAD **this, struct VIDMM_MULTI_ALLOC *a2)
{
  _BYTE v4[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v4, this + 5647);
  LOBYTE(a2) = VIDMM_ALLOC::IsLogicallyPinned(a2);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v4);
  return (char)a2;
}
