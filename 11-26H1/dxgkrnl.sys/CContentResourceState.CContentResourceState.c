/*
 * XREFs of ??0CContentResourceState@@QEAA@PEAVCFlipResource@@@Z
 * Callers:
 *     ?ApplyIncrementalUpdate@CEndpointResourceStateManager@@QEAAJPEBVCFlipPresentUpdate@@@Z
 *     ?Create@CContentResource@@SAJ_KPEAVCFlipPropertySet@@PEAPEAVCContentResourceState@@PEAUPresentationSurfaceInfo@@@Z
 * Callees:
 *     ??0CFlipResourceState@@IEAA@PEAVCFlipResource@@@Z
 */

CContentResourceState *__fastcall CContentResourceState::CContentResourceState(
        CContentResourceState *this,
        struct CFlipResource *a2)
{
  CFlipResourceState::CFlipResourceState(this, a2);
  *(_QWORD *)this = &CContentResourceState::`vftable';
  *((_BYTE *)this + 64) &= 0xFCu;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  return this;
}
