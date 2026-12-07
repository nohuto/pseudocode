/*
 * XREFs of ?RedrawVisual@CButton@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CButton@@UEAAJXZ
 * Callees:
 *     ??$SetDirtyFlag@$00@CVisual@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ActivateTimeline@CButton@@AEAAJPEAPEAV?$CTimeline@M@@NMMW4InterpolationMode@@@Z
 *     ?ComputeFadeValues@CButton@@AEAAXPEAM0@Z
 *     ?DeactivateTimeline@CButton@@AEAAXPEAPEAV?$CTimeline@M@@@Z
 *     ?DrawStateW@CButton@@AEAAXPEAVCButtonVisual@@W4ButtonStates@1@@Z
 *     ?InsertChildBefore@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 *     ?UpdateCurrentGlyphOpacity@CButton@@AEAA_NXZ
 */

__int64 __fastcall CButton::RedrawVisual(CButton *this)
{
  char v1; // al
  char v2; // di
  unsigned int v3; // esi
  int v5; // eax
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v10; // rax
  float v11; // xmm0_4
  int v12; // eax
  unsigned int v13; // ebx
  int inserted; // eax
  float v15; // xmm5_4
  int v16; // eax
  unsigned int v17; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  float v19; // [rsp+50h] [rbp+8h] BYREF
  float v20; // [rsp+58h] [rbp+10h] BYREF

  v1 = *((_BYTE *)this + 184);
  v2 = 1;
  v3 = *((_DWORD *)this + 68);
  if ( (v1 & 1) != 0 )
  {
    if ( (v1 & 2) != 0 )
    {
      v5 = ((v1 & 4) != 0) + 1;
    }
    else
    {
      v5 = 0;
    }
  }
  else
  {
    v5 = 3;
  }
  *((_DWORD *)this + 68) = v5;
  CButton::UpdateCurrentGlyphOpacity(this);
  CButton::DrawStateW(v6, *(CImage **)(v6 + 192), *(_DWORD *)(v6 + 272));
  v7 = *((_DWORD *)this + 68);
  if ( (v7 || v3 != 1) && (v7 != 1 || v3) )
  {
    v2 = 0;
  }
  v8 = *((_QWORD *)this + 25);
  if ( v2 )
  {
    if ( *(CButton **)(v8 + 24) != this )
    {
      inserted = CContainerVisual::InsertChildBefore(this, (CBaseObject ***)v8, 0LL);
      if ( inserted < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          242LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
          (const char *)(unsigned int)inserted);
      }
      CVisual::SetDirtyFlag<1>(*((_QWORD *)this + 25));
    }
    CButton::DrawStateW((__int64)this, *((CImage **)this + 25), v3);
    v10 = *((_QWORD *)this + 36);
    if ( !v10 || *(_BYTE *)(v10 + 72) )
    {
      v11 = 0.0;
      *((_DWORD *)this + 70) = *((_DWORD *)this + 74);
      *((_DWORD *)this + 69) = 0;
    }
    else
    {
      v19 = 0.0;
      v20 = 0.0;
      CButton::ComputeFadeValues(this, &v19, &v20);
      v11 = v20;
      v15 = v19;
      *((float *)this + 69) = v20;
      *((float *)this + 70) = v15;
    }
    CVisual::SetOpacity(*((CVisual **)this + 24), v11);
    CVisual::SetOpacity(*((CVisual **)this + 25), *((float *)this + 70));
    v12 = CButton::ActivateTimeline(this, (CTimelineBase **)this + 36, 0.1599999964237213, 0.0, *((_DWORD *)this + 74));
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        264LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
        (const char *)(unsigned int)v12);
      return v13;
    }
    return 0LL;
  }
  if ( *(CButton **)(v8 + 24) != this
    || (v16 = CContainerVisual::RemoveChild(this, (struct CVisualProxy **)v8), v17 = v16, v16 >= 0) )
  {
    CVisual::SetOpacity(*((CVisual **)this + 24), *((float *)this + 74));
    CButton::DeactivateTimeline(this, (CTimelineBase **)this + 36);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    275LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
    (const char *)(unsigned int)v16);
  return v17;
}
