/*
 * XREFs of ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 * Callers:
 *     DxgkDisplayMuxSwitchExecute
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAU_FDO_CONTEXT@@W4LocksToAcquire@@@Z
 *     ??0MINIPORT_LIST_AUTO_LOCK@@QEAA@_N@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CheckFailed@@YA_NJW4_D3DKMT_DISPLAYMUX_SWITCH_ERROR_STAGE@@AEAU_DISPLAYMUX_SWITCH_CONTEXT@@IPEAD@Z
 *     ?CheckForMdmFaultOrDelayInjection@@YA_NW4_D3DKMT_DISPLAYMUX_SWITCH_INJECTION_STAGE@@W4_D3DKMT_DISPLAYMUX_SWITCH_ERROR_STAGE@@AEAU_DISPLAYMUX_SWITCH_CONTEXT@@@Z
 *     ?DpiBrightness3GetCaps@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_CAPS@@@Z
 *     ?DpiBrightness3GetNitRanges@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_GET_NIT_RANGES_OUT@@@Z
 *     ?FindAdapterAndAcquire@AUTO_REMOVE_LOCK@@QEAAJPEAU_LUID@@@Z
 *     ?GetInternalPanelInfo@DISPLAY_MUX_MGR@@QEBA_NPEAU_DXGK_DISPLAYMUX_SET_INTERNAL_PANEL_INFO@@@Z
 *     ?MonitorIsMonitorConnected@@YAJPEAXIEPEAE@Z
 *     ?QueryConnectionChanges@@YAJPEAU_DEVICE_OBJECT@@U_LUID@@PEAU_GUID@@2@Z
 *     ?Release@AUTO_REMOVE_LOCK@@QEAAXXZ
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     ?ReleaseReference@TARGET_POWER_REFERENCE@@AEAAXXZ
 *     ?reset@?$unique_ptr@U_KEY_VALUE_PARTIAL_INFORMATION@@U?$byte_array_deleter@U_KEY_VALUE_PARTIAL_INFORMATION@@@DxgMonitor@@@wistd@@QEAAXPEAU_KEY_VALUE_PARTIAL_INFORMATION@@@Z
 *     ?SetAdapterAllowedToReportDisplayMuxHpd@DISPLAY_MUX_MGR@@QEAAXPEAU_DISPLAYCONFIG_DISPLAYMUX_TARGET@@@Z
 *     ?SetDisableProcessingDisplayBatchesStatus@DISPLAY_MUX_MGR@@QEAAX_N@Z
 *     ?SetDisableQueryConnectionDdiStatus@DISPLAY_MUX_MGR@@QEAAJU_LUID@@_N@Z
 *     ?SwitchMux@DISPLAY_MUX_MGR@@QEAAJU_LUID@@I@Z
 *     ?TakePowerReference@TARGET_POWER_REFERENCE@@QEAAXQEAXU_DISPLAYCONFIG_DISPLAYMUX_TARGET@@@Z
 *     __security_check_cookie
 *     _DXGKCALLONEXIT__lambda_81c4496798e6cbc83c2bde0911ff3b32____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _DXGKCALLONEXIT__lambda_8e64b2d4059ca463867f9c5833a46b2d____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _DXGKCALLONEXIT__lambda_b3b73720c9a5b94f1e3275d94b86d9de____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _DXGKCALLONEXIT__lambda_d63c6bf95140f8fcb5646e9cb4f63db9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     DpiAcpiIsLidOpen
 *     DpiDxgkDdiDisplayMuxPostSwitchToPhase1
 *     DpiDxgkDdiDisplayMuxPreSwitchAway
 *     DpiDxgkDdiDisplayMuxPreSwitchAwayGetPrivateData
 *     DpiDxgkDdiDisplayMuxPreSwitchTo
 *     DpiDxgkDdiDisplayMuxSetInternalPanelInfo
 *     DpiGetIntegratedEdidSizeForDisplayMuxTarget
 *     DpiQueryIntegratedDescriptorWrapper
 *     DpiSetIntegratedEdidSizeForDisplayMuxTarget
 *     McTemplateK0pqq_EtwWriteTransfer
 *     memset
 */

