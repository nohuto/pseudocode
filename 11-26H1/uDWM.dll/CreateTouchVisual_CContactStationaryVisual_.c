/*
 * XREFs of ??$CreateTouchVisual@VCContactStationaryVisual@@@@YAJ_KPEAPEAVCContactStationaryVisual@@@Z
 * Callers:
 *     ?StartStationaryAnimationWithDelay@CContactManager@@AEAAJIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@PEBUtagPOINT@@PEBUtagRECT@@_K_N@Z
 * Callees:
 *     ??0CContactStationaryVisual@@IEAA@_K@Z
 *     ??2CContainerVisual@@KAPEAX_K@Z
 *     ?Initialize@CContactStationaryVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CreateTouchVisual<CContactStationaryVisual>(__int64 a1, CBaseObject **a2)
{
  DWORD v4; // edi
  CContactStationaryVisual *v5; // rax
  struct CImage **v6; // rax
  CBaseObject *v7; // rbx
  unsigned int v8; // eax

  if ( !a2 )
  {
    v4 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x3Cu, 0LL);
    return v4;
  }
  v5 = (CContactStationaryVisual *)CContainerVisual::operator new(0x160uLL);
  if ( v5 )
  {
    v6 = (struct CImage **)CContactStationaryVisual::CContactStationaryVisual(v5, a1);
    v7 = (CBaseObject *)v6;
    if ( v6 )
    {
      v4 = CContactStationaryVisual::Initialize(v6);
      if ( (v4 & 0x80000000) == 0 )
      {
        *a2 = v7;
        return v4;
      }
      v8 = 66;
      goto LABEL_10;
    }
  }
  else
  {
    v7 = 0LL;
  }
  v4 = -2147024882;
  v8 = 64;
LABEL_10:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, v8, 0LL);
  if ( v7 )
  {
    CBaseObject::Release(v7);
  }
  return v4;
}
