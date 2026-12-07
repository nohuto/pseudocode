/*
 * XREFs of ?GetActiveVidPnBasedDisplayModeList@@YAJQEAXEPEAU_D3DKMT_GETDISPLAYMODELIST@@1@Z
 * Callers:
 *     ?CreateModeList@ADAPTER_DISPLAY@@QEAAJEPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 * Callees:
 *     ??1MODE_UNION_LIST@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??ROBTAIN_MODES_ON_SOURCE@@QEBAJPEAPEAU_D3DKMT_DISPLAYMODE@@PEAI01@Z
 *     ??ROBTAIN_PREFERRED_MODES_ON_PATH@@QEBAJPEAPEAU_D3DKMT_DISPLAYMODE@@PEAI@Z
 *     ?DmmConvertDWMCloneToUnpinnedHardwareCloneOnSource@@YAJPEAXPEAI_KPEAUD3DKMDT_HVIDPN__@@1@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSessionViewOwner@ADAPTER_DISPLAY@@QEBAPEAVSESSION_VIEW@@I@Z
 *     ?IsCrossAdapterView@SESSION_VIEW@@QEBAEXZ
 *     ?PrepareUnpinnedPathsFromSource@@YAJQEBU_DXGDMM_INTERFACE@@QEAXPEAUD3DKMDT_HVIDPN__@@PEBU_DXGDMM_VIDPN_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@IEEEQEA_KPEAY0BA@IPEAE@Z
 *     __security_check_cookie
 *     _CombineModeList
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     DxgkQueryDmmInterface
 *     DxgkQueryMonitorTypeLockHeld
 *     McTemplateK0xxqqqqqqqqx_EtwWriteTransfer
 */

