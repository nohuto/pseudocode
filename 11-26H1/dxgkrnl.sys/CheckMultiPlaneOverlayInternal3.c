/*
 * XREFs of ?CheckMultiPlaneOverlayInternal3@@YAJIPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callers:
 *     ?CheckAndUpdateMultiPlaneOverlayFromInternalState@@YA_NIIPEAVCIFlipPresentHistoryTokenData@@_NPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAUtagRECT@@@Z
 *     ?CheckMultiPlaneOverlaySupport3@DXGDEVICE@@QEAAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@IPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@$02@@QEAAPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@$02@@QEAAPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@$02@@QEAAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3@@$02@@QEAAPEAU_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@$02@@QEAAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@I@Z
 *     ?CallCheckMultiPlaneOverlaySupport1DDI@@YAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXPEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?CallCheckMultiPlaneOverlaySupport2DDI@@YAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXPEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?CallCheckMultiPlaneOverlaySupport3DDI@@YAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXIPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?GetCheckMultiPlaneOverlayArgsUnsafe@ADAPTER_DISPLAY@@QEAAXIIPEAPEAVDXGALLOCATION@@PEAIPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@1PEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@@Z
 *     ?LogCheckMutiplaneOverlaySupport@@YAXJHIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXIPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@PEAVADAPTER_RENDER@@@Z
 *     ?SupportCheckMultiPlaneOverlaySupport3@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_SimplifyCheckMpo__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 */