void __fastcall DISPLAY_MUX_SWITCH_OPERATION::PerformSwitch(
        DISPLAY_MUX_SWITCH_OPERATION *this,
        struct _D3DKMT_DISPLAYMUX_SWITCH_STATUS *a2,
        int *a3)
{
  void *v4; // r14
  char v5; // r15
  struct _LUID *v6; // r12
  bool v7; // zf
  __int64 v8; // r13
  _KMUTANT *v9; // rbx
  char v10; // al
  __int64 v11; // rbx
  int v12; // eax
  _QWORD *v13; // rdx
  unsigned int v14; // edx
  unsigned int v15; // r8d
  int v16; // eax
  char v17; // bl
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rbx
  ULONG v21; // edi
  POHANDLE v22; // rcx
  __int64 v23; // r8
  POHANDLE v24; // rcx
  __int64 v25; // r8
  ULONG v26; // edi
  __int64 v27; // rbx
  __int64 v28; // rbx
  __int64 v29; // rdx
  char *v30; // r8
  int v31; // eax
  _QWORD *v32; // rdx
  unsigned int v33; // edx
  int v34; // eax
  char *v35; // r8
  ULONG v36; // edi
  __int64 v37; // rbx
  POHANDLE v38; // rcx
  POHANDLE v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rbx
  ULONG v42; // edi
  __int64 v43; // rbx
  ULONG v44; // edi
  POHANDLE v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  ULONG v49; // edi
  __int64 v50; // rbx
  POHANDLE v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // r8
  bool v54; // zf
  __int64 v55; // r13
  __int64 v56; // r12
  __int64 v57; // r14
  __int64 v58; // rbx
  __int64 v59; // rax
  unsigned int v60; // edx
  __int64 v61; // r9
  unsigned int v62; // r8d
  __int64 v63; // rcx
  DISPLAY_MUX_MGR *v64; // rcx
  __int64 v65; // r14
  __int64 v66; // rdi
  char v67; // al
  __int64 v68; // rdx
  __int64 v69; // rdx
  __int64 v70; // r8
  __int64 v71; // rdx
  __int64 v72; // r8
  __int64 v73; // rdx
  __int64 v74; // r8
  __int64 v75; // rdx
  __int64 v76; // r8
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  __int64 v78; // [rsp+28h] [rbp-D8h]
  char v79[4]; // [rsp+30h] [rbp-D0h] BYREF
  int AdapterAndAcquire; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int8 v81[2]; // [rsp+38h] [rbp-C8h] BYREF
  char v82; // [rsp+3Ch] [rbp-C4h]
  _QWORD *v83; // [rsp+40h] [rbp-C0h] BYREF
  char v84; // [rsp+48h] [rbp-B8h]
  char *v85; // [rsp+50h] [rbp-B0h] BYREF
  char v86; // [rsp+58h] [rbp-A8h]
  DISPLAY_MUX_SWITCH_OPERATION *v87; // [rsp+60h] [rbp-A0h] BYREF
  char v88; // [rsp+68h] [rbp-98h]
  __int64 v89; // [rsp+70h] [rbp-90h] BYREF
  int v90; // [rsp+78h] [rbp-88h]
  ULONG Component; // [rsp+7Ch] [rbp-84h]
  __int128 v92; // [rsp+80h] [rbp-80h]
  char v93; // [rsp+90h] [rbp-70h]
  unsigned int v94; // [rsp+98h] [rbp-68h] BYREF
  __int64 v95; // [rsp+A0h] [rbp-60h] BYREF
  int v96; // [rsp+A8h] [rbp-58h]
  ULONG v97; // [rsp+ACh] [rbp-54h]
  __int128 v98; // [rsp+B0h] [rbp-50h]
  char v99; // [rsp+C0h] [rbp-40h]
  _QWORD v100[3]; // [rsp+C8h] [rbp-38h] BYREF
  char v101; // [rsp+E0h] [rbp-20h]
  struct _DEVICE_OBJECT *v102; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v103; // [rsp+F0h] [rbp-10h]
  int v104; // [rsp+108h] [rbp+8h]
  unsigned int v105; // [rsp+118h] [rbp+18h]
  DISPLAY_MUX_SWITCH_OPERATION *v106; // [rsp+120h] [rbp+20h] BYREF
  struct _DEVICE_OBJECT **v107; // [rsp+128h] [rbp+28h]
  char v108; // [rsp+130h] [rbp+30h]
  int v109; // [rsp+138h] [rbp+38h]
  __int64 v110; // [rsp+140h] [rbp+40h] BYREF
  int v111; // [rsp+148h] [rbp+48h]
  PVOID v112; // [rsp+150h] [rbp+50h] BYREF
  _OWORD *v113; // [rsp+158h] [rbp+58h]
  int *v114; // [rsp+160h] [rbp+60h]
  _OWORD v115[15]; // [rsp+168h] [rbp+68h] BYREF
  unsigned __int8 v116[224]; // [rsp+260h] [rbp+160h] BYREF
  struct _D3DKMT_DISPLAYMUX_SWITCH_STATUS *v117; // [rsp+398h] [rbp+298h] BYREF

  v117 = a2;
  v114 = a3;
  AdapterAndAcquire = 0;
  v112 = 0LL;
  v94 = 0;
  v4 = 0LL;
  v115[0] = 0LL;
  MINIPORT_LIST_AUTO_LOCK::MINIPORT_LIST_AUTO_LOCK((MINIPORT_LIST_AUTO_LOCK *)v79);
  v5 = byte_14016B5B9;
  v6 = (struct _LUID *)((char *)this + 68);
  v85 = 0LL;
  v86 = 0;
  AdapterAndAcquire = AUTO_REMOVE_LOCK::FindAdapterAndAcquire((PVOID *)&v85, (struct _LUID *)((char *)this + 68));
  if ( CheckFailed(AdapterAndAcquire, 1044, (__int64)this + 92, 0x266u) )
  {
    goto LABEL_2;
  }
  v83 = 0LL;
  v84 = 0;
  AdapterAndAcquire = AUTO_REMOVE_LOCK::FindAdapterAndAcquire((PVOID *)&v83, (struct _LUID *)this + 10);
  if ( CheckFailed(AdapterAndAcquire, 1045, (__int64)this + 92, 0x26Eu) )
  {
    AUTO_REMOVE_LOCK::Release((PVOID *)&v83);
LABEL_2:
    AUTO_REMOVE_LOCK::Release((PVOID *)&v85);
    v7 = v79[0] == 0;
    goto LABEL_62;
  }
  v87 = this;
  v95 = 0LL;
  v97 = -1;
  Component = -1;
  v88 = 1;
  v96 = 0;
  v98 = 0LL;
  v99 = 0;
  v89 = 0LL;
  v90 = 0;
  v92 = 0LL;
  v93 = 0;
  DISPLAY_MUX_MGR::SetDisableProcessingDisplayBatchesStatus(qword_14016B518, 1u);
  v100[1] = this;
  v100[0] = &AdapterAndAcquire;
  v101 = 1;
  v100[2] = &v117;
  v109 = 0;
  *(_WORD *)v81 = 0;
  memset((char *)&v115[1] + 8, 0, 0xD1uLL);
  v8 = (__int64)v85;
  v9 = (_KMUTANT *)(v85 + 4544);
  KeWaitForSingleObject(v85 + 4544, Executive, 0, 0, 0LL);
  v7 = *(_WORD *)(v8 + 4818) == 3;
  v105 = *(_DWORD *)(v8 + 4536);
  v10 = BYTE8(v115[1]);
  if ( v7 )
  {
    v10 = 1;
  }
  BYTE8(v115[1]) = v10;
  KeReleaseMutex(v9, 0);
  CInterfaceCallContext::CInterfaceCallContext((__int64)&v102, (__int64)v83);
  if ( CheckFailed(v104, 1028, (__int64)this + 92, 0x2AEu) )
  {
    goto LABEL_14;
  }
  v11 = v103;
  if ( !*(_BYTE *)(v103 + 6449) )
  {
    memset(v116, 0, 0xD1uLL);
    if ( !DISPLAY_MUX_MGR::GetInternalPanelInfo(
            qword_14016B518,
            (struct _DXGK_DISPLAYMUX_SET_INTERNAL_PANEL_INFO *)v116) )
    {
      CheckFailed(-1073741823, 1051, (__int64)this + 92, 0x2C5u);
      goto LABEL_14;
    }
    AdapterAndAcquire = DpiDxgkDdiDisplayMuxSetInternalPanelInfo(v11, *((_DWORD *)this + 22), v116);
    if ( CheckFailed(v104, 1049, (__int64)this + 92, 0x2BCu) )
    {
LABEL_14:
      CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)&v102);
      DXGKCALLONEXIT__lambda_d63c6bf95140f8fcb5646e9cb4f63db9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v100);
      DXGKCALLONEXIT__lambda_8e64b2d4059ca463867f9c5833a46b2d____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)&v87);
      AUTO_REMOVE_LOCK::Release((PVOID *)&v83);
      AUTO_REMOVE_LOCK::Release((PVOID *)&v85);
      v7 = v79[0] == 0;
      goto LABEL_62;
    }
    *(_BYTE *)(v11 + 6449) = 1;
  }
  if ( CheckForMdmFaultOrDelayInjection(4, 1027, (__int64)this + 92) )
  {
    goto LABEL_14;
  }
  v12 = *((_DWORD *)this + 22);
  v13 = *(_QWORD **)(v11 + 4032);
  v110 = *((_QWORD *)this + 10);
  v111 = v12;
  TARGET_POWER_REFERENCE::TakePowerReference((__int64)&v89, v13, (__int64)&v110);
  v14 = *((_DWORD *)this + 22);
  v15 = v105;
  *(_QWORD *)((char *)this + 20) = *((_QWORD *)this + 10);
  *((_DWORD *)this + 7) = v14;
  v16 = DpiDxgkDdiDisplayMuxPreSwitchTo(v11, v14, v15);
  if ( v16 >= 0 )
  {
    *((_DWORD *)this + 1) = 2;
  }
  AdapterAndAcquire = v16;
  if ( CheckFailed(v16, 1027, (__int64)this + 92, 0x2D5u) )
  {
    CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)&v102);
    goto LABEL_25;
  }
  v17 = *(_BYTE *)(v11 + 6448);
  v82 = v17;
  CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)&v102);
  if ( !v17 )
  {
    if ( BYTE8(v115[1])
      && ((AdapterAndAcquire = DpiBrightness3GetCaps(
                                 *(_QWORD **)(v8 + 24),
                                 *((_DWORD *)this + 19),
                                 (struct _DXGK_BRIGHTNESS_CAPS *)((char *)&v115[1] + 9)),
           CheckFailed(AdapterAndAcquire, 1046, (__int64)this + 92, 0x2E8u))
       || (AdapterAndAcquire = DpiBrightness3GetNitRanges(
                                 *(_QWORD **)(v8 + 24),
                                 *((_DWORD *)this + 19),
                                 (struct _DXGK_BRIGHTNESS_GET_NIT_RANGES_OUT *)((char *)&v115[1] + 13)),
           CheckFailed(AdapterAndAcquire, 1047, (__int64)this + 92, 0x2EEu)))
      || (AdapterAndAcquire = DpiGetIntegratedEdidSizeForDisplayMuxTarget(
                                *(_QWORD *)(v8 + 24),
                                *((_DWORD *)this + 19),
                                v81),
          CheckFailed(AdapterAndAcquire, 1047, (__int64)this + 92, 0x2F6u)) )
    {
LABEL_25:
      DXGKCALLONEXIT__lambda_d63c6bf95140f8fcb5646e9cb4f63db9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v100);
      if ( v93 )
      {
        v20 = v92;
        v21 = Component;
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
        {
          LODWORD(Timeout) = Component;
          McTemplateK0pqq_EtwWriteTransfer(v18, &Dxgk_ReportPowerComponentState, v19, (_QWORD)v92, Timeout, 0);
        }
        v22 = *(POHANDLE *)(v20 + 3344);
        if ( v22 )
        {
          PoFxIdleComponent(v22, v21, 0);
        }
      }
      goto LABEL_61;
    }
    v109 = *(unsigned __int16 *)v81;
  }
  CInterfaceCallContext::CInterfaceCallContext((__int64)&v102, v8);
  if ( CheckFailed(v104, 1029, (__int64)this + 92, 0x300u) )
  {
    goto LABEL_34;
  }
  v28 = v103;
  v29 = *((unsigned int *)this + 19);
  LOBYTE(v23) = 1;
  v81[0] = 0;
  AdapterAndAcquire = MonitorIsMonitorConnected(*(_QWORD **)(v103 + 4032), v29, v23, v81);
  if ( CheckFailed(AdapterAndAcquire, 1025, (__int64)this + 92, 0x308u) )
  {
    goto LABEL_34;
  }
  v30 = (char *)this + 92;
  if ( !v81[0] )
  {
    CheckFailed(-1073741275, 1026, (__int64)v30, 0x30Eu);
LABEL_34:
    CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)&v102);
    DXGKCALLONEXIT__lambda_d63c6bf95140f8fcb5646e9cb4f63db9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v100);
    if ( !v93 )
    {
LABEL_61:
      DXGKCALLONEXIT__lambda_8e64b2d4059ca463867f9c5833a46b2d____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)&v87);
      AUTO_REMOVE_LOCK::Release((PVOID *)&v83);
      AUTO_REMOVE_LOCK::Release((PVOID *)&v85);
      v7 = v79[0] == 0;
