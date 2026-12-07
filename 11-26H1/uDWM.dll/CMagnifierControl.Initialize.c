/*
 * XREFs of ?Initialize@CMagnifierControl@@AEAAJXZ
 * Callers:
 *     ?Create@CMagnifierControl@@SAJPEAVCVisual@@0PEAPEAV1@@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CFullScreenMagnifier@@SAJPEAVCVisual@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CMagnifierControl::Initialize(CMagnifierControl *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  signed __int32 v5; // eax
  signed __int32 v6; // eax

  v2 = CContainerVisual::Create((struct CContainerVisual **)this + 4);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = CContainerVisual::AddChild(*((CContainerVisual **)this + 4), *((CBaseObject ****)this + 5));
    v3 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x86u, 0LL);
    }
    else
    {
      v6 = CFullScreenMagnifier::Create(*((struct CVisual **)this + 3), (struct CFullScreenMagnifier **)this + 6);
      v3 = v6;
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x8Eu, 0LL);
      }
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x84u, 0LL);
  }
  return v3;
}
