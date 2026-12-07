/*
 * XREFs of ?UpdateCrossfade@CButton@@AEAAXXZ
 * Callers:
 *     ?ValidateVisual@CButton@@UEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ?ComputeFadeValues@CButton@@AEAAXPEAM0@Z
 *     ?DeactivateTimeline@CButton@@AEAAXPEAPEAV?$CTimeline@M@@@Z
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 */

void __fastcall CButton::UpdateCrossfade(CButton *this)
{
  __int64 v2; // rcx
  int *v3; // rax
  float v4; // [rsp+30h] [rbp+8h] BYREF
  float v5; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_BYTE *)(*((_QWORD *)this + 36) + 72LL) || (*((_BYTE *)this + 184) & 0x40) != 0 )
  {
    *((_BYTE *)this + 184) &= ~0x40u;
    CButton::DeactivateTimeline(this, (CTimelineBase **)this + 36);
    v3 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v4);
    CVisual::SetDirtyFlags(this, *v3);
  }
  else
  {
    v4 = 0.0;
    v5 = 0.0;
    CButton::ComputeFadeValues(this, &v4, &v5);
    CVisual::SetOpacity(*(CVisual **)(v2 + 192), v4);
    CVisual::SetOpacity(*((CVisual **)this + 25), v5);
  }
}