LABEL_62:
      if ( !v7 )
      {
        ReleaseMiniportListMutex();
      }
      return;
    }
    v26 = Component;
    v27 = v92;
LABEL_56:
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      LODWORD(v78) = 0;
      LODWORD(Timeout) = v26;
      McTemplateK0pqq_EtwWriteTransfer((__int64)v24, &Dxgk_ReportPowerComponentState, v25, v27, Timeout, v78);
    }
    v38 = *(POHANDLE *)(v27 + 3344);
    if ( v38 )
    {
      PoFxIdleComponent(v38, v26, 0);
    }
    goto LABEL_61;
  }
  if ( CheckForMdmFaultOrDelayInjection(5, 1030, (__int64)v30) )
  {
    goto LABEL_34;
  }
  v31 = *((_DWORD *)this + 19);
  v32 = *(_QWORD **)(v28 + 4032);
  v110 = *(_QWORD *)((char *)this + 68);
  v111 = v31;
  TARGET_POWER_REFERENCE::TakePowerReference((__int64)&v95, v32, (__int64)&v110);
  AdapterAndAcquire = DISPLAY_MUX_MGR::SetDisableQueryConnectionDdiStatus(qword_14016B518, *v6, 1);
  if ( CheckFailed(AdapterAndAcquire, 1030, (__int64)this + 92, 0x31Fu) )
  {
LABEL_48:
    CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)&v102);
    DXGKCALLONEXIT__lambda_d63c6bf95140f8fcb5646e9cb4f63db9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v100);
    if ( v93 )
    {
      v36 = Component;
      v37 = v92;
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
      {
        LODWORD(Timeout) = Component;
        McTemplateK0pqq_EtwWriteTransfer((__int64)v24, &Dxgk_ReportPowerComponentState, v25, (_QWORD)v92, Timeout, 0);
      }
      v24 = *(POHANDLE *)(v37 + 3344);
      if ( v24 )
      {
        PoFxIdleComponent(v24, v36, 0);
      }
    }
    if ( !v99 )
    {
      goto LABEL_61;
    }
    v26 = v97;
    v27 = v98;
    goto LABEL_56;
  }
  v106 = this;
  LOBYTE(v107) = 1;
  if ( CheckForMdmFaultOrDelayInjection(6, 1031, (__int64)this + 92) )
  {
    goto LABEL_47;
  }
  v33 = *((_DWORD *)this + 19);
  *((_QWORD *)this + 1) = *(_QWORD *)((char *)this + 68);
  *((_DWORD *)this + 4) = v33;
  v34 = DpiDxgkDdiDisplayMuxPreSwitchAway(v28, v33, &v94);
  if ( v34 >= 0 )
  {
    *(_DWORD *)this = 2;
  }
  AdapterAndAcquire = v34;
  if ( CheckFailed(v34, 1031, (__int64)this + 92, 0x330u) )
  {
LABEL_47:
    DXGKCALLONEXIT__lambda_b3b73720c9a5b94f1e3275d94b86d9de____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT(&v106);
    goto LABEL_48;
  }
  DISPLAY_MUX_MGR::SetAdapterAllowedToReportDisplayMuxHpd(
    qword_14016B518,
    (DISPLAY_MUX_SWITCH_OPERATION *)((char *)this + 68));
  v35 = (char *)this + 92;
  if ( v94 > 0x100000 )
  {
    CheckFailed(-1073741306, 1032, (__int64)v35, 0x33Bu);
    goto LABEL_47;
  }
  if ( CheckForMdmFaultOrDelayInjection(7, 1034, (__int64)v35) )
  {
    goto LABEL_47;
  }
  if ( v94 )
  {
    v112 = operator new[](v94, 0x4B677844u, POOL_FLAG_PAGED);
    v4 = v112;
    if ( !v112 )
    {
      CheckFailed(-1073741801, 1033, (__int64)this + 92, 0x34Cu);
LABEL_68:
      DXGKCALLONEXIT__lambda_b3b73720c9a5b94f1e3275d94b86d9de____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT(&v106);
      CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)&v102);
      DXGKCALLONEXIT__lambda_d63c6bf95140f8fcb5646e9cb4f63db9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v100);
      if ( v93 )
      {
        v41 = v92;
        v42 = Component;
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
        {
          LODWORD(Timeout) = Component;
          McTemplateK0pqq_EtwWriteTransfer((__int64)v39, &Dxgk_ReportPowerComponentState, v40, (_QWORD)v92, Timeout, 0);
        }
        v39 = *(POHANDLE *)(v41 + 3344);
        if ( v39 )
        {
          PoFxIdleComponent(v39, v42, 0);
        }
      }
      if ( v99 )
      {
        v43 = v98;
        v44 = v97;
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
        {
          LODWORD(v78) = 0;
          LODWORD(Timeout) = v97;
          McTemplateK0pqq_EtwWriteTransfer(
            (__int64)v39,
            &Dxgk_ReportPowerComponentState,
            v40,
            (_QWORD)v98,
            Timeout,
            v78);
        }
        v45 = *(POHANDLE *)(v43 + 3344);
        if ( v45 )
        {
          PoFxIdleComponent(v45, v44, 0);
        }
      }
      DXGKCALLONEXIT__lambda_8e64b2d4059ca463867f9c5833a46b2d____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)&v87);
      AUTO_REMOVE_LOCK::Release((PVOID *)&v83);
      AUTO_REMOVE_LOCK::Release((PVOID *)&v85);
      if ( v79[0] )
      {
        ReleaseMiniportListMutex();
      }
      if ( v4 )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v4);
      }
      return;
    }
    AdapterAndAcquire = DpiDxgkDdiDisplayMuxPreSwitchAwayGetPrivateData(
                          v28,
                          *((_DWORD *)this + 19),
                          v94,
                          (__int64)v112,
                          (__int64)v115);
    if ( CheckFailed(AdapterAndAcquire, 1034, (__int64)this + 92, 0x356u) )
    {
      goto LABEL_68;
    }
    v110 = (__int64)v4;
    v113 = v115;
  }
  else
  {
    v113 = 0LL;
    v110 = 0LL;
  }
  if ( CheckForMdmFaultOrDelayInjection(8, 1035, (__int64)this + 92) )
  {
    goto LABEL_68;
  }
  AdapterAndAcquire = DISPLAY_MUX_MGR::SwitchMux(
                        qword_14016B518,
                        *(struct _LUID *)((char *)this + 80),
                        *((_DWORD *)this + 22));
  if ( CheckFailed(AdapterAndAcquire, 1035, (__int64)this + 92, 0x366u) )
  {
    goto LABEL_68;
  }
  if ( !*(_BYTE *)(v28 + 2716) )
  {
    qword_14016B1F8 = v83[3];
  }
  if ( CheckForMdmFaultOrDelayInjection(9, 1037, (__int64)this + 92) )
  {
    goto LABEL_68;
  }
  AdapterAndAcquire = DISPLAY_MUX_MGR::SetDisableQueryConnectionDdiStatus(qword_14016B518, *v6, 0);
  if ( CheckFailed(AdapterAndAcquire, 1037, (__int64)this + 92, 0x379u) )
  {
    goto LABEL_68;
  }
  DXGKCALLONEXIT__lambda_b3b73720c9a5b94f1e3275d94b86d9de____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT(&v106);
  if ( CheckForMdmFaultOrDelayInjection(10, 1038, (__int64)this + 92) )
  {
    CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)&v102);
    DXGKCALLONEXIT__lambda_d63c6bf95140f8fcb5646e9cb4f63db9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v100);
    if ( v93 )
    {
      v49 = Component;
      v50 = v92;
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
      {
        LODWORD(Timeout) = Component;
        McTemplateK0pqq_EtwWriteTransfer(v47, &Dxgk_ReportPowerComponentState, v48, (_QWORD)v92, Timeout, 0);
      }
      v51 = *(POHANDLE *)(v50 + 3344);
      if ( v51 )
      {
        PoFxIdleComponent(v51, v49, 0);
      }
    }
  }
  else
  {
    AdapterAndAcquire = QueryConnectionChanges(
                          v102,
                          *(struct _LUID *)((char *)this + 68),
                          (struct _GUID *)((char *)this + 92),
                          (struct _GUID *)((char *)this + 108));
    DISPLAY_MUX_MGR::SetAdapterAllowedToReportDisplayMuxHpd(qword_14016B518, 0LL);
    if ( !CheckFailed(AdapterAndAcquire, 1038, (__int64)this + 92, 0x388u) )
    {
      v55 = *((unsigned int *)qword_14016B518 + 32);
      v56 = *((unsigned int *)qword_14016B518 + 29);
      v57 = *((unsigned int *)qword_14016B518 + 31);
      v58 = *((unsigned int *)qword_14016B518 + 33);
      v105 = *((_DWORD *)qword_14016B518 + 30);
      if ( (_DWORD)v55 )
      {
        v5 |= (unsigned __int8)((__int64 (*)(void))DpiAcpiIsLidOpen)() == 0;
        if ( v5 )
        {
          WdLogSingleEntry1(2LL, (unsigned int)v55);
          WdLogGlobalForLineNumber = 927;
        }
        else
        {
          WdLogSingleEntry5(0LL, 484LL, 52LL, 2LL, (unsigned int)v55, 0LL);
          WdLogGlobalForLineNumber = 923;
        }
      }
      if ( (_DWORD)v58 != 1 )
      {
        v5 |= (unsigned __int8)((__int64 (*)(void))DpiAcpiIsLidOpen)() == 0;
        if ( v5 )
        {
          WdLogSingleEntry1(2LL, v58);
          WdLogGlobalForLineNumber = 958;
        }
        else if ( (_DWORD)v58 )
        {
          WdLogSingleEntry5(0LL, 484LL, 52LL, 3LL, v58, 0LL);
          WdLogGlobalForLineNumber = 953;
        }
        else
        {
          WdLogSingleEntry5(0LL, 484LL, 52LL, 3LL, 0LL, 0LL);
          WdLogGlobalForLineNumber = 946;
        }
      }
      if ( *((_DWORD *)this + 17) != (_DWORD)v56
        || *((_DWORD *)this + 18) != v105
        || *((_DWORD *)this + 19) != (_DWORD)v57 )
      {
        v5 |= (unsigned __int8)((__int64 (*)(void))DpiAcpiIsLidOpen)() == 0;
        if ( v5 )
        {
          WdLogSingleEntry2(2LL, v56, v57);
          WdLogGlobalForLineNumber = 982;
        }
        else
        {
          WdLogSingleEntry5(0LL, 484LL, 52LL, 4LL, v56, v57);
          WdLogGlobalForLineNumber = 976;
        }
      }
      CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)&v102);
      CInterfaceCallContext::CInterfaceCallContext((__int64)&v102, (__int64)v83);
      if ( !CheckFailed(v104, 1039, (__int64)this + 92, 0x3DFu)
        && !CheckForMdmFaultOrDelayInjection(11, 1040, (__int64)this + 92) )
      {
        if ( v82
          || (AdapterAndAcquire = DpiSetIntegratedEdidSizeForDisplayMuxTarget(
                                    (__int64)v102,
                                    *((_DWORD *)this + 22),
                                    v109),
              !CheckFailed(v104, 1050, (__int64)this + 92, 0x3EEu)) )
        {
          if ( !CheckForMdmFaultOrDelayInjection(12, 1041, (__int64)this + 92) )
          {
            v59 = (__int64)v113;
            v60 = *((_DWORD *)this + 22);
            v61 = v110;
            v62 = v94;
            v63 = v103;
            *((_BYTE *)this + 32) = 1;
            AdapterAndAcquire = DpiDxgkDdiDisplayMuxPostSwitchToPhase1(v63, v60, v62, v61, v59);
            if ( !CheckFailed(AdapterAndAcquire, 1041, (__int64)this + 92, 0x400u) )
            {
              v107 = &v102;
              v106 = this;
              v108 = 1;
              AdapterAndAcquire = DpiQueryIntegratedDescriptorWrapper((__int64)v102);
              if ( CheckFailed(AdapterAndAcquire, 1040, (__int64)this + 92, 0x41Au)
                || CheckForMdmFaultOrDelayInjection(13, 1042, (__int64)this + 92) )
              {
                DXGKCALLONEXIT__lambda_81c4496798e6cbc83c2bde0911ff3b32____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)&v106);
              }
              else
              {
                DXGKCALLONEXIT__lambda_81c4496798e6cbc83c2bde0911ff3b32____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)&v106);
                DISPLAY_MUX_MGR::SetAdapterAllowedToReportDisplayMuxHpd(
                  qword_14016B518,
                  (DISPLAY_MUX_SWITCH_OPERATION *)((char *)this + 80));
                AdapterAndAcquire = QueryConnectionChanges(
                                      v102,
                                      *(struct _LUID *)((char *)this + 80),
                                      (struct _GUID *)((char *)this + 92),
                                      (struct _GUID *)((char *)this + 108));
                DISPLAY_MUX_MGR::SetAdapterAllowedToReportDisplayMuxHpd(qword_14016B518, 0LL);
                if ( !CheckFailed(AdapterAndAcquire, 1042, (__int64)this + 92, 0x42Cu) )
                {
                  v64 = qword_14016B518;
                  v65 = *((unsigned int *)qword_14016B518 + 32);
                  v66 = *((unsigned int *)qword_14016B518 + 33);
                  if ( *((_DWORD *)this + 20) != *((_DWORD *)qword_14016B518 + 29)
                    || *((_DWORD *)this + 21) != *((_DWORD *)qword_14016B518 + 30)
                    || *((_DWORD *)this + 22) != *((_DWORD *)qword_14016B518 + 31) )
                  {
                    v67 = ((__int64 (*)(void))DpiAcpiIsLidOpen)();
                    v68 = *((unsigned int *)this + 20);
                    v5 |= v67 == 0;
                    if ( v5 )
                    {
                      WdLogSingleEntry2(2LL, v68, *((unsigned int *)this + 22));
                      WdLogGlobalForLineNumber = 1097;
                    }
                    else
                    {
                      WdLogSingleEntry5(0LL, 484LL, 52LL, 1LL, v68, *((unsigned int *)this + 22));
                      WdLogGlobalForLineNumber = 1091;
                    }
                  }
                  if ( (_DWORD)v66 == (_DWORD)v58 )
                  {
                    if ( (_DWORD)v65 != (_DWORD)v55 + 1 )
                    {
                      if ( (unsigned __int8)v5 | ((unsigned __int8)DpiAcpiIsLidOpen(v64, v65, v55) == 0) )
                      {
                        WdLogSingleEntry2(2LL, v69, v70);
                        WdLogGlobalForLineNumber = 1122;
                      }
                      else
                      {
                        WdLogSingleEntry5(0LL, 484LL, 52LL, 5LL, v55, v69);
                        WdLogGlobalForLineNumber = 1116;
                      }
                    }
                    *v114 = 1;
                  }
                  else if ( (_DWORD)v65 == (_DWORD)v55 )
                  {
                    if ( (_DWORD)v66 != (_DWORD)v58 + 1 )
                    {
                      if ( (unsigned __int8)v5 | ((unsigned __int8)DpiAcpiIsLidOpen(v64, v66, v58) == 0) )
                      {
                        WdLogSingleEntry2(2LL, v71, v72);
                        WdLogGlobalForLineNumber = 1149;
                      }
                      else
                      {
                        WdLogSingleEntry5(0LL, 484LL, 52LL, 6LL, v58, v71);
                        WdLogGlobalForLineNumber = 1143;
                      }
                    }
                    *v114 = 0;
                  }
                  else if ( (unsigned __int8)v5 | ((unsigned __int8)((__int64 (*)(void))DpiAcpiIsLidOpen)() == 0) )
                  {
                    WdLogSingleEntry0(2LL);
                    WdLogGlobalForLineNumber = 1170;
                  }
                  else
                  {
                    WdLogSingleEntry5(0LL, 484LL, 52LL, 7LL, 0LL, 0LL);
                    WdLogGlobalForLineNumber = 1166;
                  }
                }
              }
            }
          }
        }
      }
      CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)&v102);
      DXGKCALLONEXIT__lambda_d63c6bf95140f8fcb5646e9cb4f63db9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v100);
      TARGET_POWER_REFERENCE::ReleaseReference((TARGET_POWER_REFERENCE *)&v89, v73, v74);
      TARGET_POWER_REFERENCE::ReleaseReference((TARGET_POWER_REFERENCE *)&v95, v75, v76);
      DXGKCALLONEXIT__lambda_8e64b2d4059ca463867f9c5833a46b2d____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)&v87);
      AUTO_REMOVE_LOCK::Release((PVOID *)&v83);
      AUTO_REMOVE_LOCK::Release((PVOID *)&v85);
      v54 = v79[0] == 0;
      goto LABEL_151;
    }
    CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)&v102);
    DXGKCALLONEXIT__lambda_d63c6bf95140f8fcb5646e9cb4f63db9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v100);
    TARGET_POWER_REFERENCE::ReleaseReference((TARGET_POWER_REFERENCE *)&v89, v52, v53);
  }
  TARGET_POWER_REFERENCE::ReleaseReference((TARGET_POWER_REFERENCE *)&v95, v46, v48);
  DXGKCALLONEXIT__lambda_8e64b2d4059ca463867f9c5833a46b2d____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)&v87);
  AUTO_REMOVE_LOCK::Release((PVOID *)&v83);
  AUTO_REMOVE_LOCK::Release((PVOID *)&v85);
  v54 = v79[0] == 0;
LABEL_151:
  if ( !v54 )
  {
    ReleaseMiniportListMutex();
  }
  wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
    &v112,
    0LL);
}
