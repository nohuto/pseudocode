/*
 * XREFs of ?EnsureBackgroundEffects@CAcrylicSheet@@AEAAJXZ
 * Callers:
 *     ?Initialize@CAcrylicSheet@@EEAAJXZ
 *     ?ValidateVisual@CAcrylicSheet@@EEAAJXZ
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CAccentAcrylicBlurBehind@@SAJPEAPEAV1@@Z
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CWindowBorder@@SAJPEAPEAV1@@Z
 *     ?EnableBorder@CWindowBorder@@QEAAJ_N@Z
 *     ?EnsureAcrylicAccentColor@CAcrylicSheet@@AEAAJXZ
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderParameters@CWindowBorder@@QEAAJAEBUtagRECT@@MHAEBU_D3DCOLORVALUE@@W4BorderStyle@1@W4ShadowStyle@1@@Z
 *     ?SetContent@CWindowBorder@@QEAAJPEAVCVisual@@@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?UpdateColor@CSolidRectangleVisual@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 */

__int64 __fastcall CAcrylicSheet::EnsureBackgroundEffects(CAcrylicSheet *this)
{
  CBaseObject **v1; // r14
  struct CVisual **v3; // r12
  char v4; // dl
  DWORD SysColor; // esi
  DWORD v6; // eax
  __int64 *v7; // rbx
  LONG v8; // r13d
  LONG v9; // r15d
  int v10; // r15d
  __int64 v11; // rdx
  int v13; // eax
  unsigned int v14; // esi
  int v15; // edi
  __int64 v16; // rdx
  int updated; // ebx
  __int64 v18; // rdx
  CRectangleVisual *v19; // rcx
  CSolidRectangleVisual *v20; // rcx
  struct tagRECT v21; // [rsp+40h] [rbp-30h] BYREF
  int v22[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  int v24; // [rsp+B0h] [rbp+40h]
  LONG v25; // [rsp+B8h] [rbp+48h]

  v1 = (CBaseObject **)((char *)this + 208);
  wil::com_ptr_t<CImage,wil::err_exception_policy>::reset((CBaseObject **)this + 26);
  v3 = (struct CVisual **)((char *)this + 216);
  wil::com_ptr_t<CImage,wil::err_exception_policy>::reset((CBaseObject **)this + 27);
  v4 = *((_BYTE *)this + 353);
  *(struct _D3DCOLORVALUE *)v22 = *(const struct _D3DCOLORVALUE *)&CTopLevelWindow::OVERLAPPED_BORDER_COLOR.r;
  SysColor = v4 != 0 ? 13882323 : 5526612;
  v24 = 3 - (v4 != 0);
  if ( CDesktopManager::IsHighContrastMode() )
  {
    SysColor = GetSysColor(5);
    v6 = GetSysColor(8);
    v21.bottom = 1065353216;
    *(float *)&v21.left = (float)(unsigned __int8)v6 / 255.0;
    v24 = 0;
    *(float *)&v21.top = (float)BYTE1(v6) / 255.0;
    *(float *)&v21.right = (float)BYTE2(v6) / 255.0;
    *(struct tagRECT *)v22 = v21;
  }
  v7 = (__int64 *)((char *)this + 200);
  v8 = 0;
  v9 = 0;
  if ( *((_DWORD *)this + 48) - *((_DWORD *)this + 46) >= 0 )
  {
    v8 = *((_DWORD *)this + 48) - *((_DWORD *)this + 46);
  }
  if ( *((_DWORD *)this + 49) - *((_DWORD *)this + 47) >= 0 )
  {
    v9 = *((_DWORD *)this + 49) - *((_DWORD *)this + 47);
  }
  v25 = v9;
  if ( !*v7 )
  {
    *v7 = 0LL;
    *(_QWORD *)&v21.left = 0LL;
    v21.right = v8;
    v21.bottom = v9;
    v10 = CWindowBorder::Create((struct CWindowBorder **)this + 25);
    if ( v10 < 0 )
    {
      v11 = 124LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
        (const char *)(unsigned int)v10);
      return (unsigned int)v10;
    }
    v10 = CWindowBorder::SetBorderParameters(*v7, &v21, 8.0, *((_DWORD *)this + 89), (float *)v22, 0, v24);
    if ( v10 < 0 )
    {
      v11 = 131LL;
      goto LABEL_10;
    }
    v10 = CWindowBorder::EnableBorder((CVisual **)*v7, 1);
    if ( v10 < 0 )
    {
      v11 = 133LL;
      goto LABEL_10;
    }
    v10 = CContainerVisual::AddChild(this, (CBaseObject ***)*v7);
    if ( v10 < 0 )
    {
      v11 = 134LL;
      goto LABEL_10;
    }
    v9 = v25;
  }
  if ( *(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 698LL) )
  {
    wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(v1);
    v13 = CAccentAcrylicBlurBehind::Create(v1);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        142LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
        (const char *)(unsigned int)v13);
      return v14;
    }
    CVisual::SetSize(*v1, v8, v9);
    v15 = CAcrylicSheet::EnsureAcrylicAccentColor(this);
    if ( v15 < 0 )
    {
      v16 = 144LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
        (const char *)(unsigned int)v15);
      return (unsigned int)v15;
    }
    updated = CWindowBorder::SetContent((struct CVisual **)*v7, *v1);
    if ( updated < 0 )
    {
      v18 = 145LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
        (const char *)(unsigned int)updated);
      return (unsigned int)updated;
    }
  }
  else
  {
    wil::com_ptr_t<CImage,wil::err_exception_policy>::reset((CBaseObject **)this + 27);
    v15 = CSolidRectangleVisual::Create((struct CSolidRectangleVisual **)this + 27);
    if ( v15 < 0 )
    {
      v16 = 149LL;
      goto LABEL_23;
    }
    updated = CWindowBorder::SetContent((struct CVisual **)*v7, *v3);
    if ( updated < 0 )
    {
      v18 = 150LL;
      goto LABEL_26;
    }
    v19 = *v3;
    *(_QWORD *)&v21.left = 0LL;
    v21.right = v8;
    v21.bottom = v9;
    CRectangleVisual::SetRect(v19, &v21);
    v20 = *v3;
    v21.bottom = 1065353216;
    *(float *)&v21.left = (float)(unsigned __int8)SysColor / 255.0;
    *(float *)&v21.top = (float)BYTE1(SysColor) / 255.0;
    *(float *)&v21.right = (float)BYTE2(SysColor) / 255.0;
    updated = CSolidRectangleVisual::UpdateColor(v20, (const struct _D3DCOLORVALUE *)&v21);
    if ( updated < 0 )
    {
      v18 = 164LL;
      goto LABEL_26;
    }
  }
  return 0LL;
}