__int64 __fastcall GetActiveVidPnBasedDisplayModeList(
        DXGADAPTER *a1,
        char a2,
        struct _D3DKMT_GETDISPLAYMODELIST *a3,
        struct _D3DKMT_GETDISPLAYMODELIST *a4)
{
  DXGADAPTER *v5; // rsi
  struct DXGGLOBAL *Global; // rdi
  ULONG RuntimeThread; // eax
  ULONG v8; // ebx
  ULONG v9; // eax
  unsigned int v10; // edx
  __int64 VidPnSourceId; // r12
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // r14
  struct _DXGDMM_INTERFACE *v16; // rbx
  int v17; // eax
  __int64 v18; // rdi
  void (__fastcall *v19)(DXGADAPTER *, struct D3DKMDT_HVIDPN__ *); // r13
  struct D3DKMDT_HVIDPN__ *v20; // r14
  __int64 (__fastcall *v21)(struct D3DKMDT_HVIDPN__ *, struct D3DKMDT_HVIDPNTOPOLOGY__ **, struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE **); // rax
  int v22; // eax
  __int64 v23; // rdi
  ADAPTER_DISPLAY *v24; // rcx
  unsigned __int64 v25; // rbx
  struct SESSION_VIEW *SessionViewOwner; // rax
  SESSION_VIEW *v27; // r11
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // rax
  __int64 v29; // r11
  __int64 v30; // rcx
  struct DISPLAY_SOURCE *v31; // rdi
  char v32; // r13
  __int64 v33; // rax
  __int64 v34; // rax
  void (__fastcall *v35)(DXGADAPTER *, struct D3DKMDT_HVIDPN__ *); // r13
  int v36; // eax
  __int64 v37; // rdi
  __int64 v38; // rbx
  int v39; // eax
  __int64 v40; // r13
  unsigned int v41; // ebx
  bool v42; // zf
  void **p_pModeList; // r9
  unsigned int *p_ModeCount; // rax
  unsigned int *v45; // r13
  __int64 v46; // rdi
  struct _D3DKMT_GETDISPLAYMODELIST *v47; // r14
  __int64 v48; // r15
  int v49; // r13d
  int v50; // r12d
  int v51; // r15d
  int v52; // r14d
  unsigned int v53; // esi
  int v54; // edi
  __int64 v55; // rbx
  struct DXGGLOBAL *v56; // rax
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 hAdapter; // [rsp+28h] [rbp-D8h]
  struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE *v60; // [rsp+28h] [rbp-D8h]
  unsigned int v61[2]; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v62[8]; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v63[8]; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v64[8]; // [rsp+48h] [rbp-B8h]
  unsigned __int64 *v65; // [rsp+50h] [rbp-B0h]
  unsigned int *v66; // [rsp+58h] [rbp-A8h]
  unsigned __int8 *v67; // [rsp+60h] [rbp-A0h]
  __int64 v68; // [rsp+70h] [rbp-90h] BYREF
  struct D3DKMDT_HVIDPN__ *v69; // [rsp+78h] [rbp-88h] BYREF
  ULONG UserTime[2]; // [rsp+80h] [rbp-80h] BYREF
  struct _DXGDMM_INTERFACE *v71; // [rsp+88h] [rbp-78h] BYREF
  struct _DXGDMM_VIDPN_INTERFACE *v72; // [rsp+90h] [rbp-70h] BYREF
  void (__fastcall *v73)(DXGADAPTER *, struct D3DKMDT_HVIDPN__ *); // [rsp+98h] [rbp-68h]
  struct D3DKMDT_HVIDPNTOPOLOGY__ *v74; // [rsp+A0h] [rbp-60h] BYREF
  struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE *v75; // [rsp+A8h] [rbp-58h] BYREF
  struct _D3DKMT_GETDISPLAYMODELIST *v76; // [rsp+B0h] [rbp-50h]
  struct _D3DKMT_GETDISPLAYMODELIST *v77; // [rsp+B8h] [rbp-48h]
  struct D3DKMDT_HVIDPN__ *v78; // [rsp+C0h] [rbp-40h]
  __int64 v79; // [rsp+C8h] [rbp-38h]
  DXGADAPTER *v80; // [rsp+D0h] [rbp-30h]
  _QWORD v81[5]; // [rsp+D8h] [rbp-28h] BYREF
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v82; // [rsp+100h] [rbp+0h]
  bool v83; // [rsp+104h] [rbp+4h]
  char v84; // [rsp+105h] [rbp+5h]
  int v85; // [rsp+108h] [rbp+8h]
  int v86; // [rsp+10Ch] [rbp+Ch]
  char v87; // [rsp+110h] [rbp+10h]
  __int128 v88; // [rsp+118h] [rbp+18h] BYREF
  __int64 v89; // [rsp+128h] [rbp+28h]
  int v90; // [rsp+130h] [rbp+30h]
  char v91; // [rsp+134h] [rbp+34h]
  __int64 v92; // [rsp+138h] [rbp+38h]
  __int128 v93; // [rsp+140h] [rbp+40h] BYREF
  __int64 v94; // [rsp+150h] [rbp+50h]
  int v95; // [rsp+158h] [rbp+58h]
  char v96; // [rsp+15Ch] [rbp+5Ch]
  __int64 v97; // [rsp+160h] [rbp+60h]
  unsigned int v98[16]; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v99[16]; // [rsp+1B0h] [rbp+B0h] BYREF

