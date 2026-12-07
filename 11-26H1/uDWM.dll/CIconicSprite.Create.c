/*
 * XREFs of ?Create@CIconicSprite@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ??0CSpriteVisual@@QEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CIconicSprite@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     memset_0
 */

__int64 __fastcall CIconicSprite::Create(struct CIconicSprite **a1)
{
  signed __int32 v2; // edi
  CSpriteVisual *v3; // rax
  CSpriteVisual *v4; // rbx

  if ( a1 )
  {
    v3 = (CSpriteVisual *)DefaultHeap::AllocClear(0xB8uLL);
    v4 = v3;
    if ( v3 )
    {
      memset_0(v3, 0, 0xB8uLL);
      CSpriteVisual::CSpriteVisual(v4);
      *(_QWORD *)v4 = &CIconicSprite::`vftable';
      v2 = CIconicSprite::Initialize(v4);
      if ( v2 >= 0 )
      {
        *a1 = v4;
        return 0;
      }
    }
    else
    {
      v4 = 0LL;
      v2 = -2147024882;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x20u, 0LL);
    *a1 = 0LL;
    if ( v4 )
    {
      CBaseObject::Release(v4);
    }
  }
  else
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x20u, 0LL);
  }
  return (unsigned int)v2;
}
