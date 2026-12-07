/*
 * XREFs of ?Initialize@CTouchPressHoldVisual@@MEAAJXZ
 * Callers:
 *     ??$CreateTouchVisual@VCTouchPressHoldVisual@@@@YAJ_KPEAPEAVCTouchPressHoldVisual@@@Z
 * Callees:
 *     ?Initialize@CTouchVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CTouchPressHoldVisual::Initialize(CTouchPressHoldVisual *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // edi

  v2 = CTouchVisual::Initialize(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x23u, 0LL);
  }
  else
  {
    *((_DWORD *)this + 56) = 0;
    *((_DWORD *)this + 60) = 90;
    *((_DWORD *)this + 59) = 90;
    *(_QWORD *)((char *)this + 244) = *(_QWORD *)((char *)this + 236);
    *(_QWORD *)((char *)this + 252) = 0LL;
    *((_BYTE *)this + 260) = 0;
    *((_DWORD *)this + 66) = 100;
    *((_QWORD *)this + 34) = 0LL;
    *((_QWORD *)this + 35) = 0LL;
    *((_QWORD *)this + 36) = 0LL;
  }
  return v3;
}
