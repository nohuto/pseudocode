/*
 * XREFs of ?AddIconPlate@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 * Callers:
 *     ?SetBitmap@UserResizeVisual@implementation@Transitions@Udwm@winrt@@UEAAXPEAVCBitmapSource@@@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CWindowBorder@@SAJPEAPEAV1@@Z
 *     ?EnableBorder@CWindowBorder@@QEAAJ_N@Z
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBorderParameters@CWindowBorder@@QEAAJAEBUtagRECT@@MHAEBU_D3DCOLORVALUE@@W4BorderStyle@1@W4ShadowStyle@1@@Z
 *     ?SetContent@CWindowBorder@@QEAAJPEAVCVisual@@@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateColor@CSolidRectangleVisual@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 */

void __fastcall winrt::Udwm::Transitions::implementation::UserResizeVisual::AddIconPlate(
        winrt::Udwm::Transitions::implementation::UserResizeVisual *this)
{
  __int64 v2; // rcx
  DWORD SysColor; // ebx
  DWORD v4; // eax
  __int128 v5; // xmm1
  bool v6; // zf
  struct _D3DCOLORVALUE v7; // xmm1
  struct CVisual ***v8; // rdi
  CBaseObject *v9; // rcx
  int v10; // eax
  struct CVisual **v11; // rbx
  CBaseObject *v12; // rcx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int updated; // eax
  int v19; // [rsp+20h] [rbp-50h]
  int v20; // [rsp+20h] [rbp-50h]
  struct _D3DCOLORVALUE v21; // [rsp+40h] [rbp-30h] BYREF
  int v22[4]; // [rsp+50h] [rbp-20h] BYREF
  struct tagRECT si128; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  si128 = (struct tagRECT)_mm_load_si128((const __m128i *)&_xmm);
  if ( CDesktopManager::IsHighContrastMode() )
  {
    SysColor = GetSysColor(5);
    v4 = GetSysColor(8);
    v21.a = 1.0;
    v21.r = (float)(unsigned __int8)v4 / 255.0;
    v21.g = (float)BYTE1(v4) / 255.0;
    v21.b = (float)BYTE2(v4) / 255.0;
    v5 = *(__int128 *)&v21.r;
    v21.a = 1.0;
    *(_OWORD *)v22 = v5;
    v21.r = (float)(unsigned __int8)SysColor / 255.0;
    v21.g = (float)BYTE1(SysColor) / 255.0;
    v21.b = (float)BYTE2(SysColor) / 255.0;
  }
  else
  {
    v6 = *(_BYTE *)(v2 + 32) == 0;
    *(_OWORD *)v22 = 0LL;
    if ( v6 )
    {
      *(struct _D3DCOLORVALUE *)&v7.r = (struct _D3DCOLORVALUE)_mm_load_si128((const __m128i *)&_xmm);
    }
    else
    {
      *(struct _D3DCOLORVALUE *)&v7.r = (struct _D3DCOLORVALUE)_mm_load_si128((const __m128i *)&_xmm);
    }
    *(struct _D3DCOLORVALUE *)&v21.r = *(struct _D3DCOLORVALUE *)&v7.r;
  }
  v8 = (struct CVisual ***)((char *)this + 48);
  v9 = (CBaseObject *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v9 )
  {
    CBaseObject::Release(v9);
  }
  v10 = CWindowBorder::Create((struct CWindowBorder **)this + 6);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      194LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.userresizevisual.cpp",
      (const char *)(unsigned int)v10,
      v19);
  }
  v11 = (struct CVisual **)((char *)this + 56);
  v12 = (CBaseObject *)*((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v12 )
  {
    CBaseObject::Release(v12);
  }
  v13 = CSolidRectangleVisual::Create((struct CSolidRectangleVisual **)this + 7);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      195LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.userresizevisual.cpp",
      (const char *)(unsigned int)v13,
      v19);
  }
  v14 = CWindowBorder::SetContent(*v8, *v11);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      196LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.userresizevisual.cpp",
      (const char *)(unsigned int)v14,
      v19);
  }
  v15 = CContainerVisual::AddChild(*v11, *((CBaseObject ****)this + 9));
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      197LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.userresizevisual.cpp",
      (const char *)(unsigned int)v15,
      v19);
  }
  v16 = CWindowBorder::SetBorderParameters(
          (__int64)*v8,
          &si128,
          8.0,
          *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 8) + 232LL) + 348LL),
          (float *)v22,
          0,
          0);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      204LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.userresizevisual.cpp",
      (const char *)(unsigned int)v16,
      v20);
  }
  v17 = CWindowBorder::EnableBorder(*v8, 1);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      206LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.userresizevisual.cpp",
      (const char *)(unsigned int)v17,
      v20);
  }
  CRectangleVisual::SetRect(*v11, &si128);
  updated = CSolidRectangleVisual::UpdateColor(*v11, &v21);
  if ( updated < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      209LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.userresizevisual.cpp",
      (const char *)(unsigned int)updated,
      v20);
  }
}
