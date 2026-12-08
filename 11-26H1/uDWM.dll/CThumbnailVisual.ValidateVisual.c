/*
 * XREFs of ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ATVDirtyFlags@CAnimatedTransitionVisual@@0L@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ThumbnailVisualDirtyFlags@CThumbnailVisual@@0P@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0BA@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0BB@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0M@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0N@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0O@$00@@YA?AVDirtyFlags@@XZ
 *     ?_IsImmersiveIconic@CThumbnailVisual@@AEAA_NXZ
 *     ?_ShouldUseSecondaryWindowVisual@CThumbnailVisual@@AEAA_NXZ
 *     ?ClearInterpolationMode@CVisual@@QEAAXXZ
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 *     ?SetDirtyFlags@CThumbnailVisual@@MEAAXVDirtyFlags@@@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SnapshotIfStatic@CSecondaryWindowRepresentation@@QEAAXPEAVCVisualBrush@@AEBUD2D_POINTANDSIZE_L@@@Z
 *     ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 *     ?UpdateLayout@CPrimitiveGroupVisual@@UEAAJ_N@Z
 *     ?UpdateSourceRect@CThumbnailVisual@@QEAAJXZ
 *     ?Validate@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?ValidateVisual@CPrimitiveGroupVisual@@UEAAJXZ
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CThumbnailVisual::ValidateVisual(CBaseObject **this)
{
  _DWORD *v2; // rax
  int v3; // edx
  int updated; // edi
  __int64 v5; // rdx
  int *v7; // rax
  _DWORD *v8; // rax
  int v9; // edx
  CSecondaryWindowRepresentation *v10; // rcx
  _DWORD *v11; // rax
  int v12; // edx
  _DWORD *v13; // rax
  int v14; // edx
  int *v15; // rax
  _DWORD *v16; // rax
  int v17; // edx
  CBaseObject *v18; // rcx
  _DWORD *v19; // rax
  int v20; // edx
  _DWORD *v21; // rax
  int v22; // r8d
  _DWORD *v23; // rax
  int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // rcx
  CBaseObject *v27; // rax
  __int64 v28; // rcx
  _DWORD *v29; // rax
  int v30; // edx
  CSecondaryWindowRepresentation *v31; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  struct tagPOINT v33; // [rsp+30h] [rbp+10h] BYREF

  v2 = ___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v33);
  if ( (v3 & *v2) != 0 )
  {
    updated = CThumbnailVisual::EnsureVisualBrush(this);
    if ( updated < 0 )
    {
      v5 = 42LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"clientcore\\windows\\dwm\\udwm\\thumbnailvisual.cpp",
        (const char *)(unsigned int)updated);
      return (unsigned int)updated;
    }
    v7 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0N__00__YA_AVDirtyFlags__XZ(&v33);
    CThumbnailVisual::SetDirtyFlags((CVisual *)this, *v7);
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v33);
  }
  v8 = ___ConvertDirtyEnumToFlag__MW4ThumbnailVisualDirtyFlags_CThumbnailVisual__0P__00__YA_AVDirtyFlags__XZ(&v33);
  if ( (v9 & *v8) != 0 )
  {
    v10 = this[45];
    if ( v10 )
    {
      updated = CSecondaryWindowRepresentation::Validate(v10);
      if ( updated < 0 )
      {
        v5 = 52LL;
        goto LABEL_4;
      }
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ThumbnailVisualDirtyFlags_CThumbnailVisual__0P__00__YA_AVDirtyFlags__XZ(&v33);
  }
  v11 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0M__00__YA_AVDirtyFlags__XZ(&v33);
  if ( (v12 & *v11) != 0 )
  {
    updated = CThumbnailVisual::UpdateSourceRect((CThumbnailVisual *)this);
    if ( updated < 0 )
    {
      v5 = 60LL;
      goto LABEL_4;
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0M__00__YA_AVDirtyFlags__XZ(&v33);
  }
  updated = CPrimitiveGroupVisual::UpdateLayout((CPrimitiveGroupVisual *)this);
  if ( updated < 0 )
  {
    v5 = 65LL;
    goto LABEL_4;
  }
  v13 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v33);
  if ( (v14 & *v13) != 0 )
  {
    updated = CThumbnailVisual::UpdateDestinationRect((CThumbnailVisual *)this);
    if ( updated < 0 )
    {
      v5 = 72LL;
      goto LABEL_4;
    }
    v15 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0N__00__YA_AVDirtyFlags__XZ(&v33);
    CThumbnailVisual::SetDirtyFlags((CVisual *)this, *v15);
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v33);
  }
  v16 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0N__00__YA_AVDirtyFlags__XZ(&v33);
  if ( (v17 & *v16) != 0 )
  {
    if ( CThumbnailVisual::_IsImmersiveIconic((CThumbnailVisual *)this) )
    {
      if ( ((_DWORD)this[4] & *___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0O__00__YA_AVDirtyFlags__XZ(&v33)) != 0 )
      {
        v18 = this[45];
        if ( v18 )
        {
          CBaseObject::Release(v18);
          this[45] = 0LL;
        }
        *((_BYTE *)this + 418) = 0;
        updated = CThumbnailVisual::EnsureVisualBrush(this);
        if ( updated < 0 )
        {
          v5 = 86LL;
          goto LABEL_4;
        }
        updated = CThumbnailVisual::UpdateSourceRect((CThumbnailVisual *)this);
        if ( updated < 0 )
        {
          v5 = 87LL;
          goto LABEL_4;
        }
        updated = CThumbnailVisual::UpdateDestinationRect((CThumbnailVisual *)this);
        if ( updated < 0 )
        {
          v5 = 88LL;
          goto LABEL_4;
        }
        *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0M__00__YA_AVDirtyFlags__XZ(&v33);
        *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v33);
        v19 = ___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v33);
        *((_DWORD *)this + 8) = v20 & ~*v19;
        v21 = ___ConvertDirtyEnumToFlag__MW4ThumbnailVisualDirtyFlags_CThumbnailVisual__0P__00__YA_AVDirtyFlags__XZ(&v33);
        *((_DWORD *)this + 8) = v22 & ~*v21;
        v23 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0O__00__YA_AVDirtyFlags__XZ(&v33);
        *((_DWORD *)this + 8) = v24 & ~*v23;
      }
    }
    else if ( CThumbnailVisual::_ShouldUseSecondaryWindowVisual((CThumbnailVisual *)this) )
    {
      updated = CThumbnailVisual::EnsureSecondaryWindowVisual(this);
      if ( updated < 0 )
      {
        v5 = 98LL;
        goto LABEL_4;
      }
      updated = CThumbnailVisual::UpdateDestinationRect((CThumbnailVisual *)this);
      if ( updated < 0 )
      {
        v5 = 99LL;
        goto LABEL_4;
      }
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McTemplateU0q_EtwEventWriteTransfer(v26, &UdwmThumbnailVisualValidated_Info, 1LL);
      }
    }
    else
    {
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McTemplateU0q_EtwEventWriteTransfer(v25, &UdwmThumbnailVisualValidated_Info, 0LL);
      }
      updated = CThumbnailVisual::EnsureVisualBrush(this);
      if ( updated < 0 )
      {
        v5 = 105LL;
        goto LABEL_4;
      }
      updated = CThumbnailVisual::UpdateDestinationRect((CThumbnailVisual *)this);
      if ( updated < 0 )
      {
        v5 = 106LL;
        goto LABEL_4;
      }
      v27 = this[45];
      if ( v27 )
      {
        v28 = *((_QWORD *)v27 + 6);
        if ( v28 )
        {
          updated = CVisualProxy::SetClip(*(CVisualProxy **)(v28 + 16), 0LL);
          if ( updated < 0 )
          {
            v5 = 110LL;
            goto LABEL_4;
          }
        }
      }
      if ( !*((_BYTE *)this[44] + 34) )
      {
        CVisual::ClearInterpolationMode((CVisual *)this);
      }
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0N__00__YA_AVDirtyFlags__XZ(&v33);
  }
  v29 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BA__00__YA_AVDirtyFlags__XZ(&v33);
  if ( (v30 & *v29) != 0 )
  {
    if ( (*((_DWORD *)this[44] + 9) & 0x30000000) == 0x10000000 )
    {
      CVisual::SetInterpolationMode((__int64)this, 6);
    }
    else
    {
      CVisual::ClearInterpolationMode((CVisual *)this);
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BA__00__YA_AVDirtyFlags__XZ(&v33);
  }
  updated = CPrimitiveGroupVisual::ValidateVisual((CPrimitiveGroupVisual *)this);
  if ( updated < 0 )
  {
    v5 = 141LL;
    goto LABEL_4;
  }
  if ( ((_DWORD)this[4] & *___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BB__00__YA_AVDirtyFlags__XZ(&v33)) != 0 )
  {
    v31 = this[45];
    if ( v31 )
    {
      CSecondaryWindowRepresentation::SnapshotIfStatic(
        v31,
        (struct CVisualBrush *)(this + 46),
        (const struct D2D_POINTANDSIZE_L *)(this + 54));
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BB__00__YA_AVDirtyFlags__XZ(&v33);
  }
  return 0LL;
}
