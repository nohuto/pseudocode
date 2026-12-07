/*
 * XREFs of ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 * Callers:
 *     ?CreatePeriodicMonitoredFenceNotificationInternal@@YAJPEAVDXGADAPTER@@0PEAVDXGSYNCOBJECT@@PEBU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@_N@Z
 *     ?DxgkCddGetDisplayModeList@@YAJQEAXPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 *     ?DxgkCddGetDriverCaps@@YAJQEAXPEAU_DXGK_DRIVERCAPS@@PEAPEAXPEA_K1@Z
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?DxgkCddQueryInterface@@YAJPEAU_DXGKCDD_INTERFACE@@PEAK@Z
 *     ?DxgkCddSetOrigin@@YAXQEAXIQEBUtagPOINT@@@Z
 *     ?DxgkCddSetPalette@@YAJQEAXPEBU_DXGKARG_SETPALETTE@@@Z
 *     ?DxgkCreateDeviceImpl@@YAJPEAU_D3DKMT_CREATEDEVICE@@PEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?DxgkGetDWMVerticalBlankEventInternal@@YAJIIIPEAPEAU_KEVENT@@@Z
 *     ?DxgkpAdapterCheckStereoMode@@YAJU_LUID@@IPEAE1@Z
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     ?GetCddDeviceAndContext@SESSION_ADAPTER@@QEAAJPEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@E@Z
 *     ?PairedBind@DXGCOMPOSITIONSURFACEPROXY@@UEAAJPEAUCSM_BUFFER_INFO@@_NPEA_K@Z
 *     DxgkChangeVideoMemoryReservationInternal
 *     DxgkCreateLightweightDeviceAndContext
 *     DxgkEscape
 *     DxgkFreeGpuVirtualAddress
 *     DxgkGetAdapterDeviceDesc
 *     DxgkGetDisplayModeList
 *     DxgkGetMultiPlaneOverlayCaps
 *     DxgkGetMultisampleMethodList
 *     DxgkGetPostCompositionCaps
 *     DxgkGetPresentHistoryInternal
 *     DxgkGetPresentHistoryReadyEvent
 *     DxgkGetScanLine
 *     DxgkGetSharedPrimaryHandle
 *     DxgkModifyVSyncWaiterInternal
 *     DxgkNeedToEnableCddPrimary
 *     DxgkOpenVerticalBlankEventInternal
 *     DxgkQueryModeListCacheLuid
 *     DxgkQueryStatisticsInternal
 *     DxgkQueryVideoMemoryInfo
 *     DxgkReserveGpuVirtualAddress
 *     DxgkSetStablePowerState
 *     NtDxgkIsFeatureEnabled
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkpGetPairingAdapters(
        struct DXGADAPTER *a1,
        unsigned int a2,
        struct DXGADAPTER **a3,
        unsigned __int64 *a4,
        struct DXGADAPTER **a5,
        unsigned __int64 *a6,
        char a7)
{
  __int64 v7; // rdi
  __int64 v11; // rax
  struct DXGADAPTER *v12; // r14
  int IndirectDisplayPairedAdapter; // eax
  __int64 v15; // r13
  volatile signed __int64 *v16; // rdi
  DXGADAPTER *v17; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp-18h]
  _BYTE v19[16]; // [rsp+60h] [rbp-10h] BYREF

  v7 = a2;
  v17 = 0LL;
  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8826;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_pAdapter != NULL", 8826LL, 0LL, 0LL, 0LL, 0LL);
  }
  v11 = *((_QWORD *)a1 + 404);
  if ( v11 )
  {
    if ( (unsigned int)v7 >= *(_DWORD *)(v11 + 96) )
    {
      WdLogSingleEntry2(2LL, v7, -1073741811LL);
      WdLogGlobalForLineNumber = 8839;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
        v7,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    v12 = a1;
    _InterlockedIncrement64((volatile signed __int64 *)a1 + 3);
  }
  else
  {
    v12 = 0LL;
    if ( a5 )
    {
      WdLogSingleEntry2(4LL, (__int64)a1, -1073741637LL);
      WdLogGlobalForLineNumber = 8852;
      return 3221225659LL;
    }
  }
  if ( !a3 )
  {
LABEL_10:
    if ( a5 )
    {
      *a5 = v12;
      v12 = 0LL;
      *a6 = -1LL;
    }
    v17 = 0LL;
    if ( v12 )
    {
      DXGADAPTER::ReleaseReference(v12);
    }
    return 0LL;
  }
  if ( *((_QWORD *)a1 + 405) )
  {
    v17 = a1;
    _InterlockedIncrement64((volatile signed __int64 *)a1 + 3);
    v18 = -1LL;
LABEL_9:
    *a3 = v17;
    *a4 = v18;
    v17 = 0LL;
    goto LABEL_10;
  }
  if ( (*((_DWORD *)a1 + 111) & 0x100) == 0 )
  {
    DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v19);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v19);
    v16 = (volatile signed __int64 *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 126);
    v17 = (DXGADAPTER *)v16;
    if ( v16 )
    {
      _InterlockedIncrement64(v16 + 3);
      v18 = -1LL;
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v19);
      goto LABEL_9;
    }
    WdLogSingleEntry2(2LL, (__int64)a1, -1073741637LL);
    WdLogGlobalForLineNumber = 8895;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"WARP render only adapter is not ready to be used with display only adapter 0x%I64x, returning 0x%I64x.",
      (__int64)a1,
      -1073741637LL,
      0LL,
      0LL,
      0LL);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v19);
    v17 = 0LL;
    if ( v12 )
    {
      DXGADAPTER::ReleaseReference(v12);
    }
    return 3221225659LL;
  }
  IndirectDisplayPairedAdapter = DxgkpGetIndirectDisplayPairedAdapter(a1, a7, &v17);
  v15 = IndirectDisplayPairedAdapter;
  if ( IndirectDisplayPairedAdapter >= 0 )
  {
    goto LABEL_9;
  }
  WdLogSingleEntry2(2LL, (__int64)a1, IndirectDisplayPairedAdapter);
  WdLogGlobalForLineNumber = 8881;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to get the paired render adapter for indirect display adapter 0x%I64x, (Status = 0x%I64x).",
    (__int64)a1,
    v15,
    0LL,
    0LL,
    0LL);
  if ( v17 )
  {
    DXGADAPTER::ReleaseReference(v17);
  }
  v17 = 0LL;
  if ( v12 )
  {
    DXGADAPTER::ReleaseReference(v12);
  }
  return (unsigned int)v15;
}
