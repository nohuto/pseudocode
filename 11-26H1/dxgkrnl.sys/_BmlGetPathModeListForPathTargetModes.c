/*
 * XREFs of _BmlGetPathModeListForPathTargetModes
 * Callers:
 *     _BmlGetPathModeListForPath
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?AddMode@CCD_MODE_RESULT_SET@@QEAAJAEBUD3DKMT_PATHMODALITY_MODE_RESULT@@@Z
 *     ?GetGraphicsInfo@DMMVIDPNSOURCEMODE@@QEBAPEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@XZ
 *     ?GetNextMode@DMMVIDPNTARGETMODESET@@QEAAPEAVDMMVIDPNTARGETMODE@@QEBV2@@Z
 *     ?GetPresentationVSync@DMMVIDEOSIGNALMODE@@SA?AU_D3DDDI_RATIONAL@@AEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ?IsFreqWithinToleranceRange@DMMVIDEOSIGNALMODE@@SAEAEBU_D3DDDI_RATIONAL@@0I@Z
 *     ?PinVidPnTargetMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTARGETMODESET@@I_N@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NAEBU_D3DDDI_RATIONAL@@I@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NXZ
 *     _BmlBuildVirtualRefreshRateListFromTargetModeSet
 *     BmlDoesTargetModeObeyConstraint
 *     BmlPinPathContentRotation
 *     BmlPinPathContentScaling
 *     BmlUnPinPartialPathModalityOnPath
 *     memset
 */

