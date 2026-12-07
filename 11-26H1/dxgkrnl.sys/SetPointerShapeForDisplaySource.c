/*
 * XREFs of ?SetPointerShapeForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAVSESSION_VIEW@@QEAXII_N55@Z
 * Callers:
 *     ?DxgkSetPointerShape@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@IIHHH@Z
 *     DxgkRedrawCursorForPostCompositon
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?ClipCurrentCursor@@YAXPEBU_DXGKARG_SETPOINTERSHAPE@@PEAU1@PEAUCURSOR_CLIP_PARAMS@@@Z
 *     ?DdiSetPointerPosition@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?DdiSetPointerShape@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETPOINTERSHAPE@@@Z
 *     ?FillClipParams@@YAXPEAU_DXGKARG_SETPOINTERSHAPE@@PEAVDISPLAY_SOURCE@@PEAU_DXGKARG_SETPOINTERPOSITION@@PEAUCURSOR_CLIP_PARAMS@@@Z
 *     ?GetClippedCursor@DISPLAY_SOURCE@@QEAAPEAU_DXGKARG_SETPOINTERSHAPE@@_N@Z
 *     ?GetCurrentOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@IW4_ROTATION_MODE_TYPE@@@Z
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetPristineCursor@DISPLAY_SOURCE@@QEAAPEAU_DXGKARG_SETPOINTERSHAPE@@K@Z
 *     ?GetSavedCursor@DISPLAY_SOURCE@@QEAAPEAU_DXGKARG_SETPOINTERSHAPE@@_N@Z
 *     ?HasAnyVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?RotateCursorShape@@YAJPEBU_DXGKARG_SETPOINTERSHAPE@@PEAU1@W4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@PEBU_DXGK_DRIVERCAPS@@@Z
 *     ?RunForAdapter@?$OutputDuplThunks@P8OUTPUTDUPL_MGR@@EAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@ZPEBU2@PEBU3@II@@SAJPEAVDXGADAPTER@@_NIP8OUTPUTDUPL_MGR@@EAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@Z23IIP6AJPEAV3@423II@Z@Z
 *     ?SavePointerInfo@ADAPTER_DISPLAY@@QEAAXIEHHHH@Z
 *     ?ScaleCursorShape@@YAJAEBUtagRECT@@PEBU1@W4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAU3@4PEBU_DXGK_DRIVERCAPS@@AEAH@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     IsVirtualizationDisabledForTarget
 *     McTemplateK0pqtqq_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall SetPointerShapeForDisplaySource(
        struct DISPLAY_SOURCE *this,
        const struct _DXGKARG_SETPOINTERPOSITION *a2,
        const struct _DXGKARG_SETPOINTERSHAPE *a3,
        struct SESSION_VIEW *a4,
        void *const a5,
        unsigned int a6,
        unsigned int a7,
        bool a8,
        bool a9,
        bool a10)
{
  _DXGKARG_SETPOINTERPOSITION v10; // xmm0
  __int64 v11; // r15
  __int64 v12; // rax
  struct SESSION_VIEW *v13; // r13
  __int64 v15; // r14
  const struct _DXGKARG_SETPOINTERPOSITION *v16; // r12
  int v18; // ebx
  UINT Width; // edx
  __int64 v20; // rcx
  UINT Height; // r8d
  UINT XHot; // ecx
  UINT YHot; // eax
  INT Y; // r15d
  INT X; // ebx
  int v26; // ecx
  int v27; // ecx
  const wchar_t *v28; // r9
  struct _DXGKARG_SETPOINTERSHAPE *PristineCursor; // rax
  int v30; // ecx
  int v31; // edx
  int v32; // eax
  __int64 v33; // r8
  __int64 v34; // rbx
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION CurrentOrientation; // r13d
  UINT v36; // eax
  UINT v37; // ecx
  UINT v38; // edx
  struct _DXGKARG_SETPOINTERSHAPE *SavedCursor; // rbx
  void *pPixels; // rax
  struct _DXGKARG_SETPOINTERSHAPE *ClippedCursor; // r15
  LONG v42; // eax
  struct tagRECT *v43; // rcx
  int v44; // r12d
  signed int v45; // r12d
  const struct _DXGKARG_SETPOINTERSHAPE *v46; // rcx
  UINT v47; // eax
  int v48; // r8d
  int v49; // r10d
  int v50; // ecx
  signed int v51; // r15d
  INT v52; // r11d
  int v53; // eax
  __int64 v54; // rcx
  int v55; // r9d
  int v56; // eax
  int v57; // eax
  __int64 v58; // rdx
  int v59; // r10d
  INT v60; // eax
  INT v61; // r8d
  INT v62; // edx
  UINT v63; // r8d
  int v64; // r9d
  __int64 v65; // r8
  struct _DXGKARG_SETPOINTERSHAPE *v66; // rax
  const struct _DXGKARG_SETPOINTERSHAPE *v67; // r15
  __int64 v68; // r8
  __int64 v69; // rcx
  __int64 v70; // r8
  char v71; // al
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // r15
  struct _DXGKARG_SETPOINTERSHAPE *v73; // rax
  struct _DXGKARG_SETPOINTERSHAPE *v74; // rbx
  void *v75; // rcx
  __int64 v76; // rdx
  __int64 v77; // r9
  struct _DXGKARG_SETPOINTERSHAPE *v79; // [rsp+20h] [rbp-E0h]
  __int64 v80; // [rsp+20h] [rbp-E0h]
  struct _DXGKARG_SETPOINTERSHAPE *v81; // [rsp+28h] [rbp-D8h]
  __int64 v82; // [rsp+28h] [rbp-D8h]
  __int64 v83; // [rsp+28h] [rbp-D8h]
  struct _DXGK_DRIVERCAPS *v84; // [rsp+30h] [rbp-D0h]
  __int64 v85; // [rsp+30h] [rbp-D0h]
  __int64 Value; // [rsp+30h] [rbp-D0h]
  int *v87; // [rsp+38h] [rbp-C8h]
  char v88; // [rsp+50h] [rbp-B0h] BYREF
  char v89; // [rsp+51h] [rbp-AFh] BYREF
  int v90; // [rsp+54h] [rbp-ACh] BYREF
  _BYTE v91[16]; // [rsp+58h] [rbp-A8h] BYREF
  INT v92; // [rsp+68h] [rbp-98h]
  int v93; // [rsp+6Ch] [rbp-94h]
  int v94; // [rsp+70h] [rbp-90h]
  INT v95; // [rsp+74h] [rbp-8Ch]
  INT v96; // [rsp+78h] [rbp-88h]
  int v97; // [rsp+7Ch] [rbp-84h]
  int v98; // [rsp+80h] [rbp-80h]
  __int64 v99; // [rsp+88h] [rbp-78h]
  SESSION_VIEW *v100; // [rsp+90h] [rbp-70h]
  void *v101; // [rsp+98h] [rbp-68h]
  struct tagRECT v102; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v103; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v104; // [rsp+C0h] [rbp-40h]
  _DXGKARG_SETPOINTERPOSITION v105; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v106[144]; // [rsp+E0h] [rbp-20h] BYREF

  v10 = *a2;
  v11 = (__int64)a5;
  v104 = 0LL;
  v12 = *((_QWORD *)this + 1);
  v105 = v10;
  v13 = a4;
  v100 = a4;
  v99 = (__int64)a2;
  v15 = *(_QWORD *)(v12 + 16);
  v16 = a2;
  v101 = a5;
  v103 = 0LL;
  if ( !v15 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1098;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 1098LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*(_QWORD *)(v15 + 3232) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1099;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      1099LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v106, (struct DXGADAPTER *const)v15, 0LL);
  v18 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v106, 0LL);
  if ( v18 < 0 )
  {
    goto LABEL_116;
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v91, (struct DXGFASTMUTEX *const)(*(_QWORD *)(v15 + 3232) + 480LL), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v91);
  if ( a9 )
  {
    if ( ((a3->Flags.Value - 2) & 0xFFFFFFFD) != 0
      || (Width = a3->Width, v20 = *(_QWORD *)(*((_QWORD *)this + 1) + 16LL), Width > *(_DWORD *)(v20 + 2536))
      || (Height = a3->Height, Height > *(_DWORD *)(v20 + 2540))
      || a3->Pitch != 4 * Width
      || a3->VidPnSourceId >= *(_DWORD *)(*(_QWORD *)(v20 + 3232) + 96LL)
      || !a3->pPixels
      || (XHot = a3->XHot, XHot >= Width)
      || (YHot = a3->YHot, YHot >= Height) )
    {
      WdLogSingleEntry3(2LL, *(int *)(v15 + 416), *(unsigned int *)(v15 + 412), *((unsigned int *)this + 4));
      v28 = L"Invalid DXGKARG_SETPOINTERSHAPE passed in SetPointerShapeForDisplaySource() function: Adapter LUID: (0x%I64x"
             "%08I64x) VidpnSourceId: (0x%I64x).";
      WdLogGlobalForLineNumber = 1122;
      goto LABEL_24;
    }
    *((_DWORD *)this + 949) = XHot;
    *((_DWORD *)this + 950) = YHot;
    if ( XHot == -1 && YHot == -1
      || (Y = v16->Y, X = v16->X, !(unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline())
      && ((v26 = X + *((_DWORD *)this + 949), v26 < 0)
       || v26 >= *((_DWORD *)this + 248)
       || (v27 = Y + *((_DWORD *)this + 950), v27 < 0)
       || v27 >= *((_DWORD *)this + 249)) )
    {
      WdLogSingleEntry3(2LL, *(int *)(v15 + 416), *(unsigned int *)(v15 + 412), *((unsigned int *)this + 4));
      v28 = L"Invalid DXGKARG_SETPOINTERPOSITION passed in SetPointerShapeForDisplaySource() function: Adapter LUID: (0x%I"
             "64x%08I64x) VidpnSourceId: (0x%I64x).";
      WdLogGlobalForLineNumber = 1135;
LABEL_24:
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        v28,
        *(int *)(v15 + 416),
        *(unsigned int *)(v15 + 412),
        *((unsigned int *)this + 4),
        0LL,
        0LL);
LABEL_25:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v91);
      v18 = -1073741811;
LABEL_116:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v106);
      return (unsigned int)v18;
    }
    v11 = (__int64)v101;
  }
  if ( a8 )
  {
    if ( *(_DWORD *)(v15 + 2392) < 0x7000u )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1145;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplayAdapter->GetDriverDdiInterfaceVersion() >= DXGKDDI_INTERFACE_VERSION_WDDM2_2_RS2_1",
        1145LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    PristineCursor = DISPLAY_SOURCE::GetPristineCursor(this, 0);
    a3 = PristineCursor;
    if ( !PristineCursor->pPixels )
    {
      goto LABEL_25;
    }
    v30 = (PristineCursor->Flags.Value & 1) + 1;
    v98 = PristineCursor->Width;
    v97 = PristineCursor->Height * v30;
  }
  else
  {
    v97 = a7;
    v98 = a6;
  }
  if ( (*(_DWORD *)(v15 + 444) & 0x100) == 0 && (**(_DWORD **)(v15 + 3120) & 8) != 0 )
  {
    goto LABEL_98;
  }
  v105.VidPnSourceId = *((_DWORD *)this + 4);
  if ( !(unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(*(ADAPTER_DISPLAY **)(v15 + 3232), v105.VidPnSourceId) )
  {
    v18 = -1073741823;
    WdLogSingleEntry4(2LL, -1073741823LL, *((unsigned int *)this + 4), a3->Flags.Value, v11);
    Value = a3->Flags.Value;
    v83 = *((unsigned int *)this + 4);
    WdLogGlobalForLineNumber = 1379;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x VidPnSourceId=0x%I64x Primary is not visible: 0x%I64x DXGADAPTER=0x%I64x",
      -1073741823LL,
      v83,
      Value,
      v11,
      0LL);
    goto LABEL_115;
  }
  if ( (*(_DWORD *)(v15 + 444) & 0x20) != 0
    && !ADAPTER_DISPLAY::HasAnyVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v15 + 3232)) )
  {
    goto LABEL_98;
  }
  v31 = *((_DWORD *)this + 268);
  v88 = 1;
  v89 = 1;
  v32 = IsVirtualizationDisabledForTarget(v15, v31, (bool *)&v88, (bool *)&v89, 0LL);
  if ( v32 < 0 )
  {
    v34 = v32;
    WdLogSingleEntry4(2LL, *((unsigned int *)this + 4), *(int *)(v15 + 416), *(unsigned int *)(v15 + 412), v32);
    v85 = *(unsigned int *)(v15 + 412);
    v82 = *(int *)(v15 + 416);
    v80 = *((unsigned int *)this + 4);
    WdLogGlobalForLineNumber = 1195;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"IsVirtualizationDisabledForTarget failed on VidPn Source 0x%I64x adapter 0x%I64x%08I64x, returning 0x%I64x.",
      v80,
      v82,
      v85,
      v34,
      0LL);
  }
  if ( (!v88 || !v89 || *((_BYTE *)this + 704)) && !a10 )
  {
    CurrentOrientation = (unsigned int)ADAPTER_DISPLAY::GetCurrentOrientation(
                                         *((_QWORD *)this + 1),
                                         *((_DWORD *)this + 4),
                                         v88 != 0);
    v36 = *(_DWORD *)(v15 + 2536);
    if ( a3->Width <= v36 )
    {
      v37 = *(_DWORD *)(v15 + 2540);
      v38 = a3->Height;
      if ( v38 <= v37 && v38 * a3->Pitch * ((a3->Flags.Value & 1) + 1) <= 4 * (unsigned __int64)(v36 * v37) )
      {
        SavedCursor = DISPLAY_SOURCE::GetSavedCursor(this, 1);
        pPixels = (void *)SavedCursor->pPixels;
        if ( !pPixels )
        {
          goto LABEL_109;
        }
        memset(pPixels, 0, 4 * *(unsigned int *)(v15 + 2536) * (unsigned __int64)*(unsigned int *)(v15 + 2540));
        ClippedCursor = DISPLAY_SOURCE::GetClippedCursor((ADAPTER_DISPLAY **)this, 1);
        if ( !ClippedCursor->pPixels )
        {
          goto LABEL_109;
        }
        v90 = 0;
        if ( *((_BYTE *)this + 704) )
        {
          v42 = *((_DWORD *)this + 178);
          v102.right = *((_DWORD *)this + 177);
          v43 = &v102;
          *(_QWORD *)&v102.left = 0LL;
          v102.bottom = v42;
        }
        else
        {
          v43 = (struct tagRECT *)((char *)this + 688);
        }
        v44 = ScaleCursorShape(
                v43,
                (const __m128i *)((char *)v100 + 24),
                CurrentOrientation,
                a3,
                ClippedCursor,
                SavedCursor,
                (const struct _DXGK_DRIVERCAPS *)(v15 + 2512),
                &v90);
        if ( v44 < 0 )
        {
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v91);
          v18 = v44;
          goto LABEL_116;
        }
        v45 = 0;
        if ( v90 )
        {
          if ( CurrentOrientation != D3DKMDT_VPPR_IDENTITY && !v88 )
          {
            v46 = ClippedCursor;
LABEL_62:
            RotateCursorShape(v46, SavedCursor, CurrentOrientation, (const struct _DXGK_DRIVERCAPS *)(v15 + 2512));
            goto LABEL_65;
          }
          SavedCursor->Flags.Value = ClippedCursor->Flags.Value;
          SavedCursor->Width = ClippedCursor->Width;
          SavedCursor->Height = ClippedCursor->Height;
          SavedCursor->Pitch = ClippedCursor->Pitch;
          memmove(
            (void *)SavedCursor->pPixels,
            ClippedCursor->pPixels,
            ((ClippedCursor->Flags.Value & 1) + 1) * ClippedCursor->Height * ClippedCursor->Pitch);
          SavedCursor->XHot = ClippedCursor->XHot;
          v47 = ClippedCursor->YHot;
        }
        else
        {
          if ( CurrentOrientation != D3DKMDT_VPPR_IDENTITY && !v88 )
          {
            v46 = a3;
            goto LABEL_62;
          }
          SavedCursor->Flags.Value = a3->Flags.Value;
          SavedCursor->Width = a3->Width;
          SavedCursor->Height = a3->Height;
          SavedCursor->Pitch = a3->Pitch;
          memmove((void *)SavedCursor->pPixels, a3->pPixels, ((a3->Flags.Value & 1) + 1) * a3->Height * a3->Pitch);
          SavedCursor->XHot = a3->XHot;
          v47 = a3->YHot;
        }
        SavedCursor->YHot = v47;
LABEL_65:
        v48 = *((_DWORD *)v100 + 8) - *((_DWORD *)v100 + 6);
        v49 = *((_DWORD *)v100 + 9) - *((_DWORD *)v100 + 7);
        if ( *((_BYTE *)this + 704) )
        {
          v50 = *((_DWORD *)this + 178);
          v51 = 0;
          v52 = *((_DWORD *)this + 177);
          v95 = v52;
          v96 = v50;
        }
        else
        {
          v45 = *((_DWORD *)this + 173);
          v51 = *((_DWORD *)this + 172);
          v95 = *((_DWORD *)this + 174);
          v50 = *((_DWORD *)this + 175) - v45;
          v96 = *((_DWORD *)this + 175);
          v52 = v95 - v51;
        }
        v92 = v52;
        v90 = v50;
        if ( ((CurrentOrientation - 1) & 0xFFFFFFFD) != 0 )
        {
          v53 = v50;
          v54 = v99;
          v55 = *(_DWORD *)(v99 + 4) * v53 / v48;
          v56 = v52;
        }
        else
        {
          v55 = *(_DWORD *)(v99 + 4) * v52 / v48;
          v56 = v50;
          v54 = v99;
        }
        v57 = *(_DWORD *)(v54 + 8) * v56;
        v93 = v55;
        v58 = (unsigned int)(v57 >> 31);
        LODWORD(v58) = v57 % v49;
        v59 = v57 / v49;
        v94 = v59;
        if ( v88 )
        {
          v105.X = v55 + v51;
          v60 = v59 + v45;
          goto LABEL_90;
        }
        switch ( CurrentOrientation )
        {
          case D3DKMDT_VPPR_IDENTITY:
            goto LABEL_81;
          case D3DKMDT_VPPR_ROTATE90:
            v62 = v59 + v51;
            v105.X = v59 + v51;
            v63 = v45 - SavedCursor->Height - v55;
            break;
          case D3DKMDT_VPPR_ROTATE180:
            v62 = v52 + v51 - SavedCursor->Width - v55;
            v105.X = v62;
            v63 = v45 - SavedCursor->Height - v59;
            break;
          case D3DKMDT_VPPR_ROTATE270:
            v61 = v55 + v45;
            v62 = v52 + v51 - SavedCursor->Width - v59;
LABEL_84:
            v64 = v90;
            v105.X = v62;
LABEL_85:
            v105.Y = v61;
            if ( (signed int)(v62 + SavedCursor->Width) >= v51
              && v62 <= v95
              && (signed int)(v61 + SavedCursor->Height) >= v45
              && v61 <= v96 )
            {
LABEL_91:
              FillClipParams(SavedCursor, this, &v105, (struct CURSOR_CLIP_PARAMS *)&v103);
              if ( HIDWORD(v104) )
              {
                v66 = DISPLAY_SOURCE::GetClippedCursor((ADAPTER_DISPLAY **)this, 1);
                v67 = v66;
                if ( !v66->pPixels )
                {
LABEL_109:
                  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v91);
                  v18 = -1073741801;
                  goto LABEL_116;
                }
                ClipCurrentCursor(SavedCursor, v66, (struct CURSOR_CLIP_PARAMS *)&v103);
                v67->VidPnSourceId = *((_DWORD *)this + 4);
                v18 = ADAPTER_DISPLAY::DdiSetPointerShape(*(ADAPTER_DISPLAY **)(v15 + 3232), v67, v68);
                if ( v18 >= 0 )
                {
                  v71 = 1;
LABEL_97:
                  v16 = (const struct _DXGKARG_SETPOINTERPOSITION *)v99;
                  v13 = v100;
                  *((_BYTE *)this + 767) = v71;
                  goto LABEL_102;
                }
              }
              else
              {
                SavedCursor->VidPnSourceId = *((_DWORD *)this + 4);
                v18 = ADAPTER_DISPLAY::DdiSetPointerShape(*(ADAPTER_DISPLAY **)(v15 + 3232), SavedCursor, v65);
                if ( v18 >= 0 )
                {
                  v71 = 0;
                  goto LABEL_97;
                }
              }
LABEL_115:
              DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v91);
              goto LABEL_116;
            }
            v105.X = v51 + v52 / 2;
            v60 = v45 + v64 / 2;
LABEL_90:
            v105.Y = v60;
            goto LABEL_91;
          default:
LABEL_81:
            if ( CurrentOrientation != D3DKMDT_VPPR_IDENTITY )
            {
              WdLogSingleEntry0(1LL, v58);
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
              v52 = v92;
            }
            v62 = v51 + v93;
            v61 = v45 + v94;
            goto LABEL_84;
        }
        v64 = v90;
        v61 = v90 + v63;
        goto LABEL_85;
      }
    }
LABEL_98:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v91);
    v18 = -1073741823;
    goto LABEL_116;
  }
  v18 = ADAPTER_DISPLAY::DdiSetPointerShape(*(ADAPTER_DISPLAY **)(v15 + 3232), a3, v33);
  if ( v18 < 0 )
  {
    goto LABEL_115;
  }
  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    *((_BYTE *)this + 767) = 0;
  }
LABEL_102:
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v87) = v105.Flags.0;
    LODWORD(v84) = v105.Y;
    LODWORD(v81) = v105.X;
    LODWORD(v79) = v105.VidPnSourceId;
    McTemplateK0pqtqq_EtwWriteTransfer(v69, (const EVENT_DESCRIPTOR *)"m", v70, v101, v79, v81, v84, v87);
  }
  v18 = ADAPTER_DISPLAY::DdiSetPointerPosition(*(ADAPTER_DISPLAY **)(v15 + 3232), &v105, v70);
  if ( v18 < 0 )
  {
    goto LABEL_115;
  }
  PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource(v13);
  ADAPTER_DISPLAY::SavePointerInfo(
    *(ADAPTER_DISPLAY **)(v15 + 3232),
    v105.VidPnSourceId,
    *(_BYTE *)&v105.Flags.0 & 1,
    v105.X,
    v105.Y,
    v16->X,
    v16->Y);
  if ( !a8 && *(_DWORD *)(v15 + 2392) >= 0x7000u )
  {
    v73 = DISPLAY_SOURCE::GetPristineCursor(this, ((a3->Flags.Value & 1) + 1) * a3->Height * a3->Pitch);
    v74 = v73;
    v75 = (void *)v73->pPixels;
    if ( !v75 )
    {
      goto LABEL_109;
    }
    v73->Flags.Value = a3->Flags.Value;
    v73->Width = a3->Width;
    v73->Height = a3->Height;
    v73->Pitch = a3->Pitch;
    memmove(v75, a3->pPixels, ((a3->Flags.Value & 1) + 1) * a3->Height * a3->Pitch);
    v74->XHot = a3->XHot;
    v74->YHot = a3->YHot;
  }
  if ( this == PrimaryDisplaySource )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v91);
    COREADAPTERACCESS::Release((COREADAPTERACCESS *)v106);
    OutputDuplThunks<long (OUTPUTDUPL_MGR::*)(_DXGKARG_SETPOINTERPOSITION const *,_DXGKARG_SETPOINTERSHAPE const *,unsigned int,unsigned int),_DXGKARG_SETPOINTERPOSITION const *,_DXGKARG_SETPOINTERSHAPE const *,unsigned int,unsigned int>::RunForAdapter(
      (struct DXGADAPTER *)v15,
      v76,
      v16->VidPnSourceId,
      v77,
      (__int64)v16,
      (__int64)a3,
      v98,
      v97,
      (__int64 (__fastcall *)(struct OUTPUTDUPL_MGR *, __int64 (__usercall *)@<rax>(OUTPUTDUPL_MGR *__hidden@<rcx>, const struct _DXGKARG_SETPOINTERPOSITION *@<rdx>, const struct _DXGKARG_SETPOINTERSHAPE *@<r8>, unsigned int@<r9d>, unsigned int), __int64, __int64, int, int))_lambda_103e920f2f8a7257353075347c127b30_::_lambda_invoker_cdecl_);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v91);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v106);
  return 0LL;
}