__int64 __fastcall CheckMultiPlaneOverlayInternal3(
        unsigned int a1,
        struct ADAPTER_RENDER *a2,
        struct ADAPTER_DISPLAY *a3,
        int *a4,
        struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *a5)
{
  __int64 v6; // r14
  __int64 v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 CurrentProcess; // rax
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v13; // rax
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v14; // r13
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  void **v20; // rsi
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  struct DXGALLOCATION **v24; // r12
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v30; // rax
  __int64 v31; // r11
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v32; // r9
  char *v33; // r9
  __int64 v34; // r8
  unsigned int v35; // r10d
  D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v36; // rax
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v37; // rdx
  __int64 v38; // r8
  __int64 i; // rdx
  bool v40; // al
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *v41; // r8
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v42; // r11
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v43; // edx
  unsigned int v44; // edi
  unsigned int v45; // r12d
  unsigned int v46; // r14d
  __int64 v47; // rbx
  struct DXGALLOCATION *v48; // rax
  struct ADAPTER_RENDER *v49; // r14
  __int64 v50; // rcx
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v51; // rbx
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *v52; // rax
  unsigned int v53[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v54[2]; // [rsp+58h] [rbp-A8h] BYREF
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v55; // [rsp+60h] [rbp-A0h]
  PVOID v56; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v57[24]; // [rsp+70h] [rbp-90h] BYREF
  int v58; // [rsp+88h] [rbp-78h]
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *v59; // [rsp+90h] [rbp-70h]
  PVOID v60; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v61[24]; // [rsp+A0h] [rbp-60h] BYREF
  int v62; // [rsp+B8h] [rbp-48h]
  unsigned int v63; // [rsp+C0h] [rbp-40h]
  struct ADAPTER_DISPLAY *v64; // [rsp+C8h] [rbp-38h]
  PVOID v65; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v66[24]; // [rsp+D8h] [rbp-28h] BYREF
  int v67; // [rsp+F0h] [rbp-10h]
  struct DXGALLOCATION **v68; // [rsp+F8h] [rbp-8h]
  struct ADAPTER_RENDER *v69; // [rsp+100h] [rbp+0h]
  PVOID v70; // [rsp+108h] [rbp+8h] BYREF
  char v71; // [rsp+110h] [rbp+10h] BYREF
  int v72; // [rsp+128h] [rbp+28h]
  char *v73; // [rsp+130h] [rbp+30h]
  PVOID v74; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v75[96]; // [rsp+148h] [rbp+48h] BYREF
  int v76; // [rsp+1A8h] [rbp+A8h]
  PVOID v77; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v78[132]; // [rsp+1B8h] [rbp+B8h] BYREF
  int v79; // [rsp+23Ch] [rbp+13Ch]
  PVOID P; // [rsp+240h] [rbp+140h] BYREF
  _BYTE v81[264]; // [rsp+248h] [rbp+148h] BYREF
  int v82; // [rsp+350h] [rbp+250h]

  *a4 = 0;
  v6 = *((unsigned int *)a3 + 24);
  v59 = a5;
  v8 = *((_QWORD *)a2 + 2);
  v69 = a2;
  v63 = a1;
  v64 = a3;
  v9 = *(_DWORD *)(v8 + 3056) * v6;
  v74 = 0LL;
  v76 = 0;
  *(_QWORD *)v54 = PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3,3>::AllocateElements(&v74, v9);
  if ( !*(_QWORD *)v54 )
  {
    CurrentProcess = PsGetCurrentProcess(v11, v10);
    WdLogSingleEntry3(3LL, v9, -1073741801LL, CurrentProcess);
    WdLogGlobalForLineNumber = 10321;
LABEL_37:
    if ( v74 != v75 )
    {
      if ( v74 )
      {
        ExFreePoolWithTag(v74, 0);
      }
    }
    return 3221225495LL;
  }
  v56 = 0LL;
  v58 = 0;
  v13 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *,3>::AllocateElements(
                                                             &v56,
                                                             v9);
  P = 0LL;
  v82 = 0;
  v14 = v13;
  v73 = (char *)PagedPoolZeroedArray<_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3,3>::AllocateElements(&P, v9);
  if ( !v73 )
  {
    v17 = PsGetCurrentProcess(v16, v15);
    WdLogSingleEntry3(3LL, v9, -1073741801LL, v17);
    WdLogGlobalForLineNumber = 10345;
LABEL_5:
    if ( P != v81 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v82 = 0;
    if ( v56 != v57 && v56 )
    {
      ExFreePoolWithTag(v56, 0);
    }
    v56 = 0LL;
    v58 = 0;
    goto LABEL_37;
  }
  v60 = 0LL;
  v62 = 0;
  v20 = (void **)PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *,3>::AllocateElements(&v60, v9);
  if ( !v20 )
  {
    v21 = PsGetCurrentProcess(v19, v18);
    WdLogSingleEntry3(3LL, v9, -1073741801LL, v21);
    WdLogGlobalForLineNumber = 10357;
    if ( v60 != v61 && v60 )
    {
      ExFreePoolWithTag(v60, 0);
    }
    v60 = 0LL;
    v62 = 0;
    goto LABEL_5;
  }
  v65 = 0LL;
  v67 = 0;
  v68 = (struct DXGALLOCATION **)PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *,3>::AllocateElements(
                                   &v65,
                                   v9);
  v24 = v68;
  if ( !v68 )
  {
    v25 = PsGetCurrentProcess(v23, v22);
    WdLogSingleEntry3(3LL, v9, -1073741801LL, v25);
    WdLogGlobalForLineNumber = 10369;
LABEL_24:
    if ( v65 != v66 && v65 )
    {
      ExFreePoolWithTag(v65, 0);
    }
    v67 = 0;
    v65 = 0LL;
    if ( v60 != v61 && v60 )
    {
      ExFreePoolWithTag(v60, 0);
    }
    v62 = 0;
    v60 = 0LL;
    if ( P != v81 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v82 = 0;
    P = 0LL;
    if ( v56 != v57 && v56 )
    {
      ExFreePoolWithTag(v56, 0);
    }
    v58 = 0;
    v56 = 0LL;
    goto LABEL_37;
  }
  v77 = 0LL;
  v79 = 0;
  *(_QWORD *)v53 = PagedPoolZeroedArray<_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE,3>::AllocateElements(
                     &v77,
                     v6);
  if ( !*(_QWORD *)v53 )
  {
    v28 = PsGetCurrentProcess(v27, v26);
    WdLogSingleEntry3(3LL, v6, -1073741801LL, v28);
    WdLogGlobalForLineNumber = 10381;
    if ( v77 != v78 && v77 )
    {
      ExFreePoolWithTag(v77, 0);
    }
    v77 = 0LL;
    v79 = 0;
    goto LABEL_24;
  }
  v70 = 0LL;
  v72 = 0;
  v30 = (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **)PagedPoolZeroedArray<_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *,3>::AllocateElements(
                                                                             &v70,
                                                                             v6);
  v31 = *(_QWORD *)v54;
  v32 = v30;
  v55 = v30;
  if ( v9 )
  {
    v33 = v73;
    v34 = 0LL;
    v35 = v9;
    do
    {
      v36 = (D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *)&v33[88 * v34];
      v37 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *)(v31 + 32 * v34);
      v14[v34++] = v37;
      v37->pPlaneAttributes = v36;
      --v35;
    }
    while ( v35 );
    v32 = v55;
  }
  v38 = *(_QWORD *)v53;
  for ( i = 0LL; (unsigned int)i < (unsigned int)v6; i = (unsigned int)(i + 1) )
  {
    v32[i] = (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *)(v38 + 44LL * (unsigned int)i);
  }
  v53[0] = 0;
  v54[0] = 0;
  v40 = DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(*((DXGADAPTER **)v69 + 2));
  v43 = -1;
  if ( !v40 )
  {
    v43 = v63;
  }
  ADAPTER_DISPLAY::GetCheckMultiPlaneOverlayArgsUnsafe((struct _KTHREAD **)a3, v43, v9, v24, v53, v42, v54, v41);
  v44 = v53[0];
  if ( v53[0] > v9 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10433;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ActualPlaneCount <= MaxPlanes",
      10433LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v45 = v54[0];
  if ( v54[0] > (unsigned int)v6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10434;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ActualPostCompositionCount <= NumVidPnSources",
      10434LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v46 = 0;
  if ( v44 )
  {
    while ( 1 )
    {
      v47 = v46;
      if ( (unsigned int)Feature_SimplifyCheckMpo__private_IsEnabledDeviceUsageNoInline() )
      {
        v48 = v68[v46];
        if ( !v48 || !*((_QWORD *)v48 + 6) )
        {
          break;
        }
      }
      ++v46;
      v20[v47] = *(void **)(*((_QWORD *)v68[v47] + 6) + 16LL);
      if ( v46 >= v44 )
      {
        goto LABEL_58;
      }
    }
    v52 = v59;
    *a4 = 0;
    v52->Value = 16;
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Invalid allocation in CheckMPO cache");
  }
  else
  {
LABEL_58:
    v49 = v69;
    if ( DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(*((DXGADAPTER **)v69 + 2)) )
    {
      v51 = v55;
      CallCheckMultiPlaneOverlaySupport3DDI(
        v44,
        (unsigned __int64)v14,
        v20,
        v45,
        v55,
        v64,
        a4,
        (struct DXGK_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO::$3235B0AF7BF3D9B607A1C4FD103E9694::$7E5D53739D5A0755634D9029F4E2827E *)v59);
    }
    else
    {
      if ( v44 <= *(_DWORD *)(v50 + 3056) )
      {
        if ( *(_QWORD *)(v50 + 992) )
        {
          CallCheckMultiPlaneOverlaySupport2DDI(
            v44,
            (unsigned __int64)v14,
            (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *)v20,
            v64,
            a4,
            v59);
        }
        else
        {
          CallCheckMultiPlaneOverlaySupport1DDI(v44, (unsigned __int64)v14, v20, v64, a4, v59);
        }
      }
      v51 = v55;
    }
    LogCheckMutiplaneOverlaySupport(
      0,
      (D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *)(unsigned int)*a4,
      v44,
      v14,
      v20,
      v45,
      v51,
      v49);
  }
  if ( v70 != &v71 && v70 )
  {
    ExFreePoolWithTag(v70, 0);
  }
  v72 = 0;
  v70 = 0LL;
  if ( v77 != v78 && v77 )
  {
    ExFreePoolWithTag(v77, 0);
  }
  v79 = 0;
  v77 = 0LL;
  if ( v65 != v66 && v65 )
  {
    ExFreePoolWithTag(v65, 0);
  }
  v67 = 0;
  v65 = 0LL;
  if ( v60 != v61 && v60 )
  {
    ExFreePoolWithTag(v60, 0);
  }
  v62 = 0;
  v60 = 0LL;
  if ( P != v81 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  v82 = 0;
  P = 0LL;
  if ( v56 != v57 && v56 )
  {
    ExFreePoolWithTag(v56, 0);
  }
  v58 = 0;
  v56 = 0LL;
  if ( v74 != v75 && v74 )
  {
    ExFreePoolWithTag(v74, 0);
  }
  return 0LL;
}
