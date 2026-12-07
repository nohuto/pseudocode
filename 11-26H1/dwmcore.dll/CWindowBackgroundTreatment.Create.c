/*
 * XREFs of ?Create@CWindowBackgroundTreatment@@SAJPEAVCComposition@@PEAVCBrush@@PEAPEAV1@@Z
 * Callers:
 *     ?ProcessSetWindowBackgroundTreatment@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_SETWINDOWBACKGROUNDTREATMENT@@@Z
 * Callees:
 *     ??0CWindowBackgroundTreatment@@AEAA@PEAVCComposition@@PEAVCBrush@@@Z
 *     ??2CResource@@KAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CWindowBackgroundTreatment::Create(
        struct CComposition *a1,
        struct CBrush *a2,
        struct CWindowBackgroundTreatment **a3)
{
  unsigned int v6; // ebx
  CWindowBackgroundTreatment *v7; // rax
  CWindowBackgroundTreatment *v8; // rax
  struct CWindowBackgroundTreatment *v9; // rdi

  v6 = 0;
  v7 = (CWindowBackgroundTreatment *)CResource::operator new(0x140uLL);
  if ( v7 && (v8 = CWindowBackgroundTreatment::CWindowBackgroundTreatment(v7, a1, a2), (v9 = v8) != 0LL) )
  {
    CMILRefCountImpl::AddReference((CWindowBackgroundTreatment *)((char *)v8 + 8));
    *a3 = v9;
  }
  else
  {
    v6 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x14u, 0LL);
  }
  return v6;
}
