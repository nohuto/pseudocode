/*
 * XREFs of ?Initialize@CFlickVisual@@MEAAJXZ
 * Callers:
 *     ??$CreateTouchVisual@VCFlickVisual@@@@YAJ_KPEAPEAVCFlickVisual@@@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 *     ?Initialize@CTouchVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CFlickVisual::Initialize(struct CImage **this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // edi
  signed __int32 v4; // eax
  signed __int32 v5; // eax

  v2 = CTouchVisual::Initialize((CTouchVisual *)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x23u, 0LL);
  }
  else
  {
    v4 = CImage::Create(this + 32);
    v3 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x26u, 0LL);
    }
    else
    {
      v5 = CContainerVisual::AddChild((CContainerVisual *)this, (CBaseObject ***)this[32]);
      v3 = v5;
      if ( v5 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x27u, 0LL);
      }
      else
      {
        *((_DWORD *)this + 69) = 1061158912;
        *((_DWORD *)this + 68) = 20;
        *((_BYTE *)this + 208) = 0;
        this[35] = 0LL;
        this[31] = 0LL;
      }
    }
  }
  return v3;
}
