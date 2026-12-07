/*
 * XREFs of ?CheckMultiPlaneOverlaySupport3@DXGDEVICE@@QEAAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@IPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callers:
 *     ?CheckMultiPlaneOverlaySupport2@DXGDEVICE@@QEAAJIPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE2@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?CheckMultiPlaneOverlaySupport@DXGDEVICE@@QEAAJIPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE@@_NPEAH@Z
 *     DxgkCheckMultiPlaneOverlaySupport3
 *     DxgkCheckSinglePlaneForMultiPlaneOverlaySupport
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@$02@@QEAAPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@I@Z
 *     ?CheckMultiPlaneOverlayInternal3@@YAJIPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?ClearAllQueryStateUnsafe@DISPLAY_SOURCE@@QEAAXXZ
 *     ?ClearQueryStateForPlaneUnsafe@DISPLAY_SOURCE@@QEAAXI@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DxgkReferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?InitializeQueryStateUnsafe@DISPLAY_SOURCE@@QEAAXXZ
 *     ?IsMultiPlaneOverlaySupported@ADAPTER_RENDER@@QEAAEXZ
 *     ?LogCheckMutiplaneOverlaySupport@@YAXJHIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXIPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@PEAVADAPTER_RENDER@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?SetQueryPlaneStateUnsafe@DISPLAY_SOURCE@@QEAAXIPEBVDXGALLOCATION@@IPEBUtagRECT@@11W4_D3DDDI_ROTATION@@W4D3DKMT_MULTIPLANE_OVERLAY_BLEND@@W4D3DDDI_COLOR_SPACE_TYPE@@I@Z
 *     ?SetQueryPostCompositionStateUnsafe@DISPLAY_SOURCE@@QEAAXPEBUtagRECT@@0@Z
 *     ?SupportCheckMultiPlaneOverlaySupport3@DXGADAPTER@@QEBAEXZ
 *     ?UseCachedIndependentFlipParameters@DXGDEVICE@@QEAAEPEAVDISPLAY_SOURCE@@PEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_SimplifyCheckMpo__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DXGDEVICE::CheckMultiPlaneOverlaySupport3(
        ADAPTER_RENDER **this,
        unsigned int a2,
        struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **a3,
        unsigned int a4,
        struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **a5,
        bool a6,
        int *a7,
        struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *a8)
{
  int v8; // r15d
  __int64 v11; // r12
  __int64 result; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 CurrentProcess; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r13
  unsigned int v20; // esi
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  int v22; // ecx
  __int64 v23; // rbx
  int v24; // eax
  __int64 v25; // r14
  __int64 v26; // r8
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *v27; // rbx
  D3DDDI_ROTATION Rotation; // eax
  __int32 v29; // eax
  __int32 v30; // eax
  __int64 VidPnSourceId; // rdx
  __int64 v32; // rdx
  unsigned int v33; // eax
  ADAPTER_RENDER *v34; // r14
  __int64 v35; // r12
  D3DKMT_HANDLE hResource; // ebx
  unsigned int v37; // eax
  __int64 v38; // r8
  unsigned int v39; // ecx
  int v40; // ecx
  _EX_RUNDOWN_REF *v41; // rdx
  __int64 v42; // r14
  _EX_RUNDOWN_REF *i; // rcx
  DXGDEVICE *Count; // r8
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // rdx
  unsigned __int64 v48; // r8
  __int64 v49; // r8
  __int64 v50; // rax
  D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *pPlaneAttributes; // rdx
  void *v52; // rax
  ADAPTER_RENDER *v53; // rcx
  int v54; // eax
  int *v55; // rdx
  D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v56; // rcx
  __int64 v57; // rdx
  ADAPTER_RENDER *v58; // rax
  __int64 v59; // r8
  __int64 v60; // rdx
  int v61; // ecx
  unsigned int v62; // ecx
  int v63; // eax
  int v64; // ecx
  int v65; // ecx
  int v66; // ecx
  int v67; // ecx
  int v68; // ecx
  UINT SDRWhiteLevel; // edx
  int v70; // r15d
  char v71; // bl
  char v72; // r15
  __int64 v73; // rsi
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v74; // r12d
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *v75; // rbx
  __int64 v76; // r8
  __int64 v77; // rcx
  DISPLAY_SOURCE *v78; // r14
  __int64 k; // rsi
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v80; // rbx
  __int64 v81; // r8
  __int64 v82; // rcx
  DISPLAY_SOURCE *v83; // r14
  const wchar_t *v84; // r9
  D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v85; // r9
  __int64 v86; // r14
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v87; // r8
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v88; // rdx
  __int64 v89; // rbx
  __int64 j; // rbx
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v91; // rsi
  __int64 v92; // rcx
  DISPLAY_SOURCE *v93; // r14
  D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v94; // r9
  __int64 m; // r9
  __int64 n; // rbx
  _EX_RUNDOWN_REF *v97; // rcx
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v98; // [rsp+30h] [rbp-D0h]
  int v99; // [rsp+60h] [rbp-A0h]
  unsigned int v101; // [rsp+6Ch] [rbp-94h]
  unsigned int LayerIndex; // [rsp+6Ch] [rbp-94h]
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v104; // [rsp+78h] [rbp-88h]
  unsigned int v106; // [rsp+88h] [rbp-78h]
  _QWORD *v107; // [rsp+90h] [rbp-70h]
  void **v108; // [rsp+A0h] [rbp-60h]
  PVOID P; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v110[24]; // [rsp+B8h] [rbp-48h] BYREF
  int v111; // [rsp+D0h] [rbp-30h]
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *v112; // [rsp+D8h] [rbp-28h]
  _BYTE v113[16]; // [rsp+E0h] [rbp-20h] BYREF
  PVOID v114; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v115[24]; // [rsp+F8h] [rbp-8h] BYREF
  int v116; // [rsp+110h] [rbp+10h]
  _BYTE v117[16]; // [rsp+118h] [rbp+18h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v118; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v119[512]; // [rsp+160h] [rbp+60h]
  __int128 v120; // [rsp+360h] [rbp+260h] BYREF

  v11 = a2;
  v112 = a8;
  *a7 = 0;
  a8->Value = 0;
  if ( !ADAPTER_RENDER::IsMultiPlaneOverlaySupported(this[2]) )
  {
    WdLogSingleEntry1(3LL, 0LL);
    result = 0LL;
    WdLogGlobalForLineNumber = 11309;
    return result;
  }
  v114 = 0LL;
  v116 = 0;
  v107 = PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *,3>::AllocateElements(&v114, v11);
  if ( !v107 )
  {
    CurrentProcess = PsGetCurrentProcess(v14, v13);
    WdLogSingleEntry3(3LL, v11, -1073741801LL, CurrentProcess);
    WdLogGlobalForLineNumber = 11321;
LABEL_10:
    if ( v114 != v115 )
    {
      if ( v114 )
      {
        ExFreePoolWithTag(v114, 0);
      }
    }
    return 3221225495LL;
  }
  P = 0LL;
  v111 = 0;
  v108 = (void **)PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *,3>::AllocateElements(&P, v11);
  if ( !v108 )
  {
    v18 = PsGetCurrentProcess(v17, v16);
    WdLogSingleEntry3(3LL, v11, -1073741801LL, v18);
    WdLogGlobalForLineNumber = 11333;
    if ( P != v110 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v111 = 0;
    goto LABEL_10;
  }
  LOBYTE(v8) = 1;
  v99 = v8;
  LODWORD(v19) = 0;
  if ( *((_DWORD *)this + 476) > 0x10u )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 11342;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetNumVidPnSources() <= D3DKMDT_MAX_VIDPN_SOURCES",
      11342LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v20 = 0;
  if ( *((_DWORD *)this + 476) )
  {
    while ( v20 < 0x10 )
    {
      DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(*((ADAPTER_DISPLAY **)this[237] + 404), v20);
      if ( !DisplayModeInfo )
      {
        WdLogSingleEntry2(2LL, (__int64)this, v20);
        WdLogGlobalForLineNumber = 11351;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Context 0x%I64x: CheckMultiplaneOverlaySupport3 failed to obtain display mode, VidPnSourceId 0x%I64x",
          (__int64)this,
          v20,
          0LL,
          0LL,
          0LL);
        LOBYTE(v8) = 0;
        v99 = v8;
        break;
      }
      v22 = *(_DWORD *)DisplayModeInfo;
      v23 = 2LL * v20;
      v24 = *((_DWORD *)DisplayModeInfo + 1);
      ++v20;
      *(_QWORD *)&v119[8 * v23] = 0LL;
      *(_DWORD *)&v119[8 * v23 + 8] = v22;
      *(_DWORD *)&v119[8 * v23 + 12] = v24;
      *(_OWORD *)&v119[8 * v23 + 256] = *(_OWORD *)&v119[8 * v23];
      if ( v20 >= *((_DWORD *)this + 476) )
      {
        break;
      }
    }
  }
  v101 = -1;
  if ( a4 )
  {
    v25 = 0LL;
    LOBYTE(v99) = DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(*((DXGADAPTER **)this[2] + 2)) ? v8 : 0;
    while ( 1 )
    {
      if ( (int)v19 < 0 )
      {
        goto LABEL_47;
      }
      v27 = a5[v25];
      if ( v27->PostComposition.SrcRect.left >= v27->PostComposition.SrcRect.right
        || v27->PostComposition.SrcRect.top >= v27->PostComposition.SrcRect.bottom
        || v27->PostComposition.DstRect.left >= v27->PostComposition.DstRect.right
        || v27->PostComposition.DstRect.top >= v27->PostComposition.DstRect.bottom )
      {
        break;
      }
      Rotation = v27->PostComposition.Rotation;
      if ( Rotation )
      {
        v29 = Rotation - 1;
        if ( v29 )
        {
          v30 = v29 - 1;
          if ( v30 )
          {
            if ( (unsigned int)(v30 - 1) < 2 )
            {
              LOBYTE(v8) = 0;
              v99 = v8;
            }
            else
            {
              WdLogSingleEntry2(3LL, v27->PostComposition.Rotation, v26);
              v26 = -1073741811LL;
              WdLogGlobalForLineNumber = 11395;
              LODWORD(v19) = -1073741811;
            }
          }
        }
      }
      if ( v27->PostComposition.Flags.Value )
      {
        goto LABEL_45;
      }
      VidPnSourceId = v27->VidPnSourceId;
      if ( (unsigned int)VidPnSourceId >= *((_DWORD *)this + 476) )
      {
        WdLogSingleEntry2(3LL, VidPnSourceId, 0LL);
        WdLogGlobalForLineNumber = 11409;
        goto LABEL_45;
      }
      v32 = 2 * VidPnSourceId;
      if ( *(_DWORD *)&v119[8 * v32] > v27->PostComposition.DstRect.left
        || *(_DWORD *)&v119[8 * v32 + 8] < v27->PostComposition.DstRect.right
        || *(_DWORD *)&v119[8 * v32 + 4] > v27->PostComposition.DstRect.top
        || *(_DWORD *)&v119[8 * v32 + 12] < v27->PostComposition.DstRect.bottom )
      {
        WdLogSingleEntry2(3LL, (__int64)this, v26);
        WdLogGlobalForLineNumber = 11417;
LABEL_45:
        LOBYTE(v8) = 0;
        v99 = v8;
        goto LABEL_47;
      }
      v25 = (unsigned int)(v25 + 1);
      *(RECT *)&v119[8 * v32 + 256] = v27->PostComposition.SrcRect;
      if ( (unsigned int)v25 >= a4 )
      {
        goto LABEL_47;
      }
    }
    WdLogSingleEntry1(3LL, v26);
    WdLogGlobalForLineNumber = 11376;
    LODWORD(v19) = -1073741811;
  }
LABEL_47:
  v33 = 0;
  v106 = 0;
  if ( !(_DWORD)v11 )
  {
LABEL_130:
    v71 = v99;
    goto LABEL_131;
  }
  while ( 1 )
  {
    if ( (int)v19 < 0 )
    {
      goto LABEL_130;
    }
    v34 = this[5];
    v35 = v33;
    v104 = a3[v33];
    hResource = v104->hResource;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)v34 + 31);
    v37 = (hResource >> 6) & 0xFFFFFF;
    if ( v37 >= *((_DWORD *)v34 + 74) )
    {
      goto LABEL_56;
    }
    v38 = *((_QWORD *)v34 + 35);
    v39 = *(_DWORD *)(v38 + 16LL * v37 + 8);
    if ( hResource >> 30 == ((v39 >> 5) & 3) && (v39 & 0x2000) == 0 && (v40 = v39 & 0x1F) != 0 )
    {
      if ( v40 == 4 )
      {
        v41 = *(_EX_RUNDOWN_REF **)(v38 + 16LL * v37);
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        v41 = 0LL;
      }
    }
    else
    {
LABEL_56:
      v41 = 0LL;
    }
    DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v120, v41);
    _InterlockedDecrement((volatile signed __int32 *)v34 + 66);
    ExReleasePushLockSharedEx((PULONG_PTR)v34 + 31, 0);
    KeLeaveCriticalRegion();
    if ( !(_QWORD)v120 )
    {
      break;
    }
    v42 = 0LL;
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v117, (struct DXGFASTMUTEX *const)(v120 + 80), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v117);
    for ( i = *(_EX_RUNDOWN_REF **)(v120 + 24); ; i = (_EX_RUNDOWN_REF *)i[8].Count )
    {
      if ( !i )
      {
        goto LABEL_63;
      }
      Count = (DXGDEVICE *)i[1].Count;
      if ( Count != (DXGDEVICE *)this )
      {
        break;
      }
      if ( (*(_DWORD *)(i[6].Count + 4) & 0x200B) != 0 )
      {
        v42 = i[6].Count;
        v107[v35] = i;
        DxgkReferenceDxgAllocation(i);
LABEL_63:
        v45 = v104;
        goto LABEL_64;
      }
    }
    v45 = v104;
    WdLogSingleEntry4(3LL, v104->hResource, (__int64)Count, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 11450;
LABEL_64:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v117);
    if ( !v42 )
    {
      break;
    }
    v108[v35] = *(void **)(v42 + 16);
    v46 = v45->VidPnSourceId;
    if ( (unsigned int)v46 >= *((_DWORD *)this + 476) )
    {
      WdLogSingleEntry2(3LL, v46, 0LL);
      WdLogGlobalForLineNumber = 11484;
      goto LABEL_161;
    }
    if ( (_DWORD)v46 != ((*(_DWORD *)(v42 + 4) >> 6) & 0xF)
      && !DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(*((DXGADAPTER **)this[2] + 2)) )
    {
      WdLogSingleEntry3(3LL, v47, (v48 >> 6) & 0xF, 0LL);
      WdLogGlobalForLineNumber = 11495;
      goto LABEL_161;
    }
    v49 = (__int64)this[2];
    v50 = *(_QWORD *)(v49 + 16);
    if ( v45->LayerIndex >= *(_DWORD *)(v50 + 3056) )
    {
      WdLogSingleEntry3(3LL, v45->LayerIndex, *(unsigned int *)(v50 + 3056), 0LL);
      WdLogGlobalForLineNumber = 11506;
      goto LABEL_161;
    }
    if ( a6 && !*((_DWORD *)this + 477) )
    {
      LODWORD(v19) = -1073741790;
      WdLogSingleEntry1(3LL, -1073741790LL);
      WdLogGlobalForLineNumber = 11517;
      goto LABEL_152;
    }
    pPlaneAttributes = v45->pPlaneAttributes;
    if ( pPlaneAttributes->SrcRect.left >= pPlaneAttributes->SrcRect.right
      || pPlaneAttributes->SrcRect.top >= pPlaneAttributes->SrcRect.bottom
      || pPlaneAttributes->DstRect.left >= pPlaneAttributes->DstRect.right
      || pPlaneAttributes->DstRect.top >= pPlaneAttributes->DstRect.bottom
      || pPlaneAttributes->ClipRect.left >= pPlaneAttributes->ClipRect.right
      || pPlaneAttributes->ClipRect.top >= pPlaneAttributes->ClipRect.bottom )
    {
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 11528;
      goto LABEL_155;
    }
    v52 = v108[v35];
    v53 = this[2];
    memset(&v118.Width, 0, 40);
    v118.hAllocation = v52;
    v54 = ADAPTER_RENDER::DdiDescribeAllocation(v53, &v118, v49);
    v19 = v54;
    if ( v54 < 0 )
    {
      WdLogSingleEntry4(2LL, v54, (__int64)this, (__int64)v108[v35], v42);
      v98 = (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **)v108[v35];
      WdLogGlobalForLineNumber = 11542;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ret = 0x%I64x Context 0x%I64x: DdiDescribeAllocation failed 0x%I64x 0x%I64x",
        v19,
        (__int64)this,
        (__int64)v98,
        v42,
        0LL);
      goto LABEL_152;
    }
    v55 = (int *)v45->pPlaneAttributes;
    if ( v55[1] < 0 || (int)v118.Width < v55[3] || v55[2] < 0 || (int)v118.Height < v55[4] )
    {
      WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v35);
      v84 = L"ret = 0x%I64x Context 0x%I64x Source rect is outside of allocation rect, index 0x%I64x";
      WdLogGlobalForLineNumber = 11554;
LABEL_154:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v84, -1073741811LL, (__int64)this, v35, 0LL, 0LL);
LABEL_155:
      LODWORD(v19) = -1073741811;
LABEL_152:
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&v120);
      goto LABEL_130;
    }
    if ( *(_DWORD *)&v119[16 * v45->VidPnSourceId + 256] <= v55[9]
      && *(_DWORD *)&v119[16 * v45->VidPnSourceId + 264] >= v55[11]
      && *(_DWORD *)&v119[16 * v45->VidPnSourceId + 260] <= v55[10]
      && *(_DWORD *)&v119[16 * v45->VidPnSourceId + 268] >= v55[12] )
    {
      LODWORD(v42) = v99;
    }
    else
    {
      WdLogSingleEntry3(3LL, 0LL, (__int64)this, v35);
      LOBYTE(v42) = 0;
      WdLogGlobalForLineNumber = 11570;
      v99 = v42;
    }
    v56 = v45->pPlaneAttributes;
    if ( v56->DstRect.left > v56->ClipRect.left
      || v56->DstRect.right < v56->ClipRect.right
      || v56->DstRect.top > v56->ClipRect.top
      || v56->DstRect.bottom < v56->ClipRect.bottom )
    {
      WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v35);
      v84 = L"ret = 0x%I64x Context 0x%I64x Clip rect is outside of destination rect, index 0x%I64x";
      WdLogGlobalForLineNumber = 11577;
      goto LABEL_154;
    }
    v57 = v56->Rotation;
    if ( (unsigned int)v57 >= 2 )
    {
      if ( (_DWORD)v57 == 2 || (unsigned int)(v57 - 3) < 2 )
      {
        LODWORD(v42) = (unsigned __int8)v42;
        if ( (**(_BYTE **)(*((_QWORD *)this[2] + 2) + 3120LL) & 0x20) != 0 )
        {
          LODWORD(v42) = 0;
        }
        v99 = v42;
      }
      else
      {
        WdLogSingleEntry2(3LL, v57, -1073741811LL);
        WdLogGlobalForLineNumber = 11599;
        LODWORD(v19) = -1073741811;
      }
    }
    if ( v45->pPlaneAttributes->StretchQuality != DXGKMT_MULTIPLANE_OVERLAY_STRETCH_QUALITY_BILINEAR
      && v45->pPlaneAttributes->StretchQuality != DXGKMT_MULTIPLANE_OVERLAY_STRETCH_QUALITY_HIGH )
    {
      WdLogSingleEntry1(3LL, -1073741811LL);
      LODWORD(v19) = -1073741811;
      WdLogGlobalForLineNumber = 11610;
    }
    v58 = this[2];
    v59 = *((_QWORD *)v58 + 2);
    if ( !*(_QWORD *)(v59 + 992) && !DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(*((DXGADAPTER **)v58 + 2)) )
    {
      v61 = *(_DWORD *)(v60 + 72);
      if ( v61 > 12 )
      {
        v64 = v61 - 13;
        if ( v64 )
        {
          v65 = v64 - 1;
          if ( v65 )
          {
            v66 = v65 - 1;
            if ( v66 )
            {
              v67 = v66 - 1;
              if ( v67 )
              {
                v68 = v67 - 1;
                if ( v68 )
                {
                  if ( (unsigned int)(v68 - 1) > 1 )
                  {
                    goto LABEL_117;
                  }
                }
              }
            }
          }
        }
      }
      else
      {
        v62 = v61 + 1;
        if ( v62 > 0xD )
        {
          goto LABEL_117;
        }
        v63 = 14429;
        if ( !_bittest(&v63, v62) )
        {
          goto LABEL_117;
        }
      }
      LOBYTE(v42) = 0;
      v99 = v42;
    }
LABEL_117:
    SDRWhiteLevel = v45->pPlaneAttributes->SDRWhiteLevel;
    if ( SDRWhiteLevel && SDRWhiteLevel != 80 && (*(_DWORD *)(v59 + 444) & 0x200) == 0 )
    {
      LODWORD(v42) = (unsigned __int8)v42;
      if ( *(int *)(v59 + 2848) < 8960 )
      {
        LODWORD(v42) = 0;
      }
      v99 = v42;
    }
    if ( !DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3((DXGADAPTER *)v59) )
    {
      if ( v101 == -1 )
      {
        v101 = v45->VidPnSourceId;
      }
      else
      {
        v70 = (unsigned __int8)v42;
        if ( v101 != v45->VidPnSourceId )
        {
          v70 = 0;
        }
        v99 = v70;
      }
    }
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&v120);
    v33 = v106 + 1;
    v106 = v33;
    if ( v33 >= a2 )
    {
      goto LABEL_130;
    }
  }
  WdLogSingleEntry2(3LL, v104->hResource, -1073741811LL);
  WdLogGlobalForLineNumber = 11474;
LABEL_161:
  v71 = 0;
  LOBYTE(v99) = 0;
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&v120);
LABEL_131:
  DXGAUTOMUTEX::DXGAUTOMUTEX(
    (DXGAUTOMUTEX *)v113,
    (struct DXGFASTMUTEX *const)(*((_QWORD *)this[237] + 404) + 624LL),
    0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v113);
  if ( (int)v19 >= 0 && v71 )
  {
    LayerIndex = 0;
    v72 = 0;
    v120 = 0LL;
    v73 = 0LL;
    if ( (unsigned int)Feature_SimplifyCheckMpo__private_IsEnabledDeviceUsageNoInline() )
    {
      v86 = *((_QWORD *)this[237] + 404);
      if ( *(_DWORD *)(v86 + 96) )
      {
        do
        {
          DISPLAY_SOURCE::InitializeQueryStateUnsafe((DISPLAY_SOURCE *)(*(_QWORD *)(v86 + 128)
                                                                      + 4024LL * (unsigned int)v73));
          *((_BYTE *)&v120 + v73) = 1;
          v73 = (unsigned int)(v73 + 1);
        }
        while ( (unsigned int)v73 < *(_DWORD *)(v86 + 96) );
      }
      v87 = a3;
      v88 = *a3;
      v74 = (*a3)->VidPnSourceId;
      if ( !a6 && a2 && (v88->pPlaneAttributes->Flags & 4) != 0 )
      {
        v72 = 1;
        LayerIndex = v88->LayerIndex;
      }
      v89 = 0LL;
      if ( a4 )
      {
        do
        {
          DISPLAY_SOURCE::SetQueryPostCompositionStateUnsafe(
            (DISPLAY_SOURCE *)(*(_QWORD *)(*((_QWORD *)this[237] + 404) + 128LL) + 4024LL * a5[v89]->VidPnSourceId),
            &a5[v89]->PostComposition.SrcRect,
            &a5[v89]->PostComposition.DstRect);
          v89 = (unsigned int)(v89 + 1);
        }
        while ( (unsigned int)v89 < a4 );
        v87 = a3;
      }
      for ( j = 0LL; (unsigned int)j < a2; j = (unsigned int)(j + 1) )
      {
        v91 = v87[j];
        v92 = *((_QWORD *)this[237] + 404);
        v93 = (DISPLAY_SOURCE *)(*(_QWORD *)(v92 + 128) + 4024LL * v91->VidPnSourceId);
        if ( v72
          || !DXGDEVICE::UseCachedIndependentFlipParameters(
                (DXGDEVICE *)this,
                (struct DISPLAY_SOURCE *)(*(_QWORD *)(v92 + 128) + 4024LL * v91->VidPnSourceId),
                v87[j]) )
        {
          v94 = v91->pPlaneAttributes;
          DISPLAY_SOURCE::SetQueryPlaneStateUnsafe(
            v93,
            v91->LayerIndex,
            (const struct DXGALLOCATION *)v107[j],
            v94->Flags,
            &v94->SrcRect,
            &v94->DstRect,
            &v94->ClipRect,
            v94->Rotation,
            v94->Blend,
            v94->ColorSpace,
            v94->SDRWhiteLevel);
        }
        else
        {
          DISPLAY_SOURCE::ClearQueryStateForPlaneUnsafe(v93, v91->LayerIndex);
        }
        v87 = a3;
      }
    }
    else
    {
      v74 = 0;
      if ( a4 )
      {
        do
        {
          v75 = a5[v73];
          v76 = v75->VidPnSourceId;
          v77 = *((_QWORD *)this[237] + 404);
          v78 = (DISPLAY_SOURCE *)(4024 * v76 + *(_QWORD *)(v77 + 128));
          if ( !*((_BYTE *)&v120 + v76) )
          {
            DISPLAY_SOURCE::InitializeQueryStateUnsafe((DISPLAY_SOURCE *)(4024 * v76 + *(_QWORD *)(v77 + 128)));
            v74 = v75->VidPnSourceId;
            *((_BYTE *)&v120 + v75->VidPnSourceId) = 1;
          }
          DISPLAY_SOURCE::SetQueryPostCompositionStateUnsafe(
            v78,
            &v75->PostComposition.SrcRect,
            &v75->PostComposition.DstRect);
          v73 = (unsigned int)(v73 + 1);
        }
        while ( (unsigned int)v73 < a4 );
        v72 = 0;
      }
      for ( k = 0LL; (unsigned int)k < a2; k = (unsigned int)(k + 1) )
      {
        v80 = a3[k];
        if ( !(a6 | (unsigned __int8)v72) && (v80->pPlaneAttributes->Flags & 4) != 0 )
        {
          v72 = 1;
          LayerIndex = v80->LayerIndex;
        }
        v81 = v80->VidPnSourceId;
        v82 = *((_QWORD *)this[237] + 404);
        v83 = (DISPLAY_SOURCE *)(4024 * v81 + *(_QWORD *)(v82 + 128));
        if ( !*((_BYTE *)&v120 + v81) )
        {
          if ( !v72 )
          {
            DISPLAY_SOURCE::InitializeQueryStateUnsafe((DISPLAY_SOURCE *)(4024 * v81 + *(_QWORD *)(v82 + 128)));
          }
          v74 = v80->VidPnSourceId;
          *((_BYTE *)&v120 + v74) = 1;
        }
        if ( v72 || !DXGDEVICE::UseCachedIndependentFlipParameters((DXGDEVICE *)this, v83, v80) )
        {
          v85 = v80->pPlaneAttributes;
          DISPLAY_SOURCE::SetQueryPlaneStateUnsafe(
            v83,
            v80->LayerIndex,
            (const struct DXGALLOCATION *)v107[k],
            v85->Flags,
            &v85->SrcRect,
            &v85->DstRect,
            &v85->ClipRect,
            v85->Rotation,
            v85->Blend,
            v85->ColorSpace,
            v85->SDRWhiteLevel);
        }
        else
        {
          DISPLAY_SOURCE::ClearQueryStateForPlaneUnsafe(v83, v80->LayerIndex);
        }
      }
    }
    LODWORD(v19) = CheckMultiPlaneOverlayInternal3(
                     v74,
                     this[2],
                     *((struct ADAPTER_DISPLAY **)this[237] + 404),
                     a7,
                     v112);
    if ( v72 )
    {
      DISPLAY_SOURCE::ClearQueryStateForPlaneUnsafe(
        (DISPLAY_SOURCE *)(*(_QWORD *)(*((_QWORD *)this[237] + 404) + 128LL) + 4024LL * v74),
        LayerIndex);
    }
    else if ( !*a7 )
    {
      for ( m = 0LL; m != 16; ++m )
      {
        if ( *((_BYTE *)&v120 + m) )
        {
          DISPLAY_SOURCE::ClearAllQueryStateUnsafe((DISPLAY_SOURCE *)(*(_QWORD *)(*((_QWORD *)this[237] + 404) + 128LL)
                                                                    + 4024 * m));
        }
      }
    }
  }
  for ( n = 0LL; (unsigned int)n < a2; n = (unsigned int)(n + 1) )
  {
    v97 = (_EX_RUNDOWN_REF *)v107[n];
    if ( v97 )
    {
      ExReleaseRundownProtection(v97 + 11);
    }
  }
  if ( (int)v19 < 0 || !(_BYTE)v99 )
  {
    LogCheckMutiplaneOverlaySupport(
      v19,
      (D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *)(unsigned int)*a7,
      a2,
      a3,
      v108,
      a4,
      a5,
      this[2]);
  }
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v113);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v113);
  if ( P != v110 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v111 = 0;
  if ( v114 != v115 && v114 )
  {
    ExFreePoolWithTag(v114, 0);
  }
  return (unsigned int)v19;
}
