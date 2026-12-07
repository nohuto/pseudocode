/*
 * XREFs of ?Initialize@CButton@@MEAAJXZ
 * Callers:
 *     ?Create@CButton@@SAJPEAPEAV1@@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CButtonVisual@@SAJPEAPEAV1@@Z
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOpacityMode@CVisualProxy@@QEAAJW4DCOMPOSITION_OPACITY_MODE@@@Z
 */

__int64 __fastcall CButton::Initialize(CButton *this)
{
  int v2; // edi
  CBaseObject ****v3; // rdi
  CBaseObject *v4; // rcx
  int v5; // esi
  char *v6; // r14
  CBaseObject *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CContainerVisual::Initialize((struct CContainerVisualProxy **)this);
  if ( v2 < 0 )
  {
    v12 = 24LL;
    goto LABEL_14;
  }
  v2 = CVisualProxy::SetOpacityMode(*((_QWORD *)this + 2));
  if ( v2 < 0 )
  {
    v12 = 27LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v3 = (CBaseObject ****)((char *)this + 192);
  v4 = (CBaseObject *)*((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0LL;
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  v5 = CButtonVisual::Create((struct CButtonVisual **)this + 24);
  if ( v5 < 0 )
  {
    v11 = 29LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v6 = (char *)this + 200;
  v7 = (CBaseObject *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( v7 )
  {
    CBaseObject::Release(v7);
  }
  v5 = CButtonVisual::Create((struct CButtonVisual **)this + 25);
  if ( v5 < 0 )
  {
    v11 = 30LL;
    goto LABEL_12;
  }
  v8 = CContainerVisual::AddChild(this, *v3);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      33LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  else
  {
    *((_BYTE *)*v3 + 36) |= 8u;
    *(_BYTE *)(*(_QWORD *)v6 + 36LL) |= 8u;
    return 0LL;
  }
}
