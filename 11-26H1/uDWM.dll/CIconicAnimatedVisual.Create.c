/*
 * XREFs of ?Create@CIconicAnimatedVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?GetIconicThumbnailRepresentation@CTransitionVisualController@@QEAAJPEAVCWindowData@@PEAVCAnimationComponent@@PEBUtagRECT@@U?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAPEAVCVisual@@@Z
 * Callees:
 *     ??0CIconicAnimatedVisual@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CSpriteVisual@@UEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CIconicAnimatedVisual::Create(struct CIconicAnimatedVisual **a1)
{
  DWORD v2; // edi
  CIconicAnimatedVisual *v3; // rax
  CSpriteVisual *v4; // rax
  struct CIconicAnimatedVisual *v5; // rbx

  if ( !a1 )
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x18u, 0LL);
    return v2;
  }
  v3 = (CIconicAnimatedVisual *)DefaultHeap::AllocClear(0x120uLL);
  if ( v3 )
  {
    v4 = CIconicAnimatedVisual::CIconicAnimatedVisual(v3);
    v5 = v4;
    if ( v4 )
    {
      v2 = CSpriteVisual::Initialize(v4);
      if ( (v2 & 0x80000000) == 0 )
      {
        *a1 = v5;
        return 0;
      }
      goto LABEL_9;
    }
  }
  else
  {
    v5 = 0LL;
  }
  v2 = -2147024882;
LABEL_9:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x18u, 0LL);
  *a1 = 0LL;
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  return v2;
}
