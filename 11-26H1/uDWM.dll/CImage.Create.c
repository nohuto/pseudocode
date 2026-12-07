/*
 * XREFs of ?Create@CImage@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?CloneVisualTree@CImage@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?Initialize@CContactStationaryVisual@@MEAAJXZ
 *     ?Initialize@CDirectTouchVisual@@MEAAJXZ
 *     ?Initialize@CFlickVisual@@MEAAJXZ
 *     ?Initialize@CImmersiveWindowIconic@@IEAAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_N@Z
 *     ?Initialize@CIndirectTouchVisual@@MEAAJXZ
 *     ?Initialize@CPenBarrelKeyVisual@@MEAAJXZ
 *     ?Initialize@CPenPressHoldVisual@@MEAAJXZ
 *     ?Initialize@CPressTapVisual@@MEAAJXZ
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?SetBitmap@UserResizeVisual@implementation@Transitions@Udwm@winrt@@UEAAXPEAVCBitmapSource@@@Z
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??0CImage@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CImage::Create(struct CImage **a1)
{
  CImage *v2; // rax
  CImage *v3; // rbx
  CImage *v4; // rax
  struct CImage *v5; // rbx
  DWORD v6; // edi

  if ( !a1 )
  {
    v6 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0xCu, 0LL);
    return v6;
  }
  v2 = (CImage *)DefaultHeap::AllocClear(0xF0uLL);
  v3 = v2;
  if ( !v2 )
  {
    v5 = 0LL;
    goto LABEL_11;
  }
  memset_0(v2, 0, 0xF0uLL);
  v4 = CImage::CImage(v3);
  v5 = v4;
  if ( !v4 )
  {
LABEL_11:
    v6 = -2147024882;
    goto LABEL_6;
  }
  v6 = (*(__int64 (__fastcall **)(CImage *))(*(_QWORD *)v4 + 8LL))(v4);
  if ( (v6 & 0x80000000) == 0 )
  {
    *a1 = v5;
    return 0;
  }
LABEL_6:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0xCu, 0LL);
  *a1 = 0LL;
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  return v6;
}
