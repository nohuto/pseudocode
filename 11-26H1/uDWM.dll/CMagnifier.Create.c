/*
 * XREFs of ?Create@CMagnifier@@SAJPEAUHWND__@@HPEAVCVisual@@PEAPEAV1@@Z
 * Callers:
 *     ?OnMagnifierCreate@CMagnifierControl@@AEAAJPEAUHWND__@@H@Z
 * Callees:
 *     ??0CMagnifier@@AEAA@PEAUHWND__@@HPEAVCVisual@@@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CMagnifier@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CMagnifier::Create(HWND a1, unsigned int a2, struct CVisual *a3, struct CMagnifier **a4)
{
  CMagnifier *v8; // rax
  struct CMagnifierRenderTargetProxy **v9; // rax
  struct CMagnifier *v10; // rdi
  signed __int32 v11; // eax
  unsigned int v12; // ebx

  v8 = (CMagnifier *)DefaultHeap::AllocClear(0x170uLL);
  if ( v8
    && (v9 = (struct CMagnifierRenderTargetProxy **)CMagnifier::CMagnifier(v8, a1, a2, a3),
        (v10 = (struct CMagnifier *)v9) != 0LL) )
  {
    v11 = CMagnifier::Initialize(v9);
    v12 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x63u, 0LL);
    }
    else
    {
      *a4 = v10;
      CBaseObject::AddRef(v10);
    }
    CBaseObject::Release(v10);
  }
  else
  {
    v12 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x61u, 0LL);
  }
  return v12;
}
