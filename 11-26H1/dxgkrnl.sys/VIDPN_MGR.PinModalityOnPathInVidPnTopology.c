/*
 * XREFs of ?PinModalityOnPathInVidPnTopology@VIDPN_MGR@@QEAAJQEAVDMMVIDPNTOPOLOGY@@PEBU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@@Z
 * Callers:
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 * Callees:
 *     ??8@YA_NAEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@0@Z
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?FindBestMatch@DMMVIDPNSOURCEMODESET@@QEAAPEBVDMMVIDPNSOURCEMODE@@IIW4_D3DDDIFORMAT@@W4_D3DKMDT_VIDPN_SOURCE_MODE_TYPE@@@Z
 *     ?FindBestMatch@DMMVIDPNTARGETMODESET@@QEBAPEBVDMMVIDPNTARGETMODE@@AEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetGraphicsInfo@DMMVIDPNSOURCEMODE@@QEBAPEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@XZ
 *     ?GetNumPathsFromSource@DMMVIDPNTOPOLOGY@@QEBAJIPEA_K@Z
 *     ?GetSourceFromId@DMMVIDPN@@QEAAPEAVDMMVIDPNSOURCE@@I@Z
 *     ?GetTargetFromId@DMMVIDPN@@QEAAPEAVDMMVIDPNTARGET@@I@Z
 *     ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@I_N@Z
 *     ?PinVidPnTargetMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTARGETMODESET@@I_N@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 */

__int64 __fastcall VIDPN_MGR::PinModalityOnPathInVidPnTopology(
        struct _KTHREAD **this,
        struct DMMVIDPNTOPOLOGY *const a2,
        const struct _D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH *a3)
{
  DMMVIDPN *Container; // rax
  __int64 v7; // r14
  __int64 v8; // r12
  DMMVIDPN *v9; // r13
  DMMVIDPNTARGET *SourceFromId; // rax
  DMMVIDPNSOURCEMODE **v11; // rbx
  int NumPathsFromSource; // eax
  unsigned int v13; // ebp
  int *v15; // rsi
  DMMVIDPNSOURCEMODE *v16; // rbp
  struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *GraphicsInfo; // rax
  const struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *v18; // rax
  unsigned int v19; // ebx
  const struct DMMVIDPNSOURCEMODE *BestMatch; // rax
  __int64 v21; // rbp
  int v22; // eax
  DMMVIDPNTARGET *TargetFromId; // rax
  struct DMMVIDPNTARGETMODESET *v24; // rbx
  const struct DMMVIDPNTARGETMODE *v25; // rsi
  int v26; // eax
  unsigned int v27; // r8d
  int v28; // eax
  unsigned __int64 v29; // [rsp+70h] [rbp+8h] BYREF
  struct DMMVIDPNTARGETMODESET *v30; // [rsp+78h] [rbp+10h] BYREF

  if ( this[8] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8334;
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8337;
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8338;
  }
  Container = (DMMVIDPN *)ContainedBy<DMMVIDPN>::GetContainer((__int64)a2 + 160);
  v7 = *(unsigned int *)a3;
  v8 = *((unsigned int *)a3 + 1);
  v9 = Container;
  SourceFromId = DMMVIDPN::GetSourceFromId(Container, *(_DWORD *)a3);
  v30 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(SourceFromId);
  v29 = 0LL;
  v11 = (DMMVIDPNSOURCEMODE **)v30;
  NumPathsFromSource = DMMVIDPNTOPOLOGY::GetNumPathsFromSource(a2, v7, &v29);
  v13 = NumPathsFromSource;
  if ( NumPathsFromSource < 0 )
  {
    WdLogSingleEntry3(2LL, (unsigned int)v7, (__int64)a2, NumPathsFromSource);
    WdLogGlobalForLineNumber = 8372;
    if ( v11 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v11 + 11));
    }
    return v13;
  }
  v15 = (int *)((char *)a3 + 368);
  if ( !v29 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8378;
  }
  v16 = v11[18];
  if ( v16 )
  {
    GraphicsInfo = (struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *)DMMVIDPNSOURCEMODE::GetGraphicsInfo(v11[18]);
    if ( !operator==(GraphicsInfo, (_DWORD *)a3 + 92) )
    {
      v18 = DMMVIDPNSOURCEMODE::GetGraphicsInfo(v16);
      WdLogSingleEntry3(2LL, (__int64)v18, (__int64)a3 + 368, v7);
      WdLogGlobalForLineNumber = 8394;
      v19 = -1071774960;
LABEL_22:
      auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v30, 0LL);
      return v19;
    }
    goto LABEL_23;
  }
  BestMatch = DMMVIDPNSOURCEMODESET::FindBestMatch(
                (DMMVIDPNSOURCEMODESET *)v11,
                *v15,
                *((_DWORD *)a3 + 93),
                (enum _D3DDDIFORMAT)*((_DWORD *)a3 + 97),
                (enum _D3DKMDT_VIDPN_SOURCE_MODE_TYPE)*((_DWORD *)a3 + 91));
  v21 = (__int64)BestMatch;
  if ( BestMatch )
  {
    v22 = VIDPN_MGR::PinVidPnSourceMode(
            (VIDPN_MGR *)this,
            (struct DMMVIDPNSOURCEMODESET *const)v11,
            *((_DWORD *)BestMatch + 6),
            1);
    v19 = v22;
    if ( v22 < 0 )
    {
      WdLogSingleEntry3(2LL, v21, v7, v22);
      WdLogGlobalForLineNumber = 8435;
      goto LABEL_22;
    }
LABEL_23:
    auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v30, 0LL);
    TargetFromId = DMMVIDPN::GetTargetFromId(v9, v8);
    v29 = (unsigned __int64)DMMVIDPNTARGET::AcquireCofuncModeSetRef(TargetFromId);
    v24 = (struct DMMVIDPNTARGETMODESET *)v29;
    v25 = DMMVIDPNTARGETMODESET::FindBestMatch(
            (DMMVIDPNTARGETMODESET *)v29,
            (const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)((char *)a3 + 408));
    if ( v25 )
    {
      v26 = *((_DWORD *)a3 + 120);
      v27 = *((_DWORD *)v25 + 6);
      *((_DWORD *)v25 + 34) = *((_DWORD *)a3 + 121);
      *((_DWORD *)v25 + 33) = v26;
      v28 = VIDPN_MGR::PinVidPnTargetMode((VIDPN_MGR *)this, v24, v27, 1);
      v19 = v28;
      if ( v28 >= 0 )
      {
        v19 = 0;
      }
      else
      {
        WdLogSingleEntry3(2LL, (__int64)v25, v8, v28);
        WdLogGlobalForLineNumber = 8483;
      }
    }
    else
    {
      WdLogSingleEntry4(
        2LL,
        *((unsigned int *)a3 + 105),
        *((unsigned int *)a3 + 106),
        *((unsigned int *)a3 + 107),
        *((unsigned int *)a3 + 108));
      WdLogGlobalForLineNumber = 8465;
      v19 = -1071774970;
    }
    auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v29, 0LL);
    return v19;
  }
  WdLogSingleEntry3(2LL, (unsigned int)*v15, *((unsigned int *)a3 + 93), *((int *)a3 + 97));
  WdLogGlobalForLineNumber = 8420;
  if ( v11 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v11 + 11));
  }
  return 3223192326LL;
}
