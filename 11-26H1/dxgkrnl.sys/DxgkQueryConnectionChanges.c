/*
 * XREFs of DxgkQueryConnectionChanges
 * Callers:
 *     ?QueryConnectionChanges@@YAJPEAU_DEVICE_OBJECT@@U_LUID@@PEAU_GUID@@2@Z
 *     DpiDxgkDdiDisplayDetectControl
 *     DpiFdoHandleDisplayDetectControl
 *     DpiIndicateConnectorChangeWorkItem
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3444@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DmmPowerOnOffTargetsFromSourceIfNecessary@@YAJQEAXEPEAU_DMM_SET_TIMING_RESULT@@@Z
 *     ?DmmProcessHPDFiltering@@YA?AW4_DMM_HPD_FILTER_RESULT@@PEAXPEAU_DXGK_CONNECTION_CHANGE@@AEAU_DMM_HPD_FILTER_INFO@@EPEAU_GUID@@@Z
 *     ?DmmUpdateHPDFilteringTelemetry@@YAXPEAXAEAU_DMM_HPD_FILTER_INFO@@PEAU_GUID@@IE@Z
 *     ?DmmUpdateTargetLinkTrainingState@@YAJPEAXPEAU_DXGK_CONNECTION_CHANGE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?GetDisableQueryConnectionDdiStatus@DISPLAY_MUX_MGR@@QEAA_NU_LUID@@@Z
 *     ?MonitorQuerySkippedRemovalState@@YAJPEAXIPEAE@Z
 *     ?MonitorRebuildMonitorModeListCache@@YAJPEAXIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?ReportMdmConnectionChange@DISPLAY_MUX_MGR@@QEAAXU_LUID@@IPEBU_DXGKARG_QUERYCONNECTIONCHANGE@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiDxgkDdiQueryConnectionChange
 *     DpiEnableD3Requests
 *     DpiFdoGetChildDescriptor
 *     DpiFdoHandleTargetConnectionState
 *     DpiPdoHandleChildConnectionChange
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkEndDisplayCalloutBatch
 *     DxgkInvalidateVidPnDisplayModeListCache
 *     DxgkIsAdapterCoreSyncAcquired
 *     DxgkStartDisplayCalloutBatch
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DxgkQueryConnectionChanges(
        struct _DEVICE_OBJECT *a1,
        char a2,
        unsigned __int8 a3,
        char a4,
        BOOLEAN a5,
        char a6)
{
  char *DeviceExtension; // rbx
  char v8; // r13
  _DEVICE_OBJECT *v10; // rdi
  __int64 v11; // rdx
  __int64 result; // rax
  _ERESOURCE *v13; // rcx
  bool v14; // zf
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v15; // r14
  char *v16; // rdi
  char *v17; // rdx
  char *v18; // rax
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v19; // r8d
  int v20; // eax
  KSPIN_LOCK *v21; // r15
  int v22; // eax
  __int64 v23; // rdx
  const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *v24; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v25; // r13
  __int64 v26; // rdx
  int v27; // r14d
  int v28; // esi
  _QWORD *ChildDescriptor; // rax
  char v30; // r10d^3
  _DWORD *v31; // r12
  char v32; // si
  __int64 v33; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v34; // r12
  char *v35; // rsi
  _DEVICE_OBJECT *v36; // r13
  unsigned int v37; // edx
  char *v38; // r15
  int v39; // eax
  unsigned int v40; // ecx
  __int64 v41; // rax
  __int64 v42; // rdx
  struct _DXGK_CONNECTION_USB4_INFO *v43; // r15
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  int v47; // r10d
  char v48; // cl
  int v49; // eax
  int updated; // eax
  int v51; // eax
  int v52; // eax
  unsigned __int8 v53; // [rsp+60h] [rbp-A0h] BYREF
  bool v54; // [rsp+61h] [rbp-9Fh] BYREF
  char v55; // [rsp+62h] [rbp-9Eh]
  char v56; // [rsp+63h] [rbp-9Dh]
  _BYTE v57[8]; // [rsp+68h] [rbp-98h] BYREF
  struct _GUID *v58; // [rsp+70h] [rbp-90h]
  struct _DEVICE_OBJECT *v59; // [rsp+78h] [rbp-88h]
  int v60; // [rsp+80h] [rbp-80h] BYREF
  int v61; // [rsp+84h] [rbp-7Ch] BYREF
  int v62; // [rsp+88h] [rbp-78h] BYREF
  int v63; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v64; // [rsp+90h] [rbp-70h] BYREF
  __int64 v65; // [rsp+98h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v67[64]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v68; // [rsp+100h] [rbp+0h]
  _OWORD v69[3]; // [rsp+110h] [rbp+10h] BYREF

  DeviceExtension = (char *)a1->DeviceExtension;
  v53 = a3;
  v59 = a1;
  v54 = 0;
  v8 = a3;
  v10 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !DeviceExtension || *((_DWORD *)DeviceExtension + 4) != 1953656900 || *((_DWORD *)DeviceExtension + 5) != 2 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 19479;
    return result;
  }
  if ( DISPLAY_MUX_MGR::GetDisableQueryConnectionDdiStatus(qword_14016B518, *(struct _LUID *)(DeviceExtension + 2696)) )
  {
    WdLogSingleEntry1(3LL, 0LL);
    v11 = *((_QWORD *)DeviceExtension + 737);
    WdLogGlobalForLineNumber = 19488;
    memset(&v67[8], 0, 40);
    v68 = *((_QWORD *)DeviceExtension + 337);
    *(_QWORD *)v67 = 0x480000001ELL;
    *(_QWORD *)&v67[48] = 136LL;
    *(_QWORD *)&v67[56] = 0LL;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v67, v11);
    return 0LL;
  }
  v13 = (_ERESOURCE *)*((_QWORD *)DeviceExtension + 21);
  v56 = 0;
  if ( !ExIsResourceAcquiredSharedLite(v13) )
  {
    KeEnterCriticalRegion();
    if ( DeviceExtension[484] )
    {
      DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
    }
    ExAcquireResourceSharedLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite((PERESOURCE)(DeviceExtension + 3440), 1u);
    v56 = 1;
  }
  if ( (unsigned int)(*((_DWORD *)DeviceExtension + 59) - 1) > 1
    || *((_DWORD *)DeviceExtension + 1030) == 1
    || *((_DWORD *)DeviceExtension + 71) != 1 )
  {
    KeSetEvent((PRKEVENT)(DeviceExtension + 3664), 0, 0);
    LODWORD(v10) = -1073741661;
    WdLogSingleEntry1(3LL, -1073741661LL);
    WdLogGlobalForLineNumber = 19530;
    goto LABEL_103;
  }
  v14 = (DeviceExtension[4040] & 1) == 0;
  v55 = 0;
  if ( !v14 )
  {
    if ( !DxgkIsAdapterCoreSyncAcquired(*((DXGADAPTER **)DeviceExtension + 504), 2) )
    {
      LODWORD(v10) = DpiAcquireCoreSyncAccessSafe(v10, 1);
      if ( (int)v10 < 0 )
      {
        KeSetEvent((PRKEVENT)(DeviceExtension + 3664), 0, 0);
        WdLogSingleEntry1(2LL, (int)v10);
        WdLogGlobalForLineNumber = 19555;
        goto LABEL_103;
      }
      v55 = 1;
    }
    DxgkStartDisplayCalloutBatch(*((_QWORD *)DeviceExtension + 504));
  }
  if ( a2 && (DeviceExtension[4041] & 8) != 0 )
  {
    v57[0] = 0;
    CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v57, 0LL, 0x3Cu, 0);
    v15 = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v58;
    v16 = (char *)*((_QWORD *)DeviceExtension + 450);
    while ( v16 != DeviceExtension + 3600 )
    {
      v17 = v16;
      v18 = v16;
      v16 = *(char **)v16;
      if ( *((_DWORD *)v17 - 4) == 1 )
      {
        v19 = *((_DWORD *)v18 - 8) == 1 ? *((_DWORD *)v17 - 7) : D3DKMDT_VOT_UNINITIALIZED;
        v20 = DpiPdoHandleChildConnectionChange(
                *((_QWORD *)DeviceExtension + 3),
                *((_DWORD *)v17 - 2),
                v19,
                1u,
                a4,
                v8,
                a5,
                1,
                0LL,
                &v54,
                v15);
        if ( v20 < 0 )
        {
          WdLogSingleEntry1(2LL, v20);
          WdLogGlobalForLineNumber = 19617;
        }
      }
    }
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v57);
  }
  v21 = (KSPIN_LOCK *)(DeviceExtension + 3656);
  do
  {
    while ( 1 )
    {
      memset(v67, 0, sizeof(v67));
      v67[61] = a5;
      v67[60] = v8;
      memset(v69, 0, sizeof(v69));
      KeAcquireInStackQueuedSpinLock(v21, &LockHandle);
      *((_DWORD *)DeviceExtension + 913) = 2;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v22 = DpiDxgkDdiQueryConnectionChange(
              (__int64)DeviceExtension,
              *((_QWORD *)DeviceExtension + 5),
              *((_QWORD *)DeviceExtension + 6),
              (unsigned int *)v67);
      v10 = (_DEVICE_OBJECT *)v22;
      if ( v22 < 0 )
      {
        WdLogSingleEntry1(2LL, v22);
        WdLogGlobalForLineNumber = 19646;
        break;
      }
      if ( v22 == 255 )
      {
        break;
      }
      v57[0] = 0;
      CDisplayScenarioContextScope::ContextScopeConstructor(
        (CDisplayScenarioContextScope *)v57,
        (const struct _GUID *)&v67[40],
        0x3Cu,
        0);
      v25 = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v58;
      if ( v67[62] )
      {
        DxgkInvalidateVidPnDisplayModeListCache(*((_QWORD *)DeviceExtension + 504), v23, v24);
        MonitorRebuildMonitorModeListCache(*((struct DXGADAPTER **)DeviceExtension + 504), v26, v25);
        CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v57);
        v8 = v53;
      }
      else
      {
        v27 = 0;
        if ( (HIBYTE(*(_DWORD *)&v67[8]) & 0xF) == 4
          || (HIBYTE(*(_DWORD *)&v67[8]) & 0xF) == 5
          || (HIBYTE(*(_DWORD *)&v67[8]) & 0xF) == 6 )
        {
          v51 = DpiFdoHandleTargetConnectionState((__int64)DeviceExtension, &v54, (__int64)v67);
          LODWORD(v10) = v51;
          if ( v51 < 0 )
          {
            WdLogSingleEntry1(2LL, v51);
            WdLogGlobalForLineNumber = 19694;
          }
          goto LABEL_48;
        }
        if ( (HIBYTE(*(_DWORD *)&v67[8]) & 0xF) == 8 || (HIBYTE(*(_DWORD *)&v67[8]) & 0xF) == 0xA )
        {
          v28 = *(_DWORD *)&v67[8] & 0xFFFFFF | (*(_DWORD *)&v67[56] << 24);
          if ( DeviceExtension[6401] )
          {
            DISPLAY_MUX_MGR::ReportMdmConnectionChange(
              qword_14016B518,
              *(struct _LUID *)(DeviceExtension + 2696),
              v28,
              (const struct _DXGKARG_QUERYCONNECTIONCHANGE *)v67);
          }
          ChildDescriptor = DpiFdoGetChildDescriptor((__int64)DeviceExtension, v28);
          v31 = ChildDescriptor;
          if ( ChildDescriptor )
          {
            if ( *(_DWORD *)ChildDescriptor == 1 )
            {
              v27 = DmmProcessHPDFiltering(
                      *((_QWORD *)DeviceExtension + 504),
                      (__int64)v67,
                      (__int64)v69,
                      (DeviceExtension[4041] & 0x10) != 0,
                      (const GUID *)v25);
              if ( v27 != 1 )
              {
                v30 = v67[11];
LABEL_66:
                v43 = 0LL;
                if ( (v30 & 0xF) == 0xA && (v67[16] & 1) != 0 )
                {
                  if ( (*((_DWORD *)DeviceExtension + 1013) & 0x40) != 0 )
                  {
                    v43 = (struct _DXGK_CONNECTION_USB4_INFO *)&v67[24];
                  }
                  else
                  {
                    if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 0x400000002000LL) )
                    {
                      v60 = *(_DWORD *)&v67[28];
                      v61 = *(_DWORD *)&v67[24];
                      v64 = *((_QWORD *)DeviceExtension + 337);
                      v62 = v47 & 0xFFFFFF;
                      v63 = 1;
                      v65 = 16779264LL;
                      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                        v44,
                        byte_1401487C1,
                        v45,
                        v46,
                        (__int64)&v65,
                        (__int64)&v63,
                        (__int64)&v64,
                        (__int64)&v62,
                        (__int64)&v61,
                        (__int64)&v60);
                    }
                    WdLogSingleEntry1(2LL, (__int64)v10);
                    v30 = v67[11];
                    WdLogGlobalForLineNumber = 19775;
                  }
                }
                v48 = v27 == 3 || v67[60];
                v49 = DpiPdoHandleChildConnectionChange(
                        *((_QWORD *)DeviceExtension + 3),
                        v28,
                        *(enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)&v67[12],
                        (v30 & 0xF) == 10,
                        0,
                        v48,
                        v67[61],
                        v67[63],
                        v43,
                        &v54,
                        v25);
                LODWORD(v10) = v49;
                if ( v49 < 0 )
                {
                  WdLogSingleEntry1(2LL, v49);
                  WdLogGlobalForLineNumber = 19796;
                }
                v21 = (KSPIN_LOCK *)(DeviceExtension + 3656);
              }
              if ( *v31 == 1 )
              {
                DmmUpdateHPDFilteringTelemetry(
                  *((PERESOURCE **)DeviceExtension + 504),
                  (struct _DMM_HPD_FILTER_INFO *)v69,
                  (struct _GUID *)v25,
                  v28,
                  (_DWORD)v10 == 0x40000000);
              }
              if ( (v27 & 0xFFFFFFFD) == 0 || v27 == 3 && (_DWORD)v10 != 0x40000000 )
              {
                goto LABEL_48;
              }
LABEL_86:
              updated = DmmUpdateTargetLinkTrainingState(
                          *((PERESOURCE **)DeviceExtension + 504),
                          (struct _DXGK_CONNECTION_CHANGE *)v67,
                          v25,
                          v27 != 0);
              LODWORD(v10) = updated;
              if ( updated < 0 )
              {
                WdLogSingleEntry1(2LL, updated);
                WdLogGlobalForLineNumber = 19839;
              }
              goto LABEL_48;
            }
            v27 = 0;
            goto LABEL_66;
          }
          WdLogSingleEntry1(2LL, -1073741810LL);
          WdLogGlobalForLineNumber = 19721;
        }
        else
        {
          if ( (HIBYTE(*(_DWORD *)&v67[8]) & 0xF) == 0xC || (HIBYTE(*(_DWORD *)&v67[8]) & 0xFu) - 13 < 2 )
          {
            goto LABEL_86;
          }
          WdLogSingleEntry2(2LL, (*(_QWORD *)&v67[8] >> 24) & 0xFLL, (__int64)v10);
          WdLogGlobalForLineNumber = 19848;
          LODWORD(v10) = -1073741811;
        }
LABEL_48:
        CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v57);
        if ( (int)v10 < 0 )
        {
          break;
        }
        v8 = v53;
        if ( (_DWORD)v10 == 255 )
        {
          break;
        }
      }
    }
    v32 = 1;
    KeAcquireInStackQueuedSpinLock(v21, &LockHandle);
    if ( (*((_DWORD *)DeviceExtension + 913) & 1) == 0 )
    {
      *((_DWORD *)DeviceExtension + 913) = 0;
      v32 = 0;
      KeSetEvent((PRKEVENT)(DeviceExtension + 3664), 0, 0);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v8 = v53;
  }
  while ( v32 );
  if ( !a6 || (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    v36 = v59;
    goto LABEL_93;
  }
  v57[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v57, 0LL, 0x44u, 0);
  v34 = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v58;
  v35 = (char *)*((_QWORD *)DeviceExtension + 450);
  v36 = v59;
  if ( v35 == DeviceExtension + 3600 )
  {
    goto LABEL_91;
  }
  while ( 2 )
  {
    v37 = *((_DWORD *)v35 - 2);
    v38 = *(char **)v35;
    v53 = 0;
    if ( (int)MonitorQuerySkippedRemovalState(*((PERESOURCE **)DeviceExtension + 504), v37, &v53) < 0 || !v53 )
    {
LABEL_60:
      v35 = v38;
      if ( v38 == DeviceExtension + 3600 )
      {
        goto LABEL_91;
      }
      continue;
    }
    break;
  }
  v39 = DpiPdoHandleChildConnectionChange(
          (__int64)v36,
          *((_DWORD *)v35 - 2),
          D3DKMDT_VOT_UNINITIALIZED,
          0,
          0,
          0,
          0,
          0,
          0LL,
          &v54,
          v34);
  v40 = v39;
  if ( v39 >= 0 )
  {
    memset(&v67[8], 0, 40);
    *(_DWORD *)&v67[52] = *((_DWORD *)v35 - 2);
    v41 = *((_QWORD *)DeviceExtension + 337);
    *(_QWORD *)&v67[56] = v40;
    v42 = *((_QWORD *)DeviceExtension + 737);
    v68 = v41;
    *(_QWORD *)v67 = 0x480000001ELL;
    *(_DWORD *)&v67[48] = 126;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v67, v42);
    goto LABEL_60;
  }
  WdLogSingleEntry1(2LL, v39);
  WdLogGlobalForLineNumber = 19930;
LABEL_91:
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v57);
LABEL_93:
  if ( v54 )
  {
    v52 = DmmPowerOnOffTargetsFromSourceIfNecessary(*((PERESOURCE **)DeviceExtension + 504), 1u, 0LL);
    if ( v52 < 0 )
    {
      WdLogSingleEntry1(2LL, v52);
      WdLogGlobalForLineNumber = 19966;
    }
  }
  if ( (DeviceExtension[4040] & 1) != 0 )
  {
    DxgkEndDisplayCalloutBatch(*((_QWORD *)DeviceExtension + 504));
  }
  if ( (int)v10 < 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)DeviceExtension + 945, 0xFFFFFFFE);
    IoInvalidateDeviceRelations(*((PDEVICE_OBJECT *)DeviceExtension + 19), BusRelations);
  }
  if ( v55 )
  {
    DpiReleaseCoreSyncAccessSafe(v36, 1, v33);
  }
LABEL_103:
  if ( v56 )
  {
    ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3440));
    KeLeaveCriticalRegion();
    if ( DeviceExtension[484] )
    {
      DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
    }
    ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v10;
}