  v76 = a4;
  v77 = a3;
  v5 = a1;
  LOBYTE(v68) = a2;
  v80 = a1;
  UserTime[0] = 0;
  Global = DXGGLOBAL::GetGlobal();
  RuntimeThread = KeQueryRuntimeThread(KeGetCurrentThread(), UserTime);
  UserTime[0] = 0;
  v8 = RuntimeThread;
  v9 = KeQueryRuntimeThread(KeGetCurrentThread(), UserTime);
  v10 = v9 - v8;
  if ( v8 > v9 )
  {
    v10 = v9 - v8 - 1;
  }
  _InterlockedAdd64((volatile signed __int64 *)Global + 17, v10);
  _InterlockedIncrement((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 20);
  VidPnSourceId = a3->VidPnSourceId;
  v71 = 0LL;
  v13 = DxgkQueryDmmInterface(v5, v12, &v71);
  v14 = v13;
  if ( v13 < 0 )
  {
    WdLogSingleEntry4(2LL, v13, a3->hAdapter, (__int64)v5, (unsigned int)VidPnSourceId);
    hAdapter = a3->hAdapter;
    WdLogGlobalForLineNumber = 4965;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Status=0x%I64x QueryDxgDmmInterface failed hAdapter=0x%I64x pAdapter=0x%I64x VidPnSourceId=0x%I64x",
      v14,
      hAdapter,
      (__int64)v5,
      (unsigned int)VidPnSourceId,
      0LL);
    return (unsigned int)v14;
  }
  v16 = v71;
  v72 = 0LL;
  v69 = 0LL;
  v17 = (*((__int64 (__fastcall **)(DXGADAPTER *, struct D3DKMDT_HVIDPN__ **, struct _DXGDMM_VIDPN_INTERFACE **))v71 + 6))(
          v5,
          &v69,
          &v72);
  v18 = v17;
  if ( v17 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)v5, v17);
    WdLogGlobalForLineNumber = 4985;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed call to create copy of the last VidPN committed by the client for adapter 0x%I64x (status = 0x%I64x)",
      (__int64)v5,
      v18,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v18;
  }
  v19 = (void (__fastcall *)(DXGADAPTER *, struct D3DKMDT_HVIDPN__ *))*((_QWORD *)v16 + 8);
  v20 = v69;
  v74 = 0LL;
  v75 = 0LL;
  v21 = *(__int64 (__fastcall **)(struct D3DKMDT_HVIDPN__ *, struct D3DKMDT_HVIDPNTOPOLOGY__ **, struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE **))v72;
  v73 = v19;
  v78 = v69;
  v22 = v21(v69, &v74, &v75);
  UserTime[0] = v22;
  if ( v22 < 0 )
  {
    v23 = v22;
    WdLogSingleEntry5(2LL, v22, (__int64)v20, (__int64)v5, VidPnSourceId, (__int64)v72);
    WdLogGlobalForLineNumber = 5008;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Status=0x%I64x pfnGetTopology failed hVidPn=0x%I64x pAdapter=0x%I64x VidPnSrcId=%0x%I64x pDmmVidPnInterface=0x%I64x",
      v23,
      (__int64)v20,
      (__int64)v5,
      VidPnSourceId,
      (__int64)v72);
    if ( v20 )
    {
      v19(v5, v20);
    }
    return UserTime[0];
  }
  v24 = (ADAPTER_DISPLAY *)*((_QWORD *)v5 + 404);
  v25 = 0LL;
  v69 = 0LL;
  SessionViewOwner = ADAPTER_DISPLAY::GetSessionViewOwner(v24, VidPnSourceId);
  if ( !SessionViewOwner
    || *((_DWORD *)SessionViewOwner + 10) <= 1u
    || SESSION_VIEW::IsCrossAdapterView(SessionViewOwner)
    || (_BYTE)v68
    || (PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource(v27),
        v30 = *((_QWORD *)v5 + 404),
        v31 = PrimaryDisplaySource,
        v79 = VidPnSourceId,
        PrimaryDisplaySource != (struct DISPLAY_SOURCE *)(*(_QWORD *)(v30 + 128) + 4024 * VidPnSourceId)) )
  {
LABEL_37:
    *(__m128i *)v98 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    *(_OWORD *)&v98[4] = *(_OWORD *)v98;
    *(_OWORD *)&v98[8] = *(_OWORD *)v98;
    *(_OWORD *)&v98[12] = *(_OWORD *)v98;
    v39 = PrepareUnpinnedPathsFromSource(
            v71,
            v5,
            v20,
            v72,
            v74,
            v75,
            VidPnSourceId,
            1u,
            1u,
            1,
            (unsigned __int64 *const)&v69,
            (__m128i *)v98,
            0LL);
    v40 = v39;
    v41 = -1071774925;
    if ( v39 == -1071774925 )
    {
      WdLogSingleEntry2(7LL, VidPnSourceId, (__int64)v5);
      WdLogGlobalForLineNumber = 5130;
    }
    else
    {
      v41 = -1071774886;
      if ( v39 != -1071774886 )
      {
        LOBYTE(v68) = 0;
        if ( v39 >= 0 )
        {
          v25 = (unsigned __int64)v69;
          v35 = v73;
          goto LABEL_49;
        }
        WdLogSingleEntry3(2LL, VidPnSourceId, (__int64)v5, v39);
        WdLogGlobalForLineNumber = 5144;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to ensure unpinned paths from source 0x%I64x of adapter 0x%I64x (status = 0x%I64x)",
          VidPnSourceId,
          (__int64)v5,
          v40,
          0LL,
          0LL);
        if ( v20 )
        {
          v73(v5, v20);
        }
        return (unsigned int)v40;
      }
      WdLogSingleEntry2(7LL, VidPnSourceId, (__int64)v5);
      WdLogGlobalForLineNumber = 5137;
    }
    if ( v20 )
    {
      v73(v5, v20);
    }
    return v41;
  }
  v32 = 0;
  *(_QWORD *)UserTime = v29 + 48;
  do
  {
    v33 = *((_QWORD *)v31 + 1);
    LOBYTE(v68) = 0;
    if ( *(DXGADAPTER **)(v33 + 16) != v5 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5044;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplaySource->GetAdapter() == pAdapter",
        5044LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (int)DxgkQueryMonitorTypeLockHeld(v5, *((_DWORD *)v31 + 268), 0LL, 0LL, 0LL, &v68, 0LL, 0LL, 0LL, 0LL) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5059;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 5059LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( v25 )
    {
      if ( v32 != (_BYTE)v68 )
      {
        goto LABEL_29;
      }
      if ( v25 >= *(unsigned int *)(*((_QWORD *)v5 + 404) + 96LL) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5070;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"NumPathsFromSource < pAdapter->GetDisplayCore()->GetNumVidPnSources()",
          5070LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v98[v25++] = *((_DWORD *)v31 + 4);
    }
    else
    {
      v25 = 1LL;
      v32 = v68;
      v99[0] = *((_DWORD *)v31 + 268);
      v98[0] = *((_DWORD *)v31 + 4);
    }
    v69 = (struct D3DKMDT_HVIDPN__ *)v25;
LABEL_29:
    v34 = *((_QWORD *)v31 + 7);
    v31 = 0LL;
    if ( v34 != *(_QWORD *)UserTime )
    {
      v31 = (struct DISPLAY_SOURCE *)(v34 - 56);
    }
  }
  while ( v31 );
  v35 = v73;
  if ( v25 <= 1 )
  {
    goto LABEL_37;
  }
  LOBYTE(v68) = 1;
  v36 = DmmConvertDWMCloneToUnpinnedHardwareCloneOnSource(v5, v98, v25, v20, v99);
  if ( v36 < 0 )
  {
    v37 = v79;
    v38 = v36;
    WdLogSingleEntry4(2LL, v79, (__int64)v5, v36, -1071775483LL);
    WdLogGlobalForLineNumber = 5101;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to convert DWM clone to hardware clone from source 0x%I64x of adapter 0x%I64x (status = 0x%I64x), returning"
       " 0x%I64x to rety the cross adapter clone way.",
      v37,
      (__int64)v5,
      v38,
      -1071775483LL,
      0LL);
    if ( v20 )
    {
      v35(v5, v20);
    }
    return 3223191813LL;
  }
LABEL_49:
  v42 = *((_QWORD *)v5 + 405) == 0LL;
  v81[2] = v72;
  v81[3] = v74;
  v81[4] = v75;
  v82 = v77->VidPnSourceId;
  v89 = 0LL;
  v94 = 0LL;
  v81[0] = v5;
  v81[1] = v20;
  v83 = v42;
  v84 = 1;
  v85 = -1;
  v86 = 0;
  v87 = 0;
  v90 = 0;
  v91 = 1;
  v92 = 0LL;
  v95 = 0;
  v96 = 1;
  v97 = 0LL;
  v88 = 0LL;
  v93 = 0LL;
  if ( v76 )
  {
    p_pModeList = (void **)&v76->pModeList;
    p_ModeCount = &v76->ModeCount;
  }
  else
  {
    p_pModeList = 0LL;
    p_ModeCount = 0LL;
  }
  v71 = (struct _DXGDMM_INTERFACE *)&v77->ModeCount;
  v18 = (int)OBTAIN_MODES_ON_SOURCE::operator()(
               (__int64)v81,
               &v77->pModeList,
               &v77->ModeCount,
               p_pModeList,
               p_ModeCount);
  MODE_UNION_LIST::~MODE_UNION_LIST((void **)&v93);
  MODE_UNION_LIST::~MODE_UNION_LIST((void **)&v88);
  if ( (int)v18 < 0 )
  {
    WdLogSingleEntry5(3LL, v18, (__int64)v20, (__int64)v5, VidPnSourceId, v25);
    WdLogGlobalForLineNumber = 5168;
    if ( v20 )
    {
      v35(v5, v20);
    }
    return (unsigned int)v18;
  }
  v45 = (unsigned int *)v71;
  if ( (_BYTE)v68 )
  {
    v46 = 0LL;
    if ( v25 )
    {
      v47 = v77;
      do
      {
        v48 = v99[v46];
        v98[2] = v47->VidPnSourceId;
        v71 = 0LL;
        *(_QWORD *)&v98[14] = 0LL;
        UserTime[0] = 0;
        *(_QWORD *)v98 = v5;
        v98[3] = v48;
        LOBYTE(v98[4]) = 1;
        memset(&v98[6], 0, 28);
        LOBYTE(v98[13]) = 1;
        LODWORD(v69) = OBTAIN_PREFERRED_MODES_ON_PATH::operator()(
                         (__int64)v98,
                         (struct _D3DKMT_DISPLAYMODE **)&v71,
                         UserTime);
        MODE_UNION_LIST::~MODE_UNION_LIST((void **)&v98[6]);
        if ( (int)v69 >= 0 )
        {
          if ( v71 )
          {
            LODWORD(v69) = CombineModeList(v45, (void **)&v47->pModeList, UserTime[0], (__int64)v71, 0);
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v71);
            if ( (int)v69 < 0 )
            {
              WdLogSingleEntry4(3LL, VidPnSourceId, v48, (__int64)v5, (int)v69);
              WdLogGlobalForLineNumber = 5314;
            }
          }
        }
        else
        {
          WdLogSingleEntry4(3LL, VidPnSourceId, (unsigned int)v48, (__int64)v5, (int)v69);
          WdLogGlobalForLineNumber = 5253;
        }
        v46 = (unsigned int)(v46 + 1);
      }
      while ( (unsigned int)v46 < v25 );
      v20 = v78;
    }
  }
  _InterlockedAdd64((volatile signed __int64 *)DXGGLOBAL::GetGlobal() + 8, *v45);
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 8) != 0 )
  {
    v76 = (struct _D3DKMT_GETDISPLAYMODELIST *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 17);
    LODWORD(v69) = *((_DWORD *)DXGGLOBAL::GetGlobal() + 33);
    UserTime[0] = *((_DWORD *)DXGGLOBAL::GetGlobal() + 32);
    v49 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 29);
    v50 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 28);
    v51 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 25);
    v52 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 24);
    v53 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 23);
    v54 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 20);
    v55 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 9);
    v56 = DXGGLOBAL::GetGlobal();
    LODWORD(v67) = (_DWORD)v69;
    LODWORD(v66) = UserTime[0];
    LODWORD(v65) = v49;
    *(_DWORD *)v64 = v50;
    *(_DWORD *)v63 = v51;
    *(_DWORD *)v62 = v52;
    v61[0] = v53;
    LODWORD(v60) = v54;
    McTemplateK0xxqqqqqqqqx_EtwWriteTransfer(
      UserTime[0],
      v57,
      v58,
      *((_QWORD *)v56 + 8),
      v55,
      v60,
      *(_QWORD *)v61,
      *(_QWORD *)v62,
      *(_QWORD *)v63,
      *(_QWORD *)v64,
      v65,
      v66,
      v67,
      v76);
    v5 = v80;
    v20 = v78;
  }
  if ( v20 )
  {
    v73(v5, v20);
  }
  return 0LL;
}
