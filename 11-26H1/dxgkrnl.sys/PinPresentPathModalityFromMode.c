/*
 * XREFs of ?PinPresentPathModalityFromMode@@YAJPEBU_DXGDMM_INTERFACE@@QEAXPEAUD3DKMDT_HVIDPN__@@QEBU_DXGDMM_VIDPN_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@I_KPEAU_DXGK_DISPLAYMODE_INFO@@W4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@EEPEAPEAU2@@Z
 * Callers:
 *     ?CreateFunctionalVidPnWithEnabledVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@EPEAU_DXGK_DISPLAYMODE_INFO@@PEAPEAUD3DKMDT_HVIDPN__@@PEAPEBU_DXGDMM_VIDPN_INTERFACE@@PEAY0BA@I@Z
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?BmlGetPathModalityForAdapterWithCoreAccessHeld@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAX_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IPEAPEAUD3DKMDT_HVIDPN__@@@Z
 *     ?ConvertD3DddiRotationToDmmRotation@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W4_D3DDDI_ROTATION@@@Z
 *     ?ConvertVidPnPathToPathDescription@@YAJPEAXPEAUD3DKMDT_HVIDPN__@@QEBU_DXGDMM_VIDPN_INTERFACE@@QEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@II_NPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     ?DmmGetClientVidPnTargetModeInfo@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_SIGNAL_STANDARD@@PEAIPEAEPEAW4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAU_D3DKMDT_2DREGION@@PEAU_D3DDDI_RATIONAL@@@Z
 *     ?DmmGetDefaultScaling@@YAJQEAXPEAW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@@Z
 *     ?DmmGetMostImportantVidPnPathTargetsFromSource@@YAJQEAXPEAUD3DKMDT_HVIDPN__@@IQEAI@Z
 *     ?DmmMapVSyncFromRationalToInteger@@YAIAEBU_D3DDDI_RATIONAL@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAE@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?IsMatchingSource@CCD_TOPOLOGY@@SA_NAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBU_LUID@@I@Z
 *     ?RetrievePinnedModeForTarget@@YAJQEBU_DXGDMM_VIDPN_INTERFACE@@PEAUD3DKMDT_HVIDPN__@@IPEAU_D3DKMDT_VIDPN_TARGET_MODE@@PEAU_D3DDDI_RATIONAL@@PEAI@Z
 *     _guard_dispatch_icall
 *     ConvertGdiScalingToDMMScaling
 *     DxgkGetGlobalRawmodeFlag
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall PinPresentPathModalityFromMode(
        void (__fastcall **a1)(char *, __int64),
        char *a2,
        struct D3DKMDT_HVIDPN__ *a3,
        struct _DXGDMM_VIDPN_INTERFACE *a4,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *a5,
        const struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE *a6,
        unsigned int a7,
        unsigned __int64 a8,
        struct _DXGK_DISPLAYMODE_INFO *a9,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING a10,
        unsigned int a11,
        unsigned int a12,
        struct D3DKMDT_HVIDPN__ **a13)
{
  struct D3DKMDT_HVIDPNTOPOLOGY__ *v16; // r14
  const struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE *v17; // rbx
  struct _DXGK_DISPLAYMODE_INFO *v18; // r15
  __int64 v19; // r12
  __int64 (__fastcall *v20)(struct D3DKMDT_HVIDPNTOPOLOGY__ *, unsigned __int64 *); // rax
  int v21; // eax
  __int64 v22; // rsi
  unsigned __int16 v23; // ax
  __int64 v24; // rbx
  int MostImportantVidPnPathTargetsFromSource; // eax
  unsigned int i; // eax
  __int64 v27; // rsi
  __int64 v28; // rcx
  unsigned int j; // edi
  unsigned __int16 v30; // ax
  char GlobalRawmodeFlag; // al
  __int64 v32; // rcx
  char v33; // di
  int v34; // ebx
  __int64 v35; // rdx
  __int64 *v36; // r14
  int v37; // ebx
  unsigned int v38; // edi
  struct D3DKMDT_HVIDPN__ *v39; // rdx
  struct _D3DKMDT_VIDEO_SIGNAL_INFO::$9963842E1DCCBF6730749724D5C7309E::$4FDCBBA05DCC0CCF44951C2FDAA549A2 AdditionalSignalInfo; // edx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rdi
  int v43; // eax
  bool v44; // al
  int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // rcx
  int v48; // eax
  __int64 v49; // r8
  unsigned __int64 v50; // rdx
  unsigned int v51; // ecx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v52; // r14
  unsigned int v53; // esi
  unsigned __int16 v54; // ax
  int v55; // ebx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v56; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v57; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v58; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v59; // rax
  signed int PathModalityForAdapterWithCoreAccessHeld; // eax
  _BYTE v61[64]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v62; // [rsp+98h] [rbp-70h]
  _D3DKMDT_VIDPN_TARGET_MODE v63[2]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 v65; // [rsp+170h] [rbp+68h] BYREF
  struct D3DKMDT_HVIDPN__ *v66; // [rsp+178h] [rbp+70h]
  struct _DXGDMM_VIDPN_INTERFACE *v67; // [rsp+180h] [rbp+78h]

  v67 = a4;
  v66 = a3;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4108;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_hAdapter != NULL", 4108LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4109;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_hVidPn != NULL", 4109LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4110;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_pDmmVidPnInterface != NULL", 4110LL, 0LL, 0LL, 0LL, 0LL);
  }
  v16 = a5;
  if ( !a5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4111;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_hVidPnTopology != NULL", 4111LL, 0LL, 0LL, 0LL, 0LL);
  }
  v17 = a6;
  if ( !a6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4112;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"i_pDmmVidPnTopologyInterface != NULL",
      4112LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v18 = a9;
  if ( !a9 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4113;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"io_pDisplayModeInfo != NULL", 4113LL, 0LL, 0LL, 0LL, 0LL);
  }
  v19 = a7;
  if ( a7 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4114;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"i_VidPnSourceId != D3DDDI_ID_UNINITIALIZED",
      4114LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a13 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4115;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"o_phFunctionalizedVidPn != NULL",
      4115LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v20 = (__int64 (__fastcall *)(struct D3DKMDT_HVIDPNTOPOLOGY__ *, unsigned __int64 *))*((_QWORD *)v17 + 15);
  v65 = 0LL;
  v21 = v20(v16, &v65);
  v22 = v21;
  if ( v21 < 0 )
  {
    WdLogSingleEntry3(2LL, v19, (__int64)v16, v21);
    WdLogGlobalForLineNumber = 4124;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to determine number of paths originating from source 0x%I64x in topology 0x%I64x (status = 0x%I64x)",
      v19,
      (__int64)v16,
      v22,
      0LL,
      0LL);
  }
  else
  {
    CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v61, v65, (unsigned __int16)v65);
    if ( v62 )
    {
      v23 = *(_WORD *)(v62 + 22);
    }
    else
    {
      v23 = 0;
    }
    if ( v23 < (unsigned __int16)v65 )
    {
      WdLogSingleEntry1(6LL, v65);
      WdLogGlobalForLineNumber = 4132;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate PathModality for 0x%I64x paths",
        v65,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v22) = -1073741801;
    }
    else
    {
      v24 = *(_QWORD *)(a2 + 412);
      a10 = D3DKMDT_VPPS_UNINITIALIZED;
      MostImportantVidPnPathTargetsFromSource = DmmGetMostImportantVidPnPathTargetsFromSource(
                                                  (DXGADAPTER *)a2,
                                                  a3,
                                                  v19,
                                                  (unsigned int *const)&a10);
      v22 = MostImportantVidPnPathTargetsFromSource;
      if ( MostImportantVidPnPathTargetsFromSource < 0 )
      {
        WdLogSingleEntry3(2LL, v19, (__int64)v16, MostImportantVidPnPathTargetsFromSource);
        WdLogGlobalForLineNumber = 4147;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to find the most important paths originating from source 0x%I64x in topology 0x%I64x (status = 0x%I64x)",
          v19,
          (__int64)v16,
          v22,
          0LL,
          0LL);
      }
      else
      {
        for ( i = 0; ; i = a7 + 1 )
        {
          v27 = i;
          a7 = i;
          if ( i >= v65 )
          {
            break;
          }
          a12 = 0;
          a11 = 0;
          PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v61, i);
          v43 = (*((__int64 (__fastcall **)(struct D3DKMDT_HVIDPNTOPOLOGY__ *, __int64, unsigned int *, unsigned int *))a6
                 + 16))(
                  v16,
                  v27,
                  &a12,
                  &a11);
          v22 = v43;
          if ( v43 < 0 )
          {
            WdLogSingleEntry2(2LL, (__int64)v16, v43);
            WdLogGlobalForLineNumber = 4166;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to enumerate the all the paths topology 0x%I64x (status = 0x%I64x)",
              (__int64)v16,
              v22,
              0LL,
              0LL,
              0LL);
            goto LABEL_35;
          }
          *((_DWORD *)PathDescriptor + 6) = a12;
          *((_DWORD *)PathDescriptor + 7) = a11;
          *(_QWORD *)PathDescriptor |= 0x8700000000000uLL;
          *((_QWORD *)PathDescriptor + 2) = v24;
          v44 = a12 != (_DWORD)v19 || *((_BYTE *)DXGGLOBAL::GetGlobal() + 304953);
          v45 = ConvertVidPnPathToPathDescription(a2, v66, v67, a6, v16, a12, a11, v44, PathDescriptor);
          v22 = v45;
          if ( v45 < 0 )
          {
            WdLogSingleEntry4(2LL, a12, a11, (__int64)v16, v45);
            WdLogGlobalForLineNumber = 4194;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to convert paths from source 0x%I64x to target 0x%I64x in VidPn topology 0x%I64x to PathsModality ("
               "status = 0x%I64x)",
              a12,
              a11,
              (__int64)v16,
              v22,
              0LL);
            goto LABEL_35;
          }
          if ( a12 == (_DWORD)v19 )
          {
            v46 = *(_QWORD *)PathDescriptor;
            v47 = *((_QWORD *)PathDescriptor + 1);
            *((_DWORD *)PathDescriptor + 24) = *(_DWORD *)v18;
            *((_DWORD *)PathDescriptor + 25) = *((_DWORD *)v18 + 1);
            *((_QWORD *)PathDescriptor + 13) = *((_QWORD *)PathDescriptor + 12);
            *((_DWORD *)PathDescriptor + 29) = *((_DWORD *)v18 + 2);
            *((_BYTE *)PathDescriptor + 128) = (*((_DWORD *)v18 + 10) & 0x10) != 0;
            *(_QWORD *)PathDescriptor = v46 | 0x100;
            *((_QWORD *)PathDescriptor + 1) = v47 | 0x100;
            *(_QWORD *)((char *)PathDescriptor + 52) = *((_QWORD *)v18 + 7);
            *(_QWORD *)PathDescriptor = v46 | 0x102;
            *((_QWORD *)PathDescriptor + 1) = v47 | 0x102;
            *((_QWORD *)PathDescriptor + 28) = *((_QWORD *)v18 + 2);
            *((_DWORD *)PathDescriptor + 60) = *((_DWORD *)v18 + 18);
            *(_QWORD *)PathDescriptor = v46 | 0x1000102;
            *((_QWORD *)PathDescriptor + 1) = v47 | 0x1000102;
            if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 304896)
              && (int)DmmGetClientVidPnTargetModeInfo(
                        (DXGADAPTER *)a2,
                        a11,
                        0LL,
                        0LL,
                        0LL,
                        0LL,
                        (struct _D3DKMDT_2DREGION *)((char *)PathDescriptor + 44),
                        0LL) >= 0 )
            {
              *(__m128 *)PathDescriptor = _mm_or_ps(
                                            (__m128)_mm_loadu_si128((const __m128i *)PathDescriptor),
                                            (__m128)_xmm);
            }
            if ( a11 == a10 )
            {
              v48 = ConvertD3DddiRotationToDmmRotation((enum _D3DDDI_ROTATION)*((_DWORD *)v18 + 7));
              v49 = *(_QWORD *)PathDescriptor;
              v50 = *(_QWORD *)PathDescriptor | 0x200LL;
            }
            else
            {
              v49 = *(_QWORD *)PathDescriptor;
              v48 = 0;
              v50 = *(_QWORD *)PathDescriptor & 0xFFFFFFFFFFFFFDFFuLL;
            }
            *(_QWORD *)PathDescriptor = v50;
            *((_DWORD *)PathDescriptor + 33) = v48;
            if ( a11 == a10 )
            {
              *((_DWORD *)PathDescriptor + 20) = *((_DWORD *)v18 + 6) ^ (*((_DWORD *)PathDescriptor + 20) ^ *((_DWORD *)v18 + 6)) & 0xFFFFFFF8;
            }
            *(_QWORD *)PathDescriptor = v50 | 4;
            v51 = *((_DWORD *)v18 + 8);
            if ( v51 - 1 > 1 )
            {
              if ( (v49 & 0x40000000000LL) == 0 )
              {
                DmmGetDefaultScaling((DXGADAPTER *)a2, (enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING *)PathDescriptor + 34);
              }
            }
            else
            {
              ConvertGdiScalingToDMMScaling(v51, (_DWORD *)PathDescriptor + 34);
            }
            *(_QWORD *)PathDescriptor |= 0x40000000000uLL;
          }
          else
          {
            *((_QWORD *)PathDescriptor + 1) |= *(_QWORD *)PathDescriptor & 0x18001820B8FLL;
          }
        }
        v28 = v62;
        for ( j = 0; ; ++j )
        {
          v30 = v28 ? *(_WORD *)(v28 + 20) : 0;
          if ( j >= v30 )
          {
            break;
          }
          v52 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v61, j);
          if ( (*(_QWORD *)v52 & 0x4000000000000LL) != 0 )
          {
            v28 = v62;
          }
          else
          {
            v53 = j;
            a7 = j | 0xFE540000;
            while ( 1 )
            {
              v28 = v62;
              v54 = v62 ? *(_WORD *)(v62 + 20) : 0;
              if ( v53 >= v54 )
              {
                break;
              }
              v55 = *((_DWORD *)v52 + 6);
              v56 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v61, v53);
              if ( CCD_TOPOLOGY::IsMatchingSource(v56, (const struct _LUID *)v52 + 2, v55) )
              {
                v57 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v61, v53);
                *((_DWORD *)v57 + 46) = a7;
                v58 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v61, v53);
                *(_QWORD *)v58 |= 0x4000000000000uLL;
              }
              ++v53;
            }
          }
        }
        GlobalRawmodeFlag = DxgkGetGlobalRawmodeFlag();
        LOBYTE(v32) = -GlobalRawmodeFlag;
        v33 = GlobalRawmodeFlag;
        v34 = GlobalRawmodeFlag != 0 ? 0x20000 : 0;
        if ( (*((_DWORD *)DXGPROCESS::GetCurrent(v32, v35) + 102) & 4) != 0 )
        {
          v34 = v33 != 0 ? 134348800 : 0x8000000;
        }
        v36 = (__int64 *)a13;
        v37 = v34 | 0x40000;
        v38 = 0;
        if ( (int)BmlGetPathModalityForAdapterWithCoreAccessHeld(v62, (__int64)a2, 1, 2, v37, (__int64 *)a13) >= 0 )
        {
          goto LABEL_31;
        }
        if ( v65 )
        {
          do
          {
            v59 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v61, v38);
            if ( *((_DWORD *)v59 + 6) == (_DWORD)v19 )
            {
              *((_QWORD *)v59 + 1) &= 0xFFFFFFFFFEFFFFFDuLL;
            }
            ++v38;
          }
          while ( v38 < v65 );
        }
        PathModalityForAdapterWithCoreAccessHeld = BmlGetPathModalityForAdapterWithCoreAccessHeld(
                                                     v62,
                                                     (__int64)a2,
                                                     1,
                                                     2,
                                                     v37,
                                                     v36);
        v22 = PathModalityForAdapterWithCoreAccessHeld;
        DxgkLogCodePointPacket(
          0x1Eu,
          PathModalityForAdapterWithCoreAccessHeld,
          a8 + (v19 & 0xFFFF0000),
          0,
          *(_QWORD *)(a2 + 412));
        if ( (int)v22 >= 0 )
        {
LABEL_31:
          memset(v63, 0, 0x50uLL);
          v39 = (struct D3DKMDT_HVIDPN__ *)*v36;
          a6 = 0LL;
          a7 = 0;
          LODWORD(v22) = RetrievePinnedModeForTarget(v67, v39, a10, v63, (struct _D3DDDI_RATIONAL *)&a6, &a7);
          if ( (int)v22 < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 4430;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"Failed to update refresh rate!",
              4430LL,
              0LL,
              0LL,
              0LL,
              0LL);
            a1[8](a2, *v36);
            *v36 = 0LL;
          }
          else
          {
            AdditionalSignalInfo = v63[0].VideoSignalInfo.AdditionalSignalInfo;
            *((_QWORD *)v18 + 7) = v63[0].VideoSignalInfo.VSyncFreq;
            *((_QWORD *)v18 + 2) = a6;
            if ( ((*(unsigned int *)&AdditionalSignalInfo >> 3) & 0x3F) != 0 )
            {
              *((_DWORD *)v18 + 5) *= (*(unsigned int *)&AdditionalSignalInfo >> 3) & 0x3F;
            }
            *((_DWORD *)v18 + 3) = DmmMapVSyncFromRationalToInteger(
                                     (const struct _D3DDDI_RATIONAL *)v18 + 2,
                                     (enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING)((int)(*(_DWORD *)&AdditionalSignalInfo << 29) >> 29),
                                     0LL);
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v22);
          WdLogGlobalForLineNumber = 4391;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"After relaxing the refresh rate matching functionalize still failed (status = 0x%I64x)",
            v22,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
    }
LABEL_35:
    CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v61);
  }
  return (unsigned int)v22;
}
