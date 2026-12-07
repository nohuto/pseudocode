/*
 * XREFs of ?Create@CFullScreenMagnifier@@SAJPEAVCVisual@@PEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CMagnifierControl@@AEAAJXZ
 * Callees:
 *     ??0CFullScreenMagnifier@@AEAA@PEAVCVisual@@@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CFullScreenMagnifier@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CFullScreenMagnifier::Create(struct CVisual *a1, struct CFullScreenMagnifier **a2)
{
  CFullScreenMagnifier *v4; // rax
  CFullScreenMagnifier *v5; // rax
  struct CFullScreenMagnifier *v6; // rdi
  unsigned int v7; // ebx
  signed __int32 v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (CFullScreenMagnifier *)DefaultHeap::AllocClear(0x100uLL);
  if ( !v4 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v5 = CFullScreenMagnifier::CFullScreenMagnifier(v4, a1);
  v6 = v5;
  if ( v5 )
  {
    v8 = CFullScreenMagnifier::Initialize(v5);
    v7 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x5Au, 0LL);
    }
    else
    {
      *a2 = v6;
      CBaseObject::AddRef(v6);
    }
    CBaseObject::Release(v6);
  }
  else
  {
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x58u, 0LL);
  }
  return v7;
}
