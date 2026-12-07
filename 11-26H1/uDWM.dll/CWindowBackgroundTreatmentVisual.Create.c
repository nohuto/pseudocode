/*
 * XREFs of ?Create@CWindowBackgroundTreatmentVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?CloneVisualTree@CWindowBackgroundTreatmentVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?Initialize@CTopLevelWindow@@EEAAJXZ
 * Callees:
 *     ??0CContainerVisual@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     memset_0
 */

__int64 __fastcall CWindowBackgroundTreatmentVisual::Create(struct CWindowBackgroundTreatmentVisual **a1)
{
  CContainerVisual *v2; // rax
  CContainerVisual *v3; // rbx
  DWORD v4; // edi

  if ( !a1 )
  {
    v4 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0xBu, 0LL);
    return v4;
  }
  v2 = (CContainerVisual *)DefaultHeap::AllocClear(0xC0uLL);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xC0uLL);
    CContainerVisual::CContainerVisual(v3);
    *(_QWORD *)v3 = &CWindowBackgroundTreatmentVisual::`vftable';
    v4 = CContainerVisual::Initialize((struct CContainerVisualProxy **)v3);
    if ( (v4 & 0x80000000) == 0 )
    {
      *a1 = v3;
      return 0;
    }
  }
  else
  {
    v3 = 0LL;
    v4 = -2147024882;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0xBu, 0LL);
  *a1 = 0LL;
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  return v4;
}
