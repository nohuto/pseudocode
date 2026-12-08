/*
 * XREFs of ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 * Callers:
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0BB@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0M@$00@@YA?AVDirtyFlags@@XZ
 *     ?_HasBorder@CThumbnailVisual@@AEAA_NXZ
 *     ?_IsImmersiveIconic@CThumbnailVisual@@AEAA_NXZ
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 *     ?EnsureSecondaryWindowRepresentation@CThumbnailVisual@@QEAAJPEAPEAVCSecondaryWindowRepresentation@@@Z
 *     ?GetSharedVisualBrush@CSecondaryWindowRepresentation@@QEAAJPEAVCVisualBrush@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 *     ?RemoveAllPrimitives@CPrimitiveGroupVisual@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderMode@CVisual@@QEAAXW4Enum@MilBitmapBorderMode@@@Z
 *     ?SetDirtyFlags@CThumbnailVisual@@MEAAXVDirtyFlags@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CThumbnailVisual::EnsureVisualBrush(CBaseObject **this)
{
  int SharedVisualBrush; // edi
  __int64 v3; // rdx
  CSecondaryWindowRepresentation *v5; // rcx
  int *v6; // rax
  int *v7; // rax
  int *v8; // rax
  CBaseObject ****v9; // rdi
  int v10; // eax
  unsigned int v11; // esi
  CBaseObject *v12; // rax
  CThumbnailVisual *v13; // rcx
  CBaseObject *v14; // rcx
  struct tagPOINT v15; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_BYTE *)this + 416) )
  {
    SharedVisualBrush = CThumbnailVisual::EnsureSecondaryWindowRepresentation((CThumbnailVisual *)this, 0LL);
    if ( SharedVisualBrush < 0 )
    {
      v3 = 559LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v3,
        (__int64)"clientcore\\windows\\dwm\\udwm\\thumbnailvisual.cpp",
        (const char *)(unsigned int)SharedVisualBrush);
      return (unsigned int)SharedVisualBrush;
    }
    if ( !this[46] )
    {
      v5 = this[45];
      *((_BYTE *)this + 418) = 0;
      SharedVisualBrush = CSecondaryWindowRepresentation::GetSharedVisualBrush(v5, (struct CVisualBrush *)(this + 46));
      if ( SharedVisualBrush < 0 )
      {
        v3 = 565LL;
        goto LABEL_4;
      }
      v6 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0M__00__YA_AVDirtyFlags__XZ(&v15);
      CThumbnailVisual::SetDirtyFlags((CVisual *)this, *v6);
      v7 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v15);
      CThumbnailVisual::SetDirtyFlags((CVisual *)this, *v7);
      v8 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BB__00__YA_AVDirtyFlags__XZ(&v15);
      CThumbnailVisual::SetDirtyFlags((CVisual *)this, *v8);
    }
    v9 = (CBaseObject ****)(this + 48);
    if ( !this[48] )
    {
      wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(this + 48);
      v10 = CSolidRectangleVisual::Create(this + 48);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          576LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\thumbnailvisual.cpp",
          (const char *)(unsigned int)v10);
        return v11;
      }
    }
    if ( (*v9)[3] != this )
    {
      SharedVisualBrush = CContainerVisual::AddChild((CContainerVisual *)this, *v9);
      if ( SharedVisualBrush < 0 )
      {
        v3 = 581LL;
        goto LABEL_4;
      }
    }
    v12 = this[44];
    *((_DWORD *)this + 123) = 0;
    if ( v12 && (*((_DWORD *)v12 + 9) & 0x4000000) != 0 )
    {
      CVisual::SetBorderMode((__int64)this, 0);
      if ( CThumbnailVisual::_IsImmersiveIconic((CThumbnailVisual *)this) )
      {
        *((_OWORD *)this + 30) = *((_OWORD *)this + 31);
      }
    }
    else if ( CThumbnailVisual::_HasBorder((CThumbnailVisual *)this) || CThumbnailVisual::_IsImmersiveIconic(v13) )
    {
      this[60] = 0LL;
      *((_DWORD *)this + 122) = 0;
      *((_DWORD *)this + 123) = 1065353216;
    }
  }
  else
  {
    CPrimitiveGroupVisual::RemoveAllPrimitives((CPrimitiveGroupVisual *)this);
    CContainerVisual::RemoveAllChildren((CContainerVisual *)this);
    v14 = this[45];
    if ( v14 )
    {
      CBaseObject::Release(v14);
      this[45] = 0LL;
    }
  }
  return 0LL;
}
