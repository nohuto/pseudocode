/*
 * XREFs of ??$CreateTouchVisual@VCTouchDragVisual@@@@YAJ_KPEAPEAVCTouchDragVisual@@@Z
 * Callers:
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ??0CTouchDragVisual@@IEAA@_K@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CTouchDragVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ModuleFailFastForHRESULT
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateTouchVisual<CTouchDragVisual>(__int64 a1, CBaseObject **a2)
{
  CTouchDragVisual *v4; // rax
  CTouchDragVisual *v5; // rax
  CBaseObject *v6; // rdi
  DWORD v7; // ebx
  unsigned int v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a2 )
  {
    v7 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x3Cu, 0LL);
    return v7;
  }
  v4 = (CTouchDragVisual *)DefaultHeap::AllocClear(0x1A8uLL);
  if ( !v4 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v5 = CTouchDragVisual::CTouchDragVisual(v4, a1);
  v6 = v5;
  if ( v5 )
  {
    v7 = CTouchDragVisual::Initialize(v5);
    if ( (v7 & 0x80000000) == 0 )
    {
      *a2 = v6;
      return v7;
    }
    v8 = 66;
  }
  else
  {
    v7 = -2147024882;
    v8 = 64;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, v8, 0LL);
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  return v7;
}
