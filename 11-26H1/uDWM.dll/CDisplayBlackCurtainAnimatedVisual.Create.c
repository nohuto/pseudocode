/*
 * XREFs of ?Create@CDisplayBlackCurtainAnimatedVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?CreateDisplayAnimatedVisual@CDisplayModeChangeHelper@@SAJW4DisplayModeChangeResult@@PEAPEAVCDisplayAnimatedVisual@@@Z
 * Callees:
 *     ??0CDisplayBlackCurtainAnimatedVisual@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayBlackCurtainAnimatedVisual::Create(struct CDisplayBlackCurtainAnimatedVisual **a1)
{
  signed __int32 v2; // edi
  CDisplayBlackCurtainAnimatedVisual *v3; // rax
  struct CDisplayBlackCurtainAnimatedVisual *v4; // rbx

  if ( a1 )
  {
    v3 = (CDisplayBlackCurtainAnimatedVisual *)DefaultHeap::AllocClear(0x178uLL);
    if ( v3 )
    {
      v4 = CDisplayBlackCurtainAnimatedVisual::CDisplayBlackCurtainAnimatedVisual(v3);
    }
    else
    {
      v4 = 0LL;
    }
    if ( v4 )
    {
      v2 = (*(__int64 (__fastcall **)(struct CDisplayBlackCurtainAnimatedVisual *))(*(_QWORD *)v4 + 8LL))(v4);
      if ( v2 >= 0 )
      {
        *a1 = v4;
        return 0;
      }
    }
    else
    {
      v2 = -2147024882;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x10u, 0LL);
    *a1 = 0LL;
    if ( v4 )
    {
      CBaseObject::Release(v4);
    }
  }
  else
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x10u, 0LL);
  }
  return (unsigned int)v2;
}
