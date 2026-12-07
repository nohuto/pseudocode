/*
 * XREFs of BmlGetNextBestTargetMode
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     BmlPinNextBestTargetMode
 * Callees:
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FindById@?$IndexedSet@VDMMVIDEOPRESENTTARGET@@@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetNextMode@DMMVIDPNTARGETMODESET@@QEAAPEAVDMMVIDPNTARGETMODE@@QEBV2@@Z
 *     ?GetPresentationVSync@DMMVIDEOSIGNALMODE@@SA?AU_D3DDDI_RATIONAL@@AEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NAEBU_D3DDDI_RATIONAL@@I@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NXZ
 *     BmlCompareTargetModes
 *     BmlDetermineBoostMultiplier
 *     BmlDoesTargetModeObeyConstraint
 */

__int64 __fastcall BmlGetNextBestTargetMode(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        DMMVIDPNTARGETMODESET *a4,
        __int64 a5,
        unsigned int a6,
        _DWORD *a7,
        D3DDDI_RATIONAL *a8,
        _DWORD *a9)
{
  __int64 v10; // r13
  __int64 v13; // rax
  __int64 v14; // r8
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r12
  __int64 v19; // rdi
  __int64 v20; // r14
  struct DMMVIDPNTARGETMODE *NextMode; // rbp
  _QWORD *v22; // rdx
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  _DWORD *v36; // rdx
  char v37; // r8
  D3DDDI_RATIONAL PresentationVSync; // rax
  unsigned int v39; // r10d
  __int64 v40; // rdx
  UINT v41; // r11d
  struct DXGADAPTER *ContainingAdapter; // rax
  __int64 result; // rax
  int v44; // ebp
  D3DDDI_RATIONAL v45; // rcx
  bool refreshed; // al
  const struct _D3DDDI_RATIONAL *v47; // rdx
  char v49; // [rsp+A8h] [rbp+30h]

  v10 = (unsigned __int16)a3;
  v13 = WdLogNewEntry5_WdTrace(a1, a2, a3);
  v15 = 1;
  *(_QWORD *)(v13 + 24) = a4;
  *(_QWORD *)(v13 + 32) = a6;
  WdLogGlobalForLineNumber = 2717;
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2720;
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2721;
  }
  v16 = a5;
  if ( !*(_QWORD *)(a5 + 144) )
  {
    WdLogSingleEntry2(1LL, a5, v10);
    result = 3223192328LL;
    WdLogGlobalForLineNumber = 2726;
    return result;
  }
  v17 = 0xFFFFFFFFLL;
  v18 = 0LL;
  *a7 = -1;
  if ( a6 == -1 || (v18 = IndexedSet<DMMVIDEOPRESENTTARGET>::FindById((__int64)a4 + 24, a6)) != 0 )
  {
    v19 = 0LL;
    v20 = 120 * v10;
    v49 = 0;
    *(_QWORD *)(120 * v10 + a1 + 100) = 0LL;
    if ( (*(_DWORD *)(a1 + 8) & 8) != 0 )
    {
      WdLogNewEntry5_WdTrace(v17, v16, v14);
      WdLogGlobalForLineNumber = 2764;
      v49 = 1;
    }
    NextMode = 0LL;
    v22 = (_QWORD *)((char *)a4 + 48);
    v23 = (_QWORD *)*((_QWORD *)a4 + 6);
    v24 = v23 - 1;
    if ( v23 != (_QWORD *)((char *)a4 + 48) )
    {
      NextMode = (struct DMMVIDPNTARGETMODE *)(v23 - 1);
    }
    if ( !NextMode )
    {
      goto LABEL_33;
    }
    do
    {
      v25 = (_QWORD *)WdLogNewEntry5_WdTrace(v24, v22, v14);
      v25[3] = *((_DWORD *)NextMode + 6) + ((*((_DWORD *)NextMode + 30) & 0x1F8u) << 13);
      v25[4] = *((unsigned int *)NextMode + 21);
      v25[5] = *((unsigned int *)NextMode + 22);
      v26 = *((unsigned int *)NextMode + 23);
      v25[6] = v26;
      v25[7] = *((unsigned int *)NextMode + 24);
      WdLogGlobalForLineNumber = 2777;
      v28 = WdLogNewEntry5_WdTrace(v26, v25, v27);
      v32 = *((unsigned int *)NextMode + 32);
      *(_QWORD *)(v28 + 24) = v32;
      ++*(_DWORD *)(v20 + a1 + 100);
      WdLogGlobalForLineNumber = 2779;
      if ( NextMode == (struct DMMVIDPNTARGETMODE *)v18
        || (LOBYTE(v31) = v49, !BmlDoesTargetModeObeyConstraint(a1, v10, (__int64)NextMode, v31)) )
      {
        WdLogNewEntry5_WdTrace(v32, v29, v30);
        WdLogGlobalForLineNumber = 2787;
      }
      else
      {
        ++*(_DWORD *)(v20 + a1 + 104);
        if ( (unsigned int)BmlCompareTargetModes(a1, a2, v10, (__int64)NextMode, v19, v49) == 1
          && (!v18 || (unsigned int)BmlCompareTargetModes(a1, a2, v10, (__int64)NextMode, v18, v49) == -1) )
        {
          WdLogNewEntry5_WdTrace(v34, v33, v35);
          WdLogGlobalForLineNumber = 2816;
          v19 = (__int64)NextMode;
        }
      }
      NextMode = DMMVIDPNTARGETMODESET::GetNextMode(a4, NextMode);
    }
    while ( NextMode );
    if ( !v19 )
    {
LABEL_33:
      WdLogNewEntry5_WdTrace(v24, v22, v14);
      result = 3223192326LL;
      WdLogGlobalForLineNumber = 2973;
      return result;
    }
    v36 = *(_DWORD **)(v20 + a1 + 16);
    *a7 = *(_DWORD *)(v19 + 24);
    if ( (*v36 & 0x1000000) == 0 )
    {
      *a8 = DMMVIDEOSIGNALMODE::GetPresentationVSync((const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(v19 + 72));
      *a9 = 1;
      if ( (v37 & 1) != 0
        && DMMVIDPNTARGETMODE::SupportVirtualRefreshRate((DMMVIDPNTARGETMODE *)v19)
        && (unsigned int)BmlDetermineBoostMultiplier(v19, (unsigned int *)&qword_1401693D8) )
      {
        PresentationVSync = DMMVIDEOSIGNALMODE::GetPresentationVSync((const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(v19 + 72));
        v40 = qword_1401693D8;
        v41 = v39 * PresentationVSync.Denominator;
        if ( __PAIR64__(v39 * PresentationVSync.Denominator, PresentationVSync.Numerator) == qword_1401693D8 && v39 > 1 )
        {
          a8->Numerator = PresentationVSync.Numerator;
          a8->Denominator = v41;
          *a9 = v39;
        }
        else if ( PresentationVSync.Numerator * (unsigned __int64)(unsigned int)dword_1401693D4 < (unsigned int)dword_1401693D0
                                                                                                * (unsigned __int64)(v41 + PresentationVSync.Denominator) )
        {
          if ( v39 > 1 )
          {
            if ( PresentationVSync.Numerator * (unsigned __int64)HIDWORD(qword_1401693E0) < (unsigned int)qword_1401693E0
                                                                                          * (unsigned __int64)v41
              || __PAIR64__(v41, PresentationVSync.Numerator) == qword_1401693E0 )
            {
              *a9 = v39;
              a8->Numerator = PresentationVSync.Numerator;
              a8->Denominator = v41;
            }
            else
            {
              *a9 = v39;
              *a8 = (D3DDDI_RATIONAL)v40;
            }
          }
        }
        else
        {
          a8->Numerator = PresentationVSync.Numerator;
          *a9 = v39 + 1;
          a8->Denominator = v41 + PresentationVSync.Denominator;
        }
      }
      goto LABEL_27;
    }
    v44 = v36[60];
    if ( v44 == -1 )
    {
      v44 = BmlDetermineBoostMultiplier(v19, v36 + 56);
    }
    if ( DMMVIDPNTARGETMODE::SupportVirtualRefreshRate((DMMVIDPNTARGETMODE *)v19) )
    {
      refreshed = DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(
                    (DMMVIDPNTARGETMODE *)v19,
                    (const struct _D3DDDI_RATIONAL *)(*(_QWORD *)(v20 + a1 + 16) + 224LL));
      v47 = (const struct _D3DDDI_RATIONAL *)(*(_QWORD *)(v20 + a1 + 16) + 224LL);
      if ( refreshed )
      {
        v45 = *v47;
        v15 = v44;
        goto LABEL_32;
      }
      if ( DMMVIDPNTARGETMODE::SupportVirtualRefreshRate((DMMVIDPNTARGETMODE *)v19, v47) )
      {
        v45 = *(D3DDDI_RATIONAL *)(*(_QWORD *)(v20 + a1 + 16) + 224LL);
        goto LABEL_32;
      }
    }
    v45 = DMMVIDEOSIGNALMODE::GetPresentationVSync((const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(v19 + 72));
LABEL_32:
    *a8 = v45;
    *a9 = v15;
LABEL_27:
    ContainingAdapter = VIDPN_MGR::GetContainingAdapter(*(VIDPN_MGR **)(a2 + 48));
    DxgkLogCodePointPacket(
      0x21u,
      v10,
      *(_DWORD *)(v19 + 84),
      *(_DWORD *)(v19 + 88),
      *(_QWORD *)((char *)ContainingAdapter + 412));
    return 0LL;
  }
  WdLogNewEntry5_WdTrace(v17, v16, v14);
  result = 3223192337LL;
  WdLogGlobalForLineNumber = 2743;
  return result;
}
