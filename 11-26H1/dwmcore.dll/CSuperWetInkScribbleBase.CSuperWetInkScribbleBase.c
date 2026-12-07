/*
 * XREFs of ??0CSuperWetInkScribbleBase@@QEAA@PEAUIDCompositionDirectInkSuperWetStrokePartner@@IAEBUTelemetryInfo@0@@Z
 * Callers:
 *     ?CreateScribble@CDelegatedInkCanvas@@UEAAJPEAVCD3DDevice@@AEBUDCompWetInkStrokeRenderState@@PEAPEAVCComputeScribble@@@Z
 *     ?CreateScribble@CGenericInk@@UEAAJPEAVCD3DDevice@@AEBUDCompWetInkStrokeRenderState@@PEAPEAVCComputeScribble@@@Z
 *     ?CreateScribble@CSynchronousSuperWetInk@@UEAAJPEAVCD3DDevice@@AEBUDCompWetInkStrokeRenderState@@PEAPEAVCComputeScribble@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CSuperWetInkScribbleBase *__fastcall CSuperWetInkScribbleBase::CSuperWetInkScribbleBase(
        CSuperWetInkScribbleBase *this,
        struct IDCompositionDirectInkSuperWetStrokePartner *a2,
        int a3,
        const struct CSuperWetInkScribbleBase::TelemetryInfo *a4)
{
  CSuperWetInkScribbleBase *result; // rax

  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &CSuperWetInkScribbleBase::`vftable';
  *((_QWORD *)this + 2) = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct IDCompositionDirectInkSuperWetStrokePartner *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  *((_DWORD *)this + 6) = a3;
  result = this;
  *((_OWORD *)this + 2) = *(_OWORD *)a4;
  *((_QWORD *)this + 6) = *((_QWORD *)a4 + 2);
  return result;
}
