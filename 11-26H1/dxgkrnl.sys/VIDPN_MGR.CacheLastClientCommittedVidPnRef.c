/*
 * XREFs of ?CacheLastClientCommittedVidPnRef@VIDPN_MGR@@QEAAJQEAVDMMVIDPN@@@Z
 * Callers:
 *     ?DmmDisableAllFailurePathsOnAdapter@@YAJPEAXKW4_DMM_CLIENT_TYPE@@PEAVDXGDEVICE@@@Z
 *     ?DmmInitializeAdapter@@YAJQEAX@Z
 *     ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 *     ?DmmSetTimingsOnAdapter@@YAJPEAXPEAUD3DKMDT_HVIDPN__@@KW4_DMM_CLIENT_TYPE@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?DivideAndRound@@YA_K_K0@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetGraphicsInfo@DMMVIDPNSOURCEMODE@@QEBAPEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@XZ
 *     ?GetMostImportantPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@XZ
 *     ?GetPathSourceFromTarget@DMMVIDPNTOPOLOGY@@QEBAII@Z
 *     ?GetPresentationVSync@DMMVIDEOSIGNALMODE@@SA?AU_D3DDDI_RATIONAL@@AEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ?IsTargetInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?Remove@?$Set@VDMMVIDPN@@@@QEAAPEAVDMMVIDPN@@QEBV2@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     ?SetPrimaryPath@ADAPTER_DISPLAY@@QEAAXIIW4_DXGK_PRIMARY_TARGET_TYPE@@@Z
 *     DpiMiracastHandleDisplayConfigChange
 */

__int64 __fastcall VIDPN_MGR::CacheLastClientCommittedVidPnRef(VIDPN_MGR *this, struct DMMVIDPN *const a2)
{
  int v5; // edx
  struct DMMVIDPNPRESENTPATH *MostImportantPath; // rbx
  char *v7; // rbx
  char *v8; // r14
  __int64 v9; // rax
  bool v10; // zf
  char *v11; // rcx
  __int64 v12; // rax
  int v13; // r14d
  __int64 v14; // rax
  unsigned int v15; // ebx
  __int64 v16; // rdi
  int PathSourceFromTarget; // edx
  int v18; // r9d
  unsigned int v19; // r8d
  __int64 v20; // rcx
  char *v21; // rcx
  char *v22; // rdi
  char *v23; // r12
  __int64 v24; // rax
  __int64 v25; // rax
  int v26; // edx
  struct DMMVIDPNTARGETMODESET *v27; // rax
  DMMVIDPNSOURCEMODE *v28; // rdi
  UINT cx; // r15d
  UINT cy; // edi
  struct DMMVIDPNTARGETMODESET *v31; // rax
  int v32; // ebx
  __int64 v33; // rcx
  unsigned __int64 PresentationVSync; // rax
  struct DXGADAPTER *ContainingAdapter; // rax
  struct DMMVIDPNTARGETMODESET *v36; // [rsp+60h] [rbp+8h] BYREF
  struct DMMVIDPNTARGETMODESET *v37; // [rsp+68h] [rbp+10h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)a2 + 8);
  if ( Set<DMMVIDPN>::Remove((__int64)this + 136, (__int64)a2) )
  {
    if ( !*((_QWORD *)this + 1) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 68;
    }
    *(_QWORD *)(*((_QWORD *)this + 1) + 432LL) = *((_QWORD *)a2 + 17);
    if ( *((_QWORD *)a2 + 17) )
    {
      v5 = *((_DWORD *)this + 138);
      if ( v5 != -1 && DMMVIDPNTOPOLOGY::IsTargetInTopology((struct DMMVIDPN *const)((char *)a2 + 96), v5) )
      {
        if ( !*((_QWORD *)this + 1) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 68;
        }
        v15 = *((_DWORD *)this + 138);
        v16 = *((_QWORD *)this + 1);
        PathSourceFromTarget = DMMVIDPNTOPOLOGY::GetPathSourceFromTarget((struct DMMVIDPN *const)((char *)a2 + 96), v15);
        v18 = 0;
        v19 = v15;
        v20 = v16;
        goto LABEL_26;
      }
      MostImportantPath = DMMVIDPNTOPOLOGY::GetMostImportantPath((struct DMMVIDPN *const)((char *)a2 + 96));
      if ( !MostImportantPath )
      {
        goto LABEL_10;
      }
      if ( !*((_QWORD *)this + 1) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 68;
      }
      v18 = 2;
      v19 = *(_DWORD *)(*((_QWORD *)MostImportantPath + 12) + 24LL);
      PathSourceFromTarget = *(_DWORD *)(*((_QWORD *)MostImportantPath + 11) + 24LL);
    }
    else
    {
      if ( !*((_QWORD *)this + 1) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 68;
      }
      v19 = -1;
      v18 = 3;
      PathSourceFromTarget = -1;
    }
    v20 = *((_QWORD *)this + 1);
LABEL_26:
    ADAPTER_DISPLAY::SetPrimaryPath(v20, PathSourceFromTarget, v19, v18);
LABEL_10:
    v7 = 0LL;
    v8 = (char *)a2 + 120;
    v9 = *((_QWORD *)a2 + 15);
    v10 = v9 == (_QWORD)a2 + 120;
    v11 = (char *)(v9 - 8);
    v12 = *((_QWORD *)a2 + 17);
    if ( !v10 )
    {
      v7 = v11;
    }
    if ( v12 == 1 )
    {
      if ( !v7 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5779;
      }
      if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v7 + 12) + 96LL) + 84LL) == 15 )
      {
        v13 = 8;
        goto LABEL_54;
      }
