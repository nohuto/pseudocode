/*
 * XREFs of ?Create@CThumbnailVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?EnsureThumbnailVisual@CThumbnailData@@UEAAJXZ
 * Callees:
 *     ??0CThumbnailVisual@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CThumbnailVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CThumbnailVisual::Create(struct CThumbnailVisual **a1)
{
  CThumbnailVisual *v2; // rax
  struct CContainerVisualProxy **v3; // rax
  struct CThumbnailVisual *v4; // rbx
  DWORD v5; // edi

  if ( !a1 )
  {
    v5 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x1Au, 0LL);
    return v5;
  }
  v2 = (CThumbnailVisual *)DefaultHeap::AllocClear(0x200uLL);
  if ( !v2 )
  {
    v4 = 0LL;
    goto LABEL_7;
  }
  v3 = (struct CContainerVisualProxy **)CThumbnailVisual::CThumbnailVisual(v2);
  v4 = (struct CThumbnailVisual *)v3;
  if ( !v3 )
  {
LABEL_7:
    v5 = -2147024882;
    goto LABEL_8;
  }
  v5 = CThumbnailVisual::Initialize(v3);
  if ( (v5 & 0x80000000) == 0 )
  {
    *a1 = v4;
    return 0;
  }
LABEL_8:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x1Au, 0LL);
  *a1 = 0LL;
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  return v5;
}
