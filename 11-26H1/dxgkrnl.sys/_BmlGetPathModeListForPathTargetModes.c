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
  __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v31; // rsi
  int v32; // esi
  int v33; // eax
  int v34; // ecx
  DMMVIDPNSOURCEMODE *v35; // r14
  const struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *GraphicsInfo; // rax
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  D3DDDI_RATIONAL v42; // r8
  __int64 i; // rax
  __int64 v44; // rsi
  void *v45; // [rsp+20h] [rbp-A1h] BYREF
  unsigned __int64 v46; // [rsp+28h] [rbp-99h] BYREF
  struct DMMVIDPNTARGETMODE *v47; // [rsp+30h] [rbp-91h]
  VIDPN_MGR *v48; // [rsp+38h] [rbp-89h]
  DMMVIDPNSOURCEMODE *v49; // [rsp+40h] [rbp-81h]
  _D3DDDI_RATIONAL PresentationVSync; // [rsp+48h] [rbp-79h] BYREF
  struct DMMVIDPNTARGETMODESET *v51; // [rsp+50h] [rbp-71h] BYREF
  struct DMMVIDPNTARGETMODESET *v52; // [rsp+58h] [rbp-69h] BYREF
  _OWORD v53[11]; // [rsp+60h] [rbp-61h] BYREF
  char v54; // [rsp+120h] [rbp+5Fh]
  __int64 v57; // [rsp+138h] [rbp+77h]
  char v58; // [rsp+138h] [rbp+77h]
  int v59; // [rsp+138h] [rbp+77h]

  NextMode = 0LL;
  v6 = a3;
  v48 = *(VIDPN_MGR **)(a2 + 48);
  if ( !v48 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6553;
  }
  v52 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*(DMMVIDPNTARGET **)(a4 + 88));
  v9 = (__int64)v52;
  if ( !v52 )
  {
    WdLogSingleEntry1(2LL, v6);
    result = 3223192328LL;
    WdLogGlobalForLineNumber = 6558;
    return result;
  }
  v11 = 120 * v6;
  v12 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*(DMMVIDPNTARGET **)(a4 + 96));
  v51 = v12;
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
    auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v51, 0LL);
    auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v52, 0LL);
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
  v54 = 0;
  if ( (*(_DWORD *)(a1 + 8) & 8) != 0 )
  {
    WdLogNewEntry5_WdTrace(v19, v17, v18);
    WdLogGlobalForLineNumber = 6591;
    v54 = 1;
  }
  v49 = *(DMMVIDPNSOURCEMODE **)(v9 + 144);
  v22 = (struct DMMVIDPNTARGETMODE *)*((_QWORD *)v12 + 18);
  v46 = 0LL;
  v45 = 0LL;
  v47 = v22;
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
    v30 = *((unsigned int *)NextMode + 23);
    v27[6] = v30;
    v27[7] = *((unsigned int *)NextMode + 24);
    ++*(_DWORD *)(v11 + a1 + 100);
    WdLogGlobalForLineNumber = 6605;
    if ( v47 && v47 != NextMode
      || (LOBYTE(v29) = v54,
          v57 = *(_QWORD *)(v11 + a1 + 16),
          !BmlDoesTargetModeObeyConstraint(a1, v25, (__int64)NextMode, v29)) )
    {
      WdLogNewEntry5_WdTrace(v30, v27, v28);
      WdLogGlobalForLineNumber = 6614;
      goto LABEL_26;
    }
    ++*(_DWORD *)(v11 + a1 + 104);
    v31 = *((unsigned int *)NextMode + 6);
    if ( v47 )
    {
      refreshed = 0;
    }
    else
    {
      refreshed = VIDPN_MGR::PinVidPnTargetMode(v48, v12, v31, 1);
      if ( refreshed < 0 )
      {
        refreshed = 0;
        goto LABEL_23;
      }
    }
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v30, v27, v28) + 24) = v31;
    v33 = *(_DWORD *)(v57 + 8);
    WdLogGlobalForLineNumber = 6633;
    if ( (v33 & 0x1000000) != 0 )
    {
      v34 = *(_DWORD *)(v57 + 240);
      *((_QWORD *)NextMode + 19) = *(_QWORD *)(v57 + 224);
      v58 = 1;
      *((_DWORD *)NextMode + 40) = v34;
    }
    else
    {
      v58 = 0;
    }
    if ( (int)BmlPinPathContentScaling(a1, a2, a3) >= 0 && (int)BmlPinPathContentRotation(a1, a2, a3) >= 0 )
    {
      memset(v53, 0, 0x70uLL);
      v35 = v49;
      GraphicsInfo = DMMVIDPNSOURCEMODE::GetGraphicsInfo(v49);
      v37 = *(_OWORD *)&GraphicsInfo->PrimSurfSize.cx;
      v38 = *(_OWORD *)&GraphicsInfo->Stride;
      *((_QWORD *)&v53[5] + 1) = *((_QWORD *)NextMode + 19);
      *(_QWORD *)&v53[6] = *((_QWORD *)NextMode + 18);
      LODWORD(GraphicsInfo) = *((_DWORD *)NextMode + 32);
      *(_OWORD *)((char *)&v53[3] + 8) = v37;
      HIDWORD(v53[6]) = (_DWORD)GraphicsInfo;
      v39 = *(_OWORD *)((char *)NextMode + 72);
      LODWORD(GraphicsInfo) = *((_DWORD *)v35 + 18);
      *(_OWORD *)((char *)&v53[4] + 8) = v38;
      v40 = *(_OWORD *)((char *)NextMode + 88);
      v53[0] = v39;
      v41 = *(_OWORD *)((char *)NextMode + 104);
      v53[1] = v40;
      BYTE8(v53[6]) = (unsigned int)((_DWORD)GraphicsInfo - 3) <= 1;
      *(_QWORD *)&v40 = *((_QWORD *)NextMode + 15);
      v53[2] = v41;
      *(_QWORD *)&v53[3] = v40;
      refreshed = CCD_MODE_RESULT_SET::AddMode(a5, (const struct D3DKMT_PATHMODALITY_MODE_RESULT *)v53);
      if ( refreshed < 0 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 6661;
        goto LABEL_46;
      }
      if ( !v58 && DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(NextMode) )
      {
        if ( !v46 )
        {
          refreshed = BmlBuildVirtualRefreshRateListFromTargetModeSet(v12, &v46, &v45);
          if ( refreshed < 0 )
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 6682;
LABEL_46:
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v45);
            goto LABEL_47;
          }
        }
        if ( v45 )
        {
          PresentationVSync = DMMVIDEOSIGNALMODE::GetPresentationVSync((const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)((char *)NextMode + 72));
          for ( i = 0LL; ; i = (unsigned int)(v59 + 1) )
          {
            v44 = (unsigned int)i;
            v59 = i;
            if ( (unsigned int)i >= v46 )
            {
              break;
            }
            if ( !DMMVIDEOSIGNALMODE::IsFreqWithinToleranceRange(
                    &PresentationVSync,
                    (const struct _D3DDDI_RATIONAL *)(*(_QWORD *)&v42 + 8 * i),
                    0)
              && DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(NextMode, (const struct _D3DDDI_RATIONAL *)v45 + v44) )
            {
              *((_QWORD *)&v53[5] + 1) = *((_QWORD *)v45 + v44);
              refreshed = CCD_MODE_RESULT_SET::AddMode(a5, (const struct D3DKMT_PATHMODALITY_MODE_RESULT *)v53);
              if ( refreshed < 0 )
              {
                WdLogSingleEntry0(2LL);
                WdLogGlobalForLineNumber = 6701;
                goto LABEL_52;
              }
            }
            v42 = (D3DDDI_RATIONAL)v45;
          }
        }
      }
    }
LABEL_23:
    v32 = BmlUnPinPartialPathModalityOnPath(a1, a2, a3);
    if ( v32 < 0 )
    {
      break;
    }
    if ( v47 )
    {
      goto LABEL_46;
    }
    v25 = a3;
LABEL_26:
    NextMode = DMMVIDPNTARGETMODESET::GetNextMode(v12, NextMode);
  }
  WdLogSingleEntry3(3LL, a1, a3, a2);
  WdLogGlobalForLineNumber = 6739;
  refreshed = v32;
LABEL_52:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v45);
  ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v12 + 88));
  ReferenceCounted::Release((ReferenceCounted *)(v9 + 88));
  return (unsigned int)refreshed;
}
