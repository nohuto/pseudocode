/*
 * XREFs of ?Create@CMagnifierControl@@SAJPEAVCVisual@@0PEAPEAV1@@Z
 * Callers:
 *     ?CreateRootVisualForDesktop@CWindowList@@AEAAJPEAUCDesktop@@@Z
 * Callees:
 *     ??0CMagnifierControl@@AEAA@PEAVCVisual@@0@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CMagnifierControl@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ModuleFailFastForHRESULT
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMagnifierControl::Create(struct CVisual *a1, struct CVisual *a2, struct CMagnifierControl **a3)
{
  CMagnifierControl *v6; // rax
  CMagnifierControl *v7; // rax
  struct CMagnifierControl *v8; // rdi
  unsigned int v9; // ebx
  signed __int32 v11; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v6 = (CMagnifierControl *)DefaultHeap::AllocClear(0x100uLL);
  if ( !v6 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v7 = CMagnifierControl::CMagnifierControl(v6, a1, a2);
  v8 = v7;
  if ( v7 )
  {
    v11 = CMagnifierControl::Initialize(v7);
    v9 = v11;
    if ( v11 >= 0 )
    {
      *a3 = v8;
      CBaseObject::AddRef(v8);
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x66u, 0LL);
    }
    CBaseObject::Release(v8);
  }
  else
  {
    v9 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x64u, 0LL);
  }
  return v9;
}
