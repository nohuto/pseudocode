/*
 * XREFs of ?Initialize@CAcrylicSheet@@EEAAJXZ
 * Callers:
 *     ?Create@CAcrylicSheet@@SAJPEAVCWindowData@@_NPEAPEAV1@@Z
 * Callees:
 *     ?EnsureBackgroundEffects@CAcrylicSheet@@AEAAJXZ
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 */

__int64 __fastcall CAcrylicSheet::Initialize(CAcrylicSheet *this)
{
  int v2; // edi
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct tagPOINT v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = CContainerVisual::Initialize((struct CContainerVisualProxy **)this);
  if ( v2 < 0 )
  {
    v3 = 55LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = CAcrylicSheet::EnsureBackgroundEffects(this);
  if ( v2 < 0 )
  {
    v3 = 56LL;
    goto LABEL_3;
  }
  v6 = (struct tagPOINT)*((_QWORD *)this + 23);
  CVisual::SetOffset((struct tagPOINT *)this, &v6);
  return 0LL;
}
