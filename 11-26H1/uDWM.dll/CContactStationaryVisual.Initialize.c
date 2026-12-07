/*
 * XREFs of ?Initialize@CContactStationaryVisual@@MEAAJXZ
 * Callers:
 *     ??$CreateTouchVisual@VCContactStationaryVisual@@@@YAJ_KPEAPEAVCContactStationaryVisual@@@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 *     ?Initialize@CTouchVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CContactStationaryVisual::Initialize(struct CImage **this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // edi
  signed __int32 v4; // eax
  signed __int32 v5; // eax

  v2 = CTouchVisual::Initialize((CTouchVisual *)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x3Cu, 0LL);
  }
  else
  {
    v4 = CImage::Create(this + 37);
    v3 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x3Eu, 0LL);
    }
    else
    {
      v5 = CContainerVisual::AddChild((CContainerVisual *)this, (CBaseObject ***)this[37]);
      v3 = v5;
      if ( v5 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x3Fu, 0LL);
      }
      else
      {
        *((_DWORD *)this + 86) = 0;
        *((_BYTE *)this + 208) = 0;
        this[35] = 0LL;
        this[36] = 0LL;
      }
    }
  }
  return v3;
}