LABEL_21:
      auto_rc<DMMVIDPN>::reset((__int64 *)this + 16, (__int64)a2);
      return 0LL;
    }
    if ( v12 != 2 )
    {
      while ( v7 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v7 + 12) + 96LL) + 84LL) == 15 )
        {
          v13 = 1;
          goto LABEL_57;
        }
        v21 = (char *)*((_QWORD *)v7 + 1);
        v7 = v21 - 8;
        if ( v21 == v8 )
        {
          v7 = 0LL;
        }
      }
      goto LABEL_21;
    }
    v22 = (char *)*((_QWORD *)v7 + 1);
    v23 = v22 - 8;
    if ( v22 == v8 )
    {
      v23 = 0LL;
    }
    if ( !v23 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5789;
    }
    if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v7 + 12) + 96LL) + 84LL) == 15 )
    {
      v24 = (__int64)(v22 + 80);
      if ( v22 == v8 )
      {
        v24 = 88LL;
      }
      v13 = 4;
      if ( *((_QWORD *)v7 + 11) == *(_QWORD *)v24 )
      {
        v13 = 2;
      }
    }
    else
    {
      v14 = (__int64)(v22 + 88);
      if ( v22 == v8 )
      {
        v14 = 96LL;
      }
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v14 + 96LL) + 84LL) != 15 )
      {
        goto LABEL_21;
      }
      v25 = (__int64)(v22 + 80);
      v26 = 2;
      if ( v22 == v8 )
      {
        v25 = 88LL;
      }
      v10 = *((_QWORD *)v7 + 11) == *(_QWORD *)v25;
      v7 = v23;
      if ( !v10 )
      {
        v26 = 4;
      }
      v13 = v26;
    }
LABEL_54:
    if ( !v7 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5825;
    }
LABEL_57:
    v27 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)v7 + 11));
    v37 = v27;
    v28 = (DMMVIDPNSOURCEMODE *)*((_QWORD *)v27 + 18);
    if ( !v28 || *((_DWORD *)v28 + 18) == 2 )
    {
      cx = 0;
      cy = 0;
    }
    else
    {
      cx = DMMVIDPNSOURCEMODE::GetGraphicsInfo(*((DMMVIDPNSOURCEMODE **)v27 + 18))->PrimSurfSize.cx;
      cy = DMMVIDPNSOURCEMODE::GetGraphicsInfo(v28)->PrimSurfSize.cy;
    }
    v31 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)v7 + 12));
    v32 = 0;
    v36 = v31;
    v33 = *((_QWORD *)v31 + 18);
    if ( v33 )
    {
      PresentationVSync = (unsigned __int64)DMMVIDEOSIGNALMODE::GetPresentationVSync((const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(v33 + 72));
      v32 = DivideAndRound((unsigned int)PresentationVSync, HIDWORD(PresentationVSync));
    }
    ContainingAdapter = VIDPN_MGR::GetContainingAdapter(this);
    DpiMiracastHandleDisplayConfigChange(*((_QWORD *)ContainingAdapter + 27), v13, cx, cy, v32);
    auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v36, 0LL);
    auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v37, 0LL);
    goto LABEL_21;
  }
  WdLogSingleEntry2(2LL, (__int64)a2, (__int64)this);
  WdLogGlobalForLineNumber = 5733;
  if ( a2 )
  {
    ReferenceCounted::Release((struct DMMVIDPN *const)((char *)a2 + 24));
  }
  return 3223192323LL;
}