__int64 __fastcall BmlGetPathModeListForPathTargetModes(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        CCD_MODE_RESULT_SET *a5)
{
  struct DMMVIDPNTARGETMODE *NextMode; // r15
  __int64 v6; // r14
  __int64 v9; // rdi
  __int64 result; // rax
  __int64 v11; // r12
  struct DMMVIDPNTARGETMODESET *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  _QWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  int refreshed; // r14d
  _QWORD *v21; // rsi
  struct DMMVIDPNTARGETMODE *v22; // rax
  _QWORD *v23; // rax
  bool v24; // zf
  unsigned __int16 v25; // si
  _QWORD *v26; // rcx
  _QWORD *v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rsi
  int v31; // esi
  int v32; // eax
  int v33; // ecx
  DMMVIDPNSOURCEMODE *v34; // r14
  const struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *GraphicsInfo; // rax
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  D3DDDI_RATIONAL v41; // r8
  __int64 i; // rax
  __int64 v43; // rsi
  void *v44; // [rsp+20h] [rbp-A1h] BYREF
  unsigned __int64 v45; // [rsp+28h] [rbp-99h] BYREF
  struct DMMVIDPNTARGETMODE *v46; // [rsp+30h] [rbp-91h]
  VIDPN_MGR *v47; // [rsp+38h] [rbp-89h]
  DMMVIDPNSOURCEMODE *v48; // [rsp+40h] [rbp-81h]
  _D3DDDI_RATIONAL PresentationVSync; // [rsp+48h] [rbp-79h] BYREF
  struct DMMVIDPNTARGETMODESET *v50; // [rsp+50h] [rbp-71h] BYREF
  struct DMMVIDPNTARGETMODESET *v51; // [rsp+58h] [rbp-69h] BYREF
  _OWORD v52[11]; // [rsp+60h] [rbp-61h] BYREF
  __int64 v55; // [rsp+138h] [rbp+77h]
  char v56; // [rsp+138h] [rbp+77h]
  int v57; // [rsp+138h] [rbp+77h]

  NextMode = 0LL;
  v6 = a3;
  v47 = *(VIDPN_MGR **)(a2 + 48);
  if ( !v47 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6553;
  }
  v51 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*(DMMVIDPNTARGET **)(a4 + 88));
  v9 = (__int64)v51;
  if ( !v51 )
  {
    WdLogSingleEntry1(2LL, v6);
    result = 3223192328LL;
    WdLogGlobalForLineNumber = 6558;
    return result;
  }
  v11 = 120 * v6;
  v12 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*(DMMVIDPNTARGET **)(a4 + 96));
  v50 = v12;
  v16 = (_QWORD *)WdLogNewEntry5_WdTrace(v14, v13, v15);
  v16[3] = v12;
  v16[4] = *(unsigned __int16 *)(120 * v6 + a1 + 68);
  v19 = *(unsigned __int16 *)(120 * v6 + a1 + 70);
  v16[5] = v19;
  WdLogGlobalForLineNumber = 6564;
  if ( !v12 )
  {
    refreshed = -1071774967;
LABEL_47:
    auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v50, 0LL);
    auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v51, 0LL);
    return (unsigned int)refreshed;
  }
  v21 = (_QWORD *)((char *)v12 + 48);
  if ( (_QWORD *)*v21 == v21 )
  {
    refreshed = 0;
    goto LABEL_47;
  }
  if ( !*(_QWORD *)(v9 + 144) )
  {
    WdLogSingleEntry2(1LL, v9, v6);
    WdLogGlobalForLineNumber = 6580;
    refreshed = -1071774968;
    goto LABEL_47;
  }
  refreshed = 0;
  if ( (*(_DWORD *)(a1 + 8) & 8) != 0 )
  {
    WdLogNewEntry5_WdTrace(v19, v17, v18);
    WdLogGlobalForLineNumber = 6591;
  }
  v48 = *(DMMVIDPNSOURCEMODE **)(v9 + 144);
  v22 = (struct DMMVIDPNTARGETMODE *)*((_QWORD *)v12 + 18);
  v45 = 0LL;
  v44 = 0LL;
  v46 = v22;
  v23 = (_QWORD *)*v21;
  v24 = *v21 == (_QWORD)v21;
  v25 = a3;
  v26 = v23 - 1;
  if ( !v24 )
  {
    NextMode = (struct DMMVIDPNTARGETMODE *)(v23 - 1);
  }
  while ( 1 )
  {
    if ( !NextMode )
    {
      goto LABEL_46;
    }
    v27 = (_QWORD *)WdLogNewEntry5_WdTrace(v26, v17, v18);
    v27[3] = *((_DWORD *)NextMode + 6) + ((*((_DWORD *)NextMode + 30) & 0x1F8u) << 13);
    v27[4] = *((unsigned int *)NextMode + 21);
    v27[5] = *((unsigned int *)NextMode + 22);
    v29 = *((unsigned int *)NextMode + 23);
    v27[6] = v29;
    v27[7] = *((unsigned int *)NextMode + 24);
    ++*(_DWORD *)(v11 + a1 + 100);
    WdLogGlobalForLineNumber = 6605;
    if ( v46 && v46 != NextMode
      || (v55 = *(_QWORD *)(v11 + a1 + 16), !BmlDoesTargetModeObeyConstraint(a1, v25, (__int64)NextMode)) )
    {
      WdLogNewEntry5_WdTrace(v29, v27, v28);
      WdLogGlobalForLineNumber = 6614;
      goto LABEL_26;
    }
    ++*(_DWORD *)(v11 + a1 + 104);
    v30 = *((unsigned int *)NextMode + 6);
    if ( v46 )
    {
      refreshed = 0;
    }
    else
    {
      refreshed = VIDPN_MGR::PinVidPnTargetMode(v47, v12, v30, 1);
      if ( refreshed < 0 )
      {
        refreshed = 0;
        goto LABEL_23;
      }
    }
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v29, v27, v28) + 24) = v30;
    v32 = *(_DWORD *)(v55 + 8);
    WdLogGlobalForLineNumber = 6633;
    if ( (v32 & 0x1000000) != 0 )
    {
      v33 = *(_DWORD *)(v55 + 240);
      *((_QWORD *)NextMode + 19) = *(_QWORD *)(v55 + 224);
      v56 = 1;
      *((_DWORD *)NextMode + 40) = v33;
    }
    else
    {
      v56 = 0;
    }
    if ( (int)BmlPinPathContentScaling(a1, a2, a3) >= 0 && (int)BmlPinPathContentRotation(a1, a2, a3) >= 0 )
    {
      memset(v52, 0, 0x70uLL);
      v34 = v48;
      GraphicsInfo = DMMVIDPNSOURCEMODE::GetGraphicsInfo(v48);
      v36 = *(_OWORD *)&GraphicsInfo->PrimSurfSize.cx;
      v37 = *(_OWORD *)&GraphicsInfo->Stride;
      *((_QWORD *)&v52[5] + 1) = *((_QWORD *)NextMode + 19);
      *(_QWORD *)&v52[6] = *((_QWORD *)NextMode + 18);
      LODWORD(GraphicsInfo) = *((_DWORD *)NextMode + 32);
      *(_OWORD *)((char *)&v52[3] + 8) = v36;
      HIDWORD(v52[6]) = (_DWORD)GraphicsInfo;
      v38 = *(_OWORD *)((char *)NextMode + 72);
      LODWORD(GraphicsInfo) = *((_DWORD *)v34 + 18);
      *(_OWORD *)((char *)&v52[4] + 8) = v37;
      v39 = *(_OWORD *)((char *)NextMode + 88);
      v52[0] = v38;
      v40 = *(_OWORD *)((char *)NextMode + 104);
      v52[1] = v39;
      BYTE8(v52[6]) = (unsigned int)((_DWORD)GraphicsInfo - 3) <= 1;
      *(_QWORD *)&v39 = *((_QWORD *)NextMode + 15);
      v52[2] = v40;
      *(_QWORD *)&v52[3] = v39;
      refreshed = CCD_MODE_RESULT_SET::AddMode(a5, (const struct D3DKMT_PATHMODALITY_MODE_RESULT *)v52);
      if ( refreshed < 0 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 6661;
        goto LABEL_46;
      }
      if ( !v56 && DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(NextMode) )
      {
        if ( !v45 )
        {
          refreshed = BmlBuildVirtualRefreshRateListFromTargetModeSet(v12, &v45, &v44);
          if ( refreshed < 0 )
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 6682;
LABEL_46:
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v44);
            goto LABEL_47;
          }
        }
        if ( v44 )
        {
          PresentationVSync = DMMVIDEOSIGNALMODE::GetPresentationVSync((const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)((char *)NextMode + 72));
          for ( i = 0LL; ; i = (unsigned int)(v57 + 1) )
          {
            v43 = (unsigned int)i;
            v57 = i;
            if ( (unsigned int)i >= v45 )
            {
              break;
            }
            if ( !DMMVIDEOSIGNALMODE::IsFreqWithinToleranceRange(
                    &PresentationVSync,
                    (const struct _D3DDDI_RATIONAL *)(*(_QWORD *)&v41 + 8 * i),
                    0)
              && DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(NextMode, (const struct _D3DDDI_RATIONAL *)v44 + v43) )
            {
              *((_QWORD *)&v52[5] + 1) = *((_QWORD *)v44 + v43);
              refreshed = CCD_MODE_RESULT_SET::AddMode(a5, (const struct D3DKMT_PATHMODALITY_MODE_RESULT *)v52);
              if ( refreshed < 0 )
              {
                WdLogSingleEntry0(2LL);
                WdLogGlobalForLineNumber = 6701;
                goto LABEL_52;
              }
            }
            v41 = (D3DDDI_RATIONAL)v44;
          }
        }
      }
    }
LABEL_23:
    v31 = BmlUnPinPartialPathModalityOnPath(a1, a2, a3);
    if ( v31 < 0 )
    {
      break;
    }
    if ( v46 )
    {
      goto LABEL_46;
    }
    v25 = a3;
LABEL_26:
    NextMode = DMMVIDPNTARGETMODESET::GetNextMode(v12, NextMode);
  }
  WdLogSingleEntry3(3LL, a1, a3, a2);
  WdLogGlobalForLineNumber = 6739;
  refreshed = v31;
LABEL_52:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v44);
  ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v12 + 88));
  ReferenceCounted::Release((ReferenceCounted *)(v9 + 88));
  return (unsigned int)refreshed;
}
