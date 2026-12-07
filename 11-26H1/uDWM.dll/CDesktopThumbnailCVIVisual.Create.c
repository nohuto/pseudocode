/*
 * XREFs of ?Create@CDesktopThumbnailCVIVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?CloneVisualTree@CDesktopThumbnailCVIVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?DesktopThumbnailChange@CWindowList@@UEAAJPEAUIDwmWindow@@UtagRECT@@1EK@Z
 *     ?EnsureThumbnailVisual@CDCompThumbnailData@@UEAAJXZ
 *     ?EnsureThumbnailVisual@CDCompVirtualDesktopThumbnailData@@UEAAJXZ
 * Callees:
 *     ??0CRectangleVisual@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CDesktopThumbnailCVIVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CDesktopThumbnailCVIVisual::Create(struct CDesktopThumbnailCVIVisual **a1)
{
  CRectangleVisual *v2; // rax
  CRectangleVisual *v3; // rbx
  DWORD v4; // edi

  if ( !a1 )
  {
    v4 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0xACu, 0LL);
    return v4;
  }
  v2 = (CRectangleVisual *)DefaultHeap::AllocClear(0x108uLL);
  v3 = v2;
  if ( v2 )
  {
    CRectangleVisual::CRectangleVisual(v2);
    *((_QWORD *)v3 + 26) = 0LL;
    *(_QWORD *)v3 = &CDesktopThumbnailCVIVisual::`vftable';
    *((_QWORD *)v3 + 28) = 0LL;
    *((_QWORD *)v3 + 29) = 0LL;
    *((_WORD *)v3 + 128) = 0;
    v4 = CDesktopThumbnailCVIVisual::Initialize(v3);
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
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0xACu, 0LL);
  *a1 = 0LL;
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  return v4;
}
