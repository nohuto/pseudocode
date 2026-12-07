/*
 * XREFs of ?UpdateOpacityAndLocation@CTouchPressHoldVisual@@IEAAJXZ
 * Callers:
 *     ?StartAbort@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?StartHold@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?StartRightTap@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?UpdateTransition@CTouchPressHoldVisual@@MEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Deflate@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 *     ?EnsureBorderSprite@CTouchPressHoldVisual@@IEAAJPEAPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ?Height@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBAMXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?UpdateColor@CSolidRectangleVisual@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?UpdateInsets@CNineGridVisual@@QEAAJMMMM@Z
 *     ?Width@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBAMXZ
 *     ?WUColorFromD2DColor@@YA?AUColor@UI@Windows@@AEBU_D3DCOLORVALUE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTouchPressHoldVisual::UpdateOpacityAndLocation(CTouchPressHoldVisual *this)
{
  float v2; // xmm7_4
  int v3; // ecx
  unsigned int v4; // ecx
  float v5; // xmm6_4
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  int updated; // ebx
  __int64 v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // rdx
  struct CVisualProxy **v15; // rdx
  __int128 v16; // [rsp+30h] [rbp-50h] BYREF
  struct _D3DCOLORVALUE v17; // [rsp+40h] [rbp-40h] BYREF
  struct _D3DCOLORVALUE v18; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  struct Windows::UI::Composition::ICompositionColorBrush *v20; // [rsp+90h] [rbp+10h] BYREF

  v2 = *((float *)this + 64);
  v3 = *((_DWORD *)this + 61);
  if ( v3 < 10 )
  {
    *((_DWORD *)this + 61) = 10;
    v3 = 10;
  }
  if ( *((int *)this + 62) < 10 )
  {
    *((_DWORD *)this + 62) = 10;
  }
  v4 = (unsigned int)v3 >> 1;
  v5 = (float)(int)(*((_DWORD *)this + 57) - v4);
  *(float *)&v16 = v5;
  v6 = *((_DWORD *)this + 58) - *((_DWORD *)this + 63) - v4;
  *((float *)&v16 + 1) = (float)(int)(v6 + MulDiv(-5, *((_DWORD *)this + 66), 100));
  v7 = *((_DWORD *)this + 61);
  *((float *)&v16 + 2) = (float)v7 + v5;
  v8 = *((_DWORD *)this + 62);
  *((float *)&v16 + 3) = (float)v8 + *((float *)&v16 + 1);
  v18.r = 1.0;
  v18.g = 1.0;
  v18.b = 1.0;
  v18.a = v2 * 0.30000001;
  v17.r = 0.10196079;
  v17.g = 0.10196079;
  v17.b = 0.10196079;
  v17.a = v2 * 0.94999999;
  if ( v7 <= 4 || v8 <= 4 )
  {
    v15 = (struct CVisualProxy **)*((_QWORD *)this + 38);
    if ( v15 )
    {
      CContainerVisual::RemoveChild(this, v15);
      *((_BYTE *)this + 260) = 0;
    }
    updated = CSolidRectangleVisual::UpdateColor(this, &v17);
    if ( updated < 0 )
    {
      v13 = 311LL;
      goto LABEL_22;
    }
    goto LABEL_17;
  }
  v20 = 0LL;
  v9 = CTouchPressHoldVisual::EnsureBorderSprite((CBaseObject **)this, &v20);
  updated = v9;
  if ( v9 >= 0 )
  {
    v12 = WUColorFromD2DColor(&v17.r);
    v9 = (*(__int64 (__fastcall **)(struct Windows::UI::Composition::ICompositionColorBrush *, _QWORD))(*(_QWORD *)v20 + 56LL))(
           v20,
           v12);
    updated = v9;
    if ( v9 < 0 )
    {
      v11 = 331LL;
      goto LABEL_11;
    }
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v20);
    v17.r = -2.0;
    v17.g = -2.0;
    v17.b = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Width((float *)&v16) - 2.0;
    v17.a = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Height((__int64)&v16) - 2.0;
    CRectangleVisual::SetRect(*((_QWORD *)this + 38), (__int128 *)&v17);
    updated = CNineGridVisual::UpdateInsets(*((CNineGridVisual **)this + 38), 2.0, 2.0, 2.0);
    if ( updated < 0 )
    {
      v13 = 343LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"clientcore\\windows\\dwm\\udwm\\touchpressholdvisual.cpp",
        (const char *)(unsigned int)updated);
      return (unsigned int)updated;
    }
    updated = CSolidRectangleVisual::UpdateColor(this, &v18);
    if ( updated < 0 )
    {
      v13 = 346LL;
      goto LABEL_22;
    }
    TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Deflate((float *)&v16, 2.0, 2.0);
LABEL_17:
    CRectangleVisual::SetRect((__int64)this, &v16);
    return 0LL;
  }
  v11 = 330LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"clientcore\\windows\\dwm\\udwm\\touchpressholdvisual.cpp",
    (const char *)(unsigned int)v9);
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v20);
  return (unsigned int)updated;
}
