/*
 * XREFs of ?Create@CBorderSprite@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 * Callees:
 *     ??0CRectangleVisual@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CSpriteVisual@@UEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     memset_0
 */

__int64 __fastcall CBorderSprite::Create(struct CBorderSprite **a1)
{
  CRectangleVisual *v2; // rax
  CRectangleVisual *v3; // rbx
  DWORD v4; // edi

  if ( !a1 )
  {
    v4 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x105u, 0LL);
    return v4;
  }
  v2 = (CRectangleVisual *)DefaultHeap::AllocClear(0xE0uLL);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xE0uLL);
    CRectangleVisual::CRectangleVisual(v3);
    *(_QWORD *)v3 = &CBorderSprite::`vftable';
    *((_QWORD *)v3 + 26) = 0LL;
    *((_QWORD *)v3 + 27) = 0LL;
    v4 = CSpriteVisual::Initialize(v3);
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
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x105u, 0LL);
  *a1 = 0LL;
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  return v4;
}
