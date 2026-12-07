/*
 * XREFs of ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 * Callers:
 *     ?Cloak@CThumbnailData@@QEAAJ_N@Z
 *     ?EnsureThumbnailVisual@CThumbnailData@@UEAAJXZ
 *     ?UpdateProperties@CThumbnailData@@QEAAJPEBU_DWM_THUMBNAIL_PROPERTIES@@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ATVDirtyFlags@CAnimatedTransitionVisual@@0L@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0BA@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0BB@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0M@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0N@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0O@$00@@YA?AVDirtyFlags@@XZ
 *     ??1CVisualBrush@@QEAA@XZ
 *     ??4CVisualBrush@@QEAAAEAV0@$$QEAV0@@Z
 *     ?_IsImmersiveIconic@CThumbnailVisual@@AEAA_NXZ
 *     ?_IsThumbnailCVIStatic@CThumbnailVisual@@AEAA_NXZ
 *     ?_UpdateAnimatedProperties@CThumbnailVisual@@AEAAJK@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AreAllMarginsZero@@YA_NAEBU_MARGINS@@@Z
 *     ?Clone@CVisualBrush@@QEBAJPEAV1@@Z
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?IsShellManaged@CWindowData@@QEBA_NXZ
 *     ?MakeStatic@CSecondaryWindowRepresentation@@QEAAX_NAEBUD2D_POINTANDSIZE_L@@PEAVCVisualBrush@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MoveToFront@CVisual@@QEAAJ_N@Z
 *     ?OnRepresentationTypeUpdated@CThumbnailVisual@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Release@CVisualBrush@@QEAAXXZ
 *     ?Remove@?$DynArray@PEBVCStoryboard@@$0A@@@QEAAHAEBQEBVCStoryboard@@@Z
 *     ?RenderRecursive@CContainerVisual@@UEAAXXZ
 *     ?SetDirtyFlags@CThumbnailVisual@@MEAAXVDirtyFlags@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThumbnailVisual::UpdateProperties(CThumbnailVisual *this, int a2)
{
  int v2; // edi
  DWORD v4; // esi
  int updated; // r15d
  __int64 v6; // rax
  char v7; // al
  double v8; // xmm1_8
  int *v9; // rax
  _DWORD *v10; // rax
  LONG v11; // r8d
  LONG v12; // edx
  int *v13; // rax
  int *v14; // rax
  __int64 v15; // rax
  double v16; // xmm1_8
  int *v17; // rax
  CBaseObject *v18; // rcx
  __int64 v19; // rax
  int *v20; // rax
  signed __int32 v21; // eax
  int *v22; // rax
  int *v23; // rax
  int *v24; // rax
  int *v25; // rax
  int *v26; // rax
  char v27; // r10
  __int64 v28; // rdx
  int v29; // r9d
  int v30; // eax
  int v31; // r8d
  int v32; // eax
  __int64 v33; // r8
  const char *v34; // r9
  signed __int32 v35; // eax
  int *v36; // rax
  int *v37; // rax
  int *v38; // rax
  struct tagPOINT **v39; // r15
  struct tagPOINT v40; // rcx
  struct IDwmWindow *v41; // rax
  struct tagPOINT v42; // r13
  unsigned int v43; // eax
  unsigned int v44; // r8d
  signed __int32 v45; // r14d
  CBaseObject *v46; // rcx
  CBaseObject *v47; // rcx
  CBaseObject *v48; // rcx
  int *v49; // rax
  CBaseObject *v50; // rcx
  unsigned int v52; // eax
  unsigned int v53; // [rsp+20h] [rbp-30h]
  struct tagPOINT v54[2]; // [rsp+30h] [rbp-20h] BYREF

  v2 = a2;
  v4 = 0;
  updated = CThumbnailVisual::_UpdateAnimatedProperties(this, a2);
  if ( (v2 & 4) != 0 )
  {
    v6 = *((_QWORD *)this + 44);
    if ( v6 )
    {
      v7 = *(_BYTE *)(v6 + 35);
      if ( *((_BYTE *)this + 340) != v7 )
      {
        *((_BYTE *)this + 340) = v7;
        if ( v7 )
        {
          *((_QWORD *)this + 40) = *((_QWORD *)this + 14);
          v8 = 0.0;
        }
        else
        {
          v8 = *((double *)this + 40);
        }
        CVisual::SetOpacity(this, v8);
      }
    }
  }
  if ( updated < 0 && (v2 & 1) != 0 && *((_QWORD *)this + 44) )
  {
    if ( CThumbnailVisual::_IsThumbnailCVIStatic(this) )
    {
      v9 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0M__00__YA_AVDirtyFlags__XZ(v54);
      CThumbnailVisual::SetDirtyFlags(this, *v9);
    }
    else
    {
      v54[0] = *(struct tagPOINT *)(*((_QWORD *)this + 44) + 40LL);
      CVisual::SetOffset((struct tagPOINT *)this, v54);
    }
    v10 = (_DWORD *)*((_QWORD *)this + 44);
    v11 = 0;
    if ( v10[13] - v10[11] >= 0 )
    {
      v11 = v10[13] - v10[11];
    }
    v12 = 0;
    if ( v10[12] - v10[10] >= 0 )
    {
      v12 = v10[12] - v10[10];
    }
    CVisual::SetSize(this, v12, v11);
    v13 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(v54);
    CThumbnailVisual::SetDirtyFlags(this, *v13);
    if ( CThumbnailVisual::_IsImmersiveIconic(this) )
    {
      v14 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0O__00__YA_AVDirtyFlags__XZ(v54);
      CThumbnailVisual::SetDirtyFlags(this, *v14);
    }
  }
  if ( !*((_BYTE *)this + 340) && updated < 0 && (v2 & 4) != 0 )
  {
    v15 = *((_QWORD *)this + 44);
    if ( v15 )
    {
      if ( (*(_BYTE *)(v15 + 36) & 4) != 0 )
      {
        v16 = (double)*(unsigned __int8 *)(v15 + 72) / 255.0;
        *((double *)this + 40) = v16;
        CVisual::SetOpacity(this, v16);
      }
    }
  }
  if ( (v2 & 2) != 0 )
  {
    v17 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0M__00__YA_AVDirtyFlags__XZ(v54);
    CThumbnailVisual::SetDirtyFlags(this, *v17);
  }
  if ( (v2 & 0x10) != 0
    && (!CWindowData::IsImmersiveWindow(*(CWindowData **)(*((_QWORD *)this + 44) + 24LL))
     || !AreAllMarginsZero((const struct _MARGINS *)(*(_QWORD *)(*((_QWORD *)this + 44) + 24LL) + 64LL))) )
  {
    CVisualBrush::Release((CThumbnailVisual *)((char *)this + 368));
    v18 = (CBaseObject *)*((_QWORD *)this + 45);
    if ( v18 )
    {
      CBaseObject::Release(v18);
      *((_QWORD *)this + 45) = 0LL;
    }
  }
  if ( (v2 & 8) != 0 )
  {
    v19 = *((_QWORD *)this + 44);
    if ( v19 )
    {
      *((_BYTE *)this + 416) = *(_DWORD *)(v19 + 73) != 0;
      v20 = ___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(v54);
      CThumbnailVisual::SetDirtyFlags(this, *v20);
    }
  }
  if ( (v2 & 0x80000) != 0 )
  {
    v21 = CVisual::MoveToFront(this, 0);
    v4 = v21;
    if ( v21 < 0 )
    {
      v53 = 339;
LABEL_39:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, v53, 0LL);
      goto LABEL_98;
    }
  }
  if ( (v2 & 0x400000) != 0 )
  {
    v22 = ___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(v54);
    CThumbnailVisual::SetDirtyFlags(this, *v22);
  }
  if ( (v2 & 0xC000000) == 0xC000000 )
  {
    v23 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0N__00__YA_AVDirtyFlags__XZ(v54);
    CThumbnailVisual::SetDirtyFlags(this, *v23);
  }
  if ( (v2 & 0x30000000) == 0x30000000 )
  {
    v24 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BA__00__YA_AVDirtyFlags__XZ(v54);
    CThumbnailVisual::SetDirtyFlags(this, *v24);
  }
  if ( (v2 & 0xC0000000) == 0xC0000000 )
  {
    v25 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0N__00__YA_AVDirtyFlags__XZ(v54);
    CThumbnailVisual::SetDirtyFlags(this, *v25);
    if ( (v2 & 0x40000000) != 0 )
    {
      v21 = CThumbnailVisual::EnsureVisualBrush((CBaseObject **)this);
      v4 = v21;
      if ( v21 < 0 )
      {
        v53 = 362;
        goto LABEL_39;
      }
    }
    else
    {
      CVisualBrush::Release((CThumbnailVisual *)((char *)this + 368));
      v26 = ___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(v54);
      CThumbnailVisual::SetDirtyFlags(this, *v26);
    }
  }
  if ( (v2 & 0x100000) != 0 )
  {
    if ( *((_QWORD *)this + 45) && *((_QWORD *)this + 46) )
    {
      v27 = 0;
      v28 = *((_QWORD *)this + 44);
      if ( (*(_BYTE *)(v28 + 36) & 3) == 3 && *((_BYTE *)this + 418) )
      {
        v29 = 0;
        if ( *(_DWORD *)(v28 + 48) - *(_DWORD *)(v28 + 40) >= 0 )
        {
          v29 = *(_DWORD *)(v28 + 48) - *(_DWORD *)(v28 + 40);
        }
        v30 = 0;
        if ( *(_DWORD *)(v28 + 64) - *(_DWORD *)(v28 + 56) >= 0 )
        {
          v30 = *(_DWORD *)(v28 + 64) - *(_DWORD *)(v28 + 56);
        }
        if ( v29 == v30 )
        {
          v31 = 0;
          if ( *(_DWORD *)(v28 + 52) - *(_DWORD *)(v28 + 44) >= 0 )
          {
            v31 = *(_DWORD *)(v28 + 52) - *(_DWORD *)(v28 + 44);
          }
          v32 = 0;
          if ( *(_DWORD *)(v28 + 68) - *(_DWORD *)(v28 + 60) >= 0 )
          {
            v32 = *(_DWORD *)(v28 + 68) - *(_DWORD *)(v28 + 60);
          }
          if ( v31 == v32 && v29 == *((_DWORD *)this + 110) && v31 == *((_DWORD *)this + 111) )
          {
            v27 = 1;
          }
        }
      }
      CSecondaryWindowRepresentation::MakeStatic(
        *((CSecondaryWindowRepresentation **)this + 45),
        v27,
        (LONG *)this + 116,
        (CThumbnailVisual *)((char *)this + 368));
      *(_OWORD *)&v54[0].x = 0LL;
      v35 = CVisualBrush::Clone((CThumbnailVisual *)((char *)this + 368), (struct CVisualBrush *)v54, v33, v34);
      v4 = v35;
      if ( v35 >= 0 )
      {
        CVisualBrush::operator=((__int64 *)this + 46, (__int64 *)v54);
        CVisualBrush::~CVisualBrush((CVisualBrush *)v54);
        if ( !*(_BYTE *)(*((_QWORD *)this + 45) + 161LL) )
        {
          if ( CThumbnailVisual::_IsImmersiveIconic(this) )
          {
            *(_DWORD *)(*((_QWORD *)this + 44) + 36LL) |= 0x800000u;
            v2 |= 0x800000u;
          }
          else
          {
            v36 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0N__00__YA_AVDirtyFlags__XZ(v54);
            CThumbnailVisual::SetDirtyFlags(this, *v36);
            v37 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BB__00__YA_AVDirtyFlags__XZ(v54);
            CThumbnailVisual::SetDirtyFlags(this, *v37);
            v38 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(v54);
            CThumbnailVisual::SetDirtyFlags(this, *v38);
            *((_BYTE *)this + 418) = 0;
            CContainerVisual::RenderRecursive(this);
          }
        }
        goto LABEL_87;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v35, 0x188u, 0LL);
      CVisualBrush::~CVisualBrush((CVisualBrush *)v54);
LABEL_98:
      v50 = (CBaseObject *)*((_QWORD *)this + 51);
      if ( v50 )
      {
        CBaseObject::Release(v50);
      }
      *((_QWORD *)this + 51) = 0LL;
      return v4;
    }
    v39 = (struct tagPOINT **)((char *)this + 352);
    if ( !CWindowData::IsShellManaged(*(CWindowData **)(*((_QWORD *)this + 44) + 24LL)) )
    {
      goto LABEL_85;
    }
    v40 = (*v39)[3];
    if ( *(_QWORD *)(*(_QWORD *)&v40 + 480LL) )
    {
      goto LABEL_85;
    }
    v41 = (struct IDwmWindow *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)&v40 + 24LL) + 360LL))(*(_QWORD *)(*(_QWORD *)&v40 + 24LL));
    if ( !v41 )
    {
      goto LABEL_85;
    }
    v54[0] = 0LL;
    CWindowList::GetSyncedWindowData(
      *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
      v41,
      0,
      (struct CWindowData **)v54);
    DynArray<CStoryboard const *,0>::Remove((__int64 *)(*(_QWORD *)&(*v39)[3] + 568LL), (__int64 *)this + 44);
    v42 = v54[0];
    (*v39)[3] = v54[0];
    v43 = *(_DWORD *)(*(_QWORD *)&v42 + 592LL);
    v44 = v43 + 1;
    if ( v43 + 1 < v43 )
    {
      v4 = -2147024362;
      v45 = -2147024362;
      v52 = 183;
    }
    else
    {
      v45 = 0;
      if ( v44 <= *(_DWORD *)(*(_QWORD *)&v42 + 588LL) )
      {
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v42 + 568LL) + 8LL * v43) = *v39;
        *(_DWORD *)(*(_QWORD *)&v42 + 592LL) = v44;
        goto LABEL_83;
      }
      v45 = DynArrayImpl<0>::AddMultipleAndSet(*(_QWORD *)&v42 + 568LL, 8u, 1, (char *)this + 352);
      v4 = v45;
      if ( v45 >= 0 )
      {
LABEL_83:
        v4 = v45;
        if ( (v2 & 0x10) == 0 )
        {
          OffsetRect(
            (LPRECT)(*((_QWORD *)this + 44) + 56LL),
            *(_DWORD *)(*(_QWORD *)&v42 + 96LL),
            *(_DWORD *)(*(_QWORD *)&v42 + 104LL));
        }
LABEL_85:
        CVisualBrush::Release((CThumbnailVisual *)((char *)this + 368));
        v46 = (CBaseObject *)*((_QWORD *)this + 45);
        if ( v46 )
        {
          CBaseObject::Release(v46);
          *((_QWORD *)this + 45) = 0LL;
        }
        goto LABEL_87;
      }
      v52 = 194;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, v52, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v45, 0x1ABu, 0LL);
    goto LABEL_98;
  }
LABEL_87:
  if ( (v2 & 0x800000) != 0 )
  {
    CVisualBrush::Release((CThumbnailVisual *)((char *)this + 368));
    v47 = (CBaseObject *)*((_QWORD *)this + 45);
    if ( v47 )
    {
      CBaseObject::Release(v47);
      *((_QWORD *)this + 45) = 0LL;
    }
    CThumbnailVisual::OnRepresentationTypeUpdated((CSecondaryWindowRepresentation **)this);
  }
  if ( (v2 & 0x1000000) != 0 )
  {
    CVisualBrush::Release((CThumbnailVisual *)((char *)this + 368));
    v48 = (CBaseObject *)*((_QWORD *)this + 45);
    if ( v48 )
    {
      CBaseObject::Release(v48);
      *((_QWORD *)this + 45) = 0LL;
    }
  }
  if ( *((_BYTE *)this + 416) && !*((_QWORD *)this + 45) )
  {
    v49 = ___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(v54);
    CThumbnailVisual::SetDirtyFlags(this, *v49);
  }
  if ( (v4 & 0x80000000) != 0 )
  {
    goto LABEL_98;
  }
  return v4;
}
