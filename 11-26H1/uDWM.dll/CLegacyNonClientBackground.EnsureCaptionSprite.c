/*
 * XREFs of ?EnsureCaptionSprite@CLegacyNonClientBackground@@AEAAJXZ
 * Callers:
 *     ?SetCaptionRect@CLegacyNonClientBackground@@QEAAJAEBUtagRECT@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 *     ?InsertChildBefore@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateColor@CSolidRectangleVisual@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLegacyNonClientBackground::EnsureCaptionSprite(CLegacyNonClientBackground *this)
{
  int v3; // eax
  unsigned int v4; // ebx
  CBaseObject ***v5; // rbx
  int updated; // esi
  __int64 v7; // rdx
  CBaseObject *v8; // rcx
  struct _D3DCOLORVALUE v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CBaseObject *v11; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 24) )
  {
    return 0LL;
  }
  v11 = 0LL;
  v3 = CSolidRectangleVisual::Create(&v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      150LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\legacynonclientbackground.cpp",
      (const char *)(unsigned int)v3);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v11);
    return v4;
  }
  else
  {
    *(struct _D3DCOLORVALUE *)&v9.r = (struct _D3DCOLORVALUE)*((_OWORD *)this + 13);
    v9.a = 1.0;
    v5 = (CBaseObject ***)v11;
    updated = CSolidRectangleVisual::UpdateColor(v11, &v9);
    if ( updated >= 0 )
    {
      updated = CContainerVisual::InsertChildBefore(this, v5, 0LL);
      if ( updated >= 0 )
      {
        v8 = (CBaseObject *)*((_QWORD *)this + 24);
        *((_QWORD *)this + 24) = v5;
        if ( v8 )
        {
          CBaseObject::Release(v8);
        }
        return 0LL;
      }
      v7 = 157LL;
    }
    else
    {
      v7 = 154LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"clientcore\\windows\\dwm\\udwm\\legacynonclientbackground.cpp",
      (const char *)(unsigned int)updated);
    if ( v5 )
    {
      CBaseObject::Release((CBaseObject *)v5);
    }
    return (unsigned int)updated;
  }
}
