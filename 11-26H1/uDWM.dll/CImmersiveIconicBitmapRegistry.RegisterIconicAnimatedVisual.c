/*
 * XREFs of ?RegisterIconicAnimatedVisual@CImmersiveIconicBitmapRegistry@@QEAAJPEAVCIconicAnimatedVisual@@@Z
 * Callers:
 *     ?GetIconicThumbnailRepresentation@CTransitionVisualController@@QEAAJPEAVCWindowData@@PEAVCAnimationComponent@@PEBUtagRECT@@U?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAPEAVCVisual@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CImmersiveIconicBitmapRegistry::RegisterIconicAnimatedVisual(
        CImmersiveIconicBitmapRegistry *this,
        struct CIconicAnimatedVisual *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // r8d
  DWORD v4; // ebx
  unsigned int v5; // eax
  CBaseObject *v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  v2 = *((_DWORD *)this + 18);
  v3 = v2 + 1;
  if ( v2 + 1 < v2 )
  {
    v4 = -2147024362;
    v5 = 183;
    goto LABEL_8;
  }
  v4 = 0;
  if ( v3 > *((_DWORD *)this + 17) )
  {
    v4 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 48, 8u, 1, &v7);
    if ( (v4 & 0x80000000) == 0 )
    {
      goto LABEL_5;
    }
    v5 = 194;
LABEL_8:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, v5, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x227u, 0LL);
    return v4;
  }
  *(_QWORD *)(*((_QWORD *)this + 6) + 8LL * v2) = a2;
  *((_DWORD *)this + 18) = v3;
LABEL_5:
  CBaseObject::AddRef(v7);
  return v4;
}
