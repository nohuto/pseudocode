/*
 * XREFs of ?SetPointerPositionForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEAVSESSION_VIEW@@PEBU_DXGKARG_SETPOINTERPOSITION@@HH@Z
 * Callers:
 *     ?DxgkSetPointerPosition@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@HHH@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?ClipCurrentCursor@@YAXPEBU_DXGKARG_SETPOINTERSHAPE@@PEAU1@PEAUCURSOR_CLIP_PARAMS@@@Z
 *     ?DdiSetPointerPosition@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?DdiSetPointerShape@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETPOINTERSHAPE@@@Z
 *     ?FillClipParams@@YAXPEAU_DXGKARG_SETPOINTERSHAPE@@PEAVDISPLAY_SOURCE@@PEAU_DXGKARG_SETPOINTERPOSITION@@PEAUCURSOR_CLIP_PARAMS@@@Z
 *     ?GetClippedCursor@DISPLAY_SOURCE@@QEAAPEAU_DXGKARG_SETPOINTERSHAPE@@_N@Z
 *     ?GetCurrentOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@IW4_ROTATION_MODE_TYPE@@@Z
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSavedCursor@DISPLAY_SOURCE@@QEAAPEAU_DXGKARG_SETPOINTERSHAPE@@_N@Z
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?RunForAdapter@?$OutputDuplThunks@PEBU_DXGKARG_SETPOINTERPOSITION@@@@SAJPEAVDXGADAPTER@@_NIPEBU_DXGKARG_SETPOINTERPOSITION@@P8OUTPUTDUPL_MGR@@EAAX2@Z@Z
 *     ?SavePointerInfo@ADAPTER_DISPLAY@@QEAAXIEHHHH@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     IsVirtualizationDisabledForTarget
 *     McTemplateK0pqtqq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall SetPointerPositionForDisplaySource(
        struct DISPLAY_SOURCE *this,
        struct SESSION_VIEW *a2,
        const struct _DXGKARG_SETPOINTERPOSITION *a3,
        int a4,
        int a5)
{
  __int64 v5; // rax
  __int64 v9; // rdi
  DXGADAPTER *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // ebx
  __int64 v15; // rcx
  bool v16; // zf
  __int64 v17; // rcx
  INT Y; // r14d
  INT X; // ebx
  int v20; // ecx
  int v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // edx
  int v26; // eax
  __int64 v27; // r8
  __int64 v28; // rbx
  int v29; // ebx
  struct _DXGKARG_SETPOINTERSHAPE *SavedCursor; // rax
  struct _DXGKARG_SETPOINTERSHAPE *v31; // r14
  __int64 pPixels; // r9
  int v33; // ecx
  INT v34; // r10d
  signed int v35; // ebx
  INT v36; // r11d
  signed int v37; // r9d
  int v38; // r8d
  INT v39; // eax
  int v40; // eax
  unsigned int v41; // eax
  INT v42; // eax
  INT v43; // edx
  UINT v44; // r8d
  INT v45; // r8d
  struct _DXGKARG_SETPOINTERSHAPE *ClippedCursor; // rax
  const struct _DXGKARG_SETPOINTERSHAPE *v47; // rbx
  __int64 v48; // r9
  __int64 v49; // r8
  int v50; // eax
  __int64 v51; // rbx
  __int64 Height; // rcx
  const wchar_t *v53; // r9
  __int64 Width; // rdx
  __int64 v55; // rax
  int v56; // eax
  __int64 v57; // rbx
  _QWORD *v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  __int64 Timeouta; // [rsp+20h] [rbp-E0h]
  __int64 Timeoutb; // [rsp+20h] [rbp-E0h]
  __int64 Timeoutc; // [rsp+20h] [rbp-E0h]
  __int64 Timeoutd; // [rsp+20h] [rbp-E0h]
  __int64 Timeoute; // [rsp+20h] [rbp-E0h]
  int v67[2]; // [rsp+28h] [rbp-D8h]
  __int64 v68; // [rsp+28h] [rbp-D8h]
  __int64 v69; // [rsp+28h] [rbp-D8h]
  __int64 v70; // [rsp+28h] [rbp-D8h]
  __int64 v71; // [rsp+28h] [rbp-D8h]
  __int64 v72; // [rsp+28h] [rbp-D8h]
  int v73[2]; // [rsp+30h] [rbp-D0h]
  __int64 v74; // [rsp+30h] [rbp-D0h]
  __int64 v75; // [rsp+30h] [rbp-D0h]
  __int64 v76; // [rsp+30h] [rbp-D0h]
  __int64 v77; // [rsp+30h] [rbp-D0h]
  __int64 v78; // [rsp+38h] [rbp-C8h]
  char v79; // [rsp+50h] [rbp-B0h] BYREF
  char v80; // [rsp+51h] [rbp-AFh] BYREF
  int v81; // [rsp+54h] [rbp-ACh]
  __int64 v82; // [rsp+58h] [rbp-A8h]
  int v83; // [rsp+60h] [rbp-A0h]
  int CurrentOrientation; // [rsp+64h] [rbp-9Ch]
  signed int v85; // [rsp+6Ch] [rbp-94h]
  INT v86; // [rsp+70h] [rbp-90h]
  INT v87; // [rsp+74h] [rbp-8Ch]
  INT v88; // [rsp+78h] [rbp-88h]
  INT v89; // [rsp+7Ch] [rbp-84h]
  __int64 v90; // [rsp+80h] [rbp-80h] BYREF
  char v91; // [rsp+88h] [rbp-78h]
  SESSION_VIEW *v92; // [rsp+90h] [rbp-70h]
  __int128 v93; // [rsp+98h] [rbp-68h] BYREF
  __int64 v94; // [rsp+A8h] [rbp-58h]
  struct _DXGKARG_SETPOINTERPOSITION v95; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v96[8]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v97[16]; // [rsp+C8h] [rbp-38h] BYREF
  DXGADAPTER *v98; // [rsp+D8h] [rbp-28h]
  _BYTE v99[16]; // [rsp+108h] [rbp+8h] BYREF
  DXGADAPTER *v100; // [rsp+118h] [rbp+18h]
  char v101; // [rsp+120h] [rbp+20h]
  __int64 v102; // [rsp+128h] [rbp+28h]

  v92 = a2;
  v94 = 0LL;
  v5 = *((_QWORD *)this + 1);
  v93 = 0LL;
  v9 = *(_QWORD *)(v5 + 16);
  if ( !v9 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1800;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 1800LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*(_QWORD *)(v9 + 3232) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1801;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      1801LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v95 = *a3;
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v96, (struct DXGADAPTER *const)v9, 0LL);
  if ( v101 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v99, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7735;
  }
  v10 = v100;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v100 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v100 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v11, (const EVENT_DESCRIPTOR *)"g", v12, 72);
      }
      KeWaitForSingleObject((char *)v100 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v100, 0LL);
    v10 = v100;
  }
  v102 = 0LL;
  v101 = 1;
  if ( *((_DWORD *)v10 + 50) != 1 )
  {
    goto LABEL_18;
  }
  if ( v98 != v100 )
  {
    COREACCESS::AcquireShared((COREACCESS *)v97, 0LL);
    if ( *((_DWORD *)v98 + 50) != 1 )
    {
      COREACCESS::Release((COREACCESS *)v97);
LABEL_18:
      COREACCESS::Release((COREACCESS *)v99);
      WdLogSingleEntry3(2LL, *(int *)(v9 + 416), *(unsigned int *)(v9 + 412), -1073741130LL);
      v68 = *(unsigned int *)(v9 + 412);
      Timeouta = *(int *)(v9 + 416);
      WdLogGlobalForLineNumber = 1814;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get CoreAdapterAccess lock on adapter 0x%I64x%08I64x, returning 0x%I64x.",
        Timeouta,
        v68,
        -1073741130LL,
        0LL,
        0LL);
LABEL_19:
      v13 = 0;
      goto LABEL_20;
    }
  }
  v96[1] = 1;
  v15 = *(_QWORD *)(v9 + 3232);
  v16 = v15 == -480;
  v17 = v15 + 480;
  v91 = 0;
  v90 = v17;
  if ( v16 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
    v17 = v90;
  }
  if ( *(struct _KTHREAD **)(v17 + 24) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 629;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v90);
  if ( a4 && (a3->Flags.Value & 1) != 0 )
  {
    if ( *((_DWORD *)this + 949) == -1 && *((_DWORD *)this + 950) == -1
      || (Y = a3->Y, X = a3->X, !(unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline())
      && ((v20 = X + *((_DWORD *)this + 949), v20 < 0)
       || v20 >= *((_DWORD *)this + 248)
       || (v21 = Y + *((_DWORD *)this + 950), v21 < 0)
       || v21 >= *((_DWORD *)this + 249)) )
    {
      WdLogSingleEntry3(2LL, *(int *)(v9 + 416), *(unsigned int *)(v9 + 412), *((unsigned int *)this + 4));
      v74 = *((unsigned int *)this + 4);
      v69 = *(unsigned int *)(v9 + 412);
      Timeoutb = *(int *)(v9 + 416);
      WdLogGlobalForLineNumber = 1833;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid DXGKARG_SETPOINTERPOSITION passed in DxgkSetPointerPosition() function: Adapter LUID: (0x%I64x%08I64x) V"
         "idpnSourceId: (0x%I64x).",
        Timeoutb,
        v69,
        v74,
        0LL,
        0LL);
LABEL_35:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v90);
      v13 = -1073741811;
      goto LABEL_20;
    }
  }
  if ( (*(_DWORD *)(v9 + 444) & 0x100) == 0 && (**(_DWORD **)(v9 + 3120) & 8) != 0 )
  {
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v90);
    goto LABEL_19;
  }
  v95.VidPnSourceId = *((_DWORD *)this + 4);
  if ( (unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(*(ADAPTER_DISPLAY **)(v9 + 3232), v95.VidPnSourceId) )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(v78) = v95.Flags.0;
      v73[0] = v95.Y;
      v67[0] = v95.X;
      LODWORD(Timeout) = v95.VidPnSourceId;
      McTemplateK0pqtqq_EtwWriteTransfer(
        v23,
        (const EVENT_DESCRIPTOR *)"m",
        v24,
        v9,
        Timeout,
        *(_QWORD *)v67,
        *(_QWORD *)v73,
        v78);
    }
    v25 = *((_DWORD *)this + 268);
    v79 = 1;
    v80 = 1;
    v26 = IsVirtualizationDisabledForTarget(v9, v25, (bool *)&v79, (bool *)&v80, 0LL);
    if ( v26 < 0 )
    {
      v28 = v26;
      WdLogSingleEntry4(2LL, *((unsigned int *)this + 4), *(int *)(v9 + 416), *(unsigned int *)(v9 + 412), v26);
      v75 = *(unsigned int *)(v9 + 412);
      v70 = *(int *)(v9 + 416);
      Timeoutc = *((unsigned int *)this + 4);
      WdLogGlobalForLineNumber = 1875;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"IsVirtualizationDisabledForTarget failed on VidPn Source 0x%I64x adapter 0x%I64x%08I64x, returning 0x%I64x.",
        Timeoutc,
        v70,
        v75,
        v28,
        0LL);
    }
    v29 = (unsigned __int8)v79;
    if ( v79 && v80 || (*(_BYTE *)&v95.Flags.0 & 1) == 0 || a5 )
    {
      goto LABEL_92;
    }
    CurrentOrientation = ADAPTER_DISPLAY::GetCurrentOrientation(*((_QWORD *)this + 1), *((_DWORD *)this + 4), v79 != 0);
    SavedCursor = DISPLAY_SOURCE::GetSavedCursor(this, 0);
    v31 = SavedCursor;
    pPixels = (__int64)SavedCursor->pPixels;
    if ( !pPixels || SavedCursor->Width > *(_DWORD *)(v9 + 2536) || SavedCursor->Height > *(_DWORD *)(v9 + 2540) )
    {
      WdLogSingleEntry3(2LL, SavedCursor->Width, SavedCursor->Height, pPixels);
      Height = v31->Height;
      v53 = L"GetSavedCursor() returned invalid cursor shape, Width:0x%I64x, Height:0x%I64x, pPixel:0x%I64x.";
      Width = v31->Width;
      v55 = (__int64)v31->pPixels;
      WdLogGlobalForLineNumber = 1908;
      goto LABEL_91;
    }
    LODWORD(v82) = v29;
    v33 = *((_DWORD *)v92 + 8) - *((_DWORD *)v92 + 6);
    v16 = *((_BYTE *)this + 704) == 0;
    v81 = *((_DWORD *)v92 + 9) - *((_DWORD *)v92 + 7);
    if ( v16 )
    {
      v37 = *((_DWORD *)this + 173);
      v35 = *((_DWORD *)this + 172);
      v88 = *((_DWORD *)this + 174);
      v34 = *((_DWORD *)this + 175) - v37;
      v89 = *((_DWORD *)this + 175);
      v36 = v88 - v35;
    }
    else
    {
      v34 = *((_DWORD *)this + 178);
      v35 = 0;
      v36 = *((_DWORD *)this + 177);
      v37 = 0;
      v88 = v36;
      v89 = v34;
    }
    v87 = v36;
    v86 = v34;
    v85 = v37;
    if ( ((CurrentOrientation - 1) & 0xFFFFFFFD) != 0 )
    {
      v38 = a3->X * v34 / v33;
      v39 = v36;
    }
    else
    {
      v38 = a3->X * v36 / v33;
      v39 = v34;
    }
    v40 = a3->Y * v39;
    v83 = v38;
    v41 = v40 / v81;
    v81 = v41;
    if ( (_DWORD)v82 )
    {
      v95.X = v38 + v35;
      v42 = v41 + v37;
      goto LABEL_77;
    }
    switch ( CurrentOrientation )
    {
      case 1:
        goto LABEL_68;
      case 2:
        v43 = v35 + v41;
        v95.X = v35 + v41;
        v44 = v37 - v31->Height - v83;
        break;
      case 3:
        v43 = v36 + v35 - v38 - v31->Width;
        v95.X = v43;
        v44 = v37 - v31->Height - v81;
        break;
      case 4:
        v43 = v36 + v35 - v81 - v31->Width;
LABEL_71:
        v45 = v37 + v38;
        v95.X = v43;
LABEL_72:
        v95.Y = v45;
        if ( (signed int)(v43 + v31->Width) >= v35 && v43 <= v88 && (signed int)(v45 + v31->Height) >= v37 && v45 <= v89 )
        {
          goto LABEL_78;
        }
        v95.X = v35 + v36 / 2;
        v42 = v37 + v34 / 2;
LABEL_77:
        v95.Y = v42;
LABEL_78:
        FillClipParams(v31, this, &v95, (struct CURSOR_CLIP_PARAMS *)&v93);
        if ( !HIDWORD(v94) )
        {
          if ( *((_BYTE *)this + 767) )
          {
            v56 = ADAPTER_DISPLAY::DdiSetPointerShape(*(ADAPTER_DISPLAY **)(v9 + 3232), v31, v27);
            if ( v56 < 0 )
            {
              v57 = v56;
              WdLogSingleEntry4(2LL, *((unsigned int *)this + 4), *(int *)(v9 + 416), *(unsigned int *)(v9 + 412), v56);
              v77 = *(unsigned int *)(v9 + 412);
              v72 = *(int *)(v9 + 416);
              Timeoute = *((unsigned int *)this + 4);
              WdLogGlobalForLineNumber = 1972;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"DdiSetPointerShape failed while setting last saved cursor shape on VidPn Source 0x%I64x adapter 0x%I64x%"
                 "08I64x, returning 0x%I64x.",
                Timeoute,
                v72,
                v77,
                v57,
                0LL);
            }
            *((_BYTE *)this + 767) = 0;
          }
          goto LABEL_92;
        }
        ClippedCursor = DISPLAY_SOURCE::GetClippedCursor((ADAPTER_DISPLAY **)this, 0);
        v47 = ClippedCursor;
        v48 = (__int64)ClippedCursor->pPixels;
        if ( v48 && ClippedCursor->Width <= *(_DWORD *)(v9 + 2536) && ClippedCursor->Height <= *(_DWORD *)(v9 + 2540) )
        {
          ClipCurrentCursor(v31, ClippedCursor, (struct CURSOR_CLIP_PARAMS *)&v93);
          v47->VidPnSourceId = *((_DWORD *)this + 4);
          v50 = ADAPTER_DISPLAY::DdiSetPointerShape(*(ADAPTER_DISPLAY **)(v9 + 3232), v47, v49);
          if ( v50 < 0 )
          {
            v51 = v50;
            WdLogSingleEntry4(2LL, *((unsigned int *)this + 4), *(int *)(v9 + 416), *(unsigned int *)(v9 + 412), v50);
            v76 = *(unsigned int *)(v9 + 412);
            v71 = *(int *)(v9 + 416);
            Timeoutd = *((unsigned int *)this + 4);
            WdLogGlobalForLineNumber = 1954;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"DdiSetPointerShape failed while setting clipped shape on VidPn Source 0x%I64x adapter 0x%I64x%08I64x, returning 0x%I64x.",
              Timeoutd,
              v71,
              v76,
              v51,
              0LL);
          }
          *((_BYTE *)this + 767) = 1;
LABEL_92:
          v13 = ADAPTER_DISPLAY::DdiSetPointerPosition(*(ADAPTER_DISPLAY **)(v9 + 3232), &v95, v27);
          if ( v13 < 0 )
          {
            v82 = (unsigned int)Feature_EnableNonCriticalAsserts__private_featureState;
            if ( (Feature_EnableNonCriticalAsserts__private_featureState & 0x10) == 0 )
            {
              LODWORD(v82) = Feature_EnableNonCriticalAsserts__private_featureState | 1;
              wil_details_FeatureReporting_ReportUsageToService(
                (__int64)&Feature_EnableNonCriticalAsserts__private_descriptor,
                Feature_EnableNonCriticalAsserts__private_featureState | 1,
                3);
              wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
                v82,
                3,
                (__int64)&Feature_EnableNonCriticalAsserts__private_descriptor);
            }
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1985;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"NT_SUCCESS(Status) || !Feature_EnableNonCriticalAsserts_IsEnabled()",
              1985LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          goto LABEL_97;
        }
        WdLogSingleEntry3(2LL, ClippedCursor->Width, ClippedCursor->Height, v48);
        Height = v47->Height;
        v53 = L"GetClippedCursor() returned invalid cursor shape, Width:0x%I64x, Height:0x%I64x, pPixel:0x%I64x.";
        Width = v47->Width;
        v55 = (__int64)v47->pPixels;
        WdLogGlobalForLineNumber = 1938;
LABEL_91:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v53, Width, Height, v55, 0LL, 0LL);
        goto LABEL_35;
      default:
LABEL_68:
        if ( CurrentOrientation != 1 )
        {
          WdLogSingleEntry0(1LL, v41);
          WdLogGlobalForLineNumber = 688;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"Orientation == D3DKMDT_VPPR_IDENTITY",
            688LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v37 = v85;
          v34 = v86;
          v36 = v87;
        }
        v38 = v81;
        v43 = v35 + v83;
        goto LABEL_71;
    }
    v45 = v34 + v44;
    goto LABEL_72;
  }
  v58 = (_QWORD *)WdLogNewEntry5_WdTrace(v23, v22, v24);
  v13 = 0;
  v58[3] = -1073741823LL;
  v58[4] = v95.VidPnSourceId;
  v59 = *(_BYTE *)&v95.Flags.0 & 1;
  v58[6] = v9;
  v58[5] = v59;
  WdLogGlobalForLineNumber = 1990;
LABEL_97:
  ADAPTER_DISPLAY::SavePointerInfo(
    *(ADAPTER_DISPLAY **)(v9 + 3232),
    v95.VidPnSourceId,
    *(_BYTE *)&v95.Flags.0 & 1,
    v95.X,
    v95.Y,
    a3->X,
    a3->Y);
  if ( this == SESSION_VIEW::GetPrimaryDisplaySource(v92) )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v90);
    COREADAPTERACCESS::Release((COREADAPTERACCESS *)v96);
    OutputDuplThunks<_DXGKARG_SETPOINTERPOSITION const *>::RunForAdapter(
      (struct DXGADAPTER *)v9,
      v60,
      a3->VidPnSourceId,
      (__int64)a3);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v90);
LABEL_20:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v96);
  return (unsigned int)v13;
}
