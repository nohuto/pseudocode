/*
 * XREFs of ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 * Callers:
 *     ?AdapterTelemetry@DXGADAPTER@@QEAAXW4_TELEMETRY_INVENTORY_TRIGGER@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@JW4START_ADAPTER_FAILURE_REASON@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?DxgkQueryClockCalibrationInternal@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYCLOCKCALIBRATION@@PEAVDXGADAPTER@@@Z
 *     ?DxgkSetSyncRefreshCountWaitTargetInternal@@YAJIIII@Z
 *     ?FindOutputDuplManager@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?RunForAdapter@?$OutputDuplThunks@P8OUTPUTDUPL_MGR@@EAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@ZPEBU2@PEBU3@II@@SAJPEAVDXGADAPTER@@_NIP8OUTPUTDUPL_MGR@@EAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@Z23IIP6AJPEAV3@423II@Z@Z
 *     ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 *     ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_METADATA@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPL_METADATA@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 *     ?RunForAdapter@?$OutputDuplThunks@PEBU_DXGKARG_SETPOINTERPOSITION@@@@SAJPEAVDXGADAPTER@@_NIPEBU_DXGKARG_SETPOINTERPOSITION@@P8OUTPUTDUPL_MGR@@EAAX2@Z@Z
 *     _lambda_eeea5582e93711493668b9eafd12873f_::operator()
 *     _lambda_ef85c4d3ba2b9aeb28478c22401d75d8_::operator()
 *     DxgkGetAdapterDeviceDesc
 *     DxgkSetIndirectDisplayRenderAdapter
 *     DxgkWaitForVerticalBlankEventInternal
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkpFindDefaultRenderAdapterForSession@@YAJAEAU_LUID@@AEAVDXGADAPTER_REFERENCE@@PEAKAEAE@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SetPairedRenderAdapter@ADAPTER_DISPLAY@@QEAAXPEAVDXGADAPTER@@PEBU_GUID@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkpGetIndirectDisplayPairedAdapter(struct DXGADAPTER *a1, char a2, DXGADAPTER **a3)
{
  __int64 v7; // rsi
  __int64 v8; // rcx
  volatile signed __int64 *v9; // rsi
  bool v10; // cf
  int DefaultRenderAdapterForSession; // eax
  __int64 v12; // rsi
  const struct _GUID *v13; // r8
  __int64 v14; // [rsp+50h] [rbp-10h] BYREF
  char v15; // [rsp+58h] [rbp-8h]
  unsigned __int8 v16; // [rsp+90h] [rbp+30h] BYREF
  int v17; // [rsp+A0h] [rbp+40h] BYREF
  struct _LUID v18; // [rsp+A8h] [rbp+48h] BYREF

  if ( *a3 )
  {
    DXGADAPTER::ReleaseReference(*a3);
  }
  *a3 = 0LL;
  if ( !a1 || (*((_DWORD *)a1 + 111) & 0x100) == 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)a1, -1073741811LL);
    WdLogGlobalForLineNumber = 8931;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter 0x%I64x is not an Indirect Display Adapter, returning 0x%I64x.",
      (__int64)a1,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v7 = *((_QWORD *)a1 + 404);
  v15 = 0;
  v8 = v7 + 200;
  v14 = v7 + 200;
  if ( v7 == -200 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
    v8 = v14;
  }
  if ( *(struct _KTHREAD **)(v8 + 24) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 629;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v14);
  v9 = *(volatile signed __int64 **)(v7 + 248);
  if ( *a3 )
  {
    DXGADAPTER::ReleaseReference(*a3);
  }
  *a3 = (DXGADAPTER *)v9;
  if ( v9 )
  {
    _InterlockedIncrement64(v9 + 3);
    a3[1] = (DXGADAPTER *)-1LL;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v14);
  if ( *a3 && a2 && (*((_DWORD *)*a3 + 50) != 1 || *((_BYTE *)*a3 + 3129)) )
  {
    DXGADAPTER_REFERENCE::Assign(a3, 0LL);
  }
  if ( *a3 )
  {
    return 0LL;
  }
  v10 = *(_QWORD *)((char *)a1 + 4940) != 0LL;
  v17 = *((_DWORD *)a1 + 1237);
  v18 = 0LL;
  v16 = 0;
  DefaultRenderAdapterForSession = DxgkpFindDefaultRenderAdapterForSession(
                                     &v18,
                                     a3,
                                     (unsigned int *)((unsigned __int64)&v17 & -(__int64)v10),
                                     (bool *)&v16);
  v12 = DefaultRenderAdapterForSession;
  if ( DefaultRenderAdapterForSession >= 0 )
  {
    if ( v16 )
    {
      v13 = (const struct _GUID *)((char *)*a3 + 316);
    }
    else
    {
      v13 = 0LL;
    }
    ADAPTER_DISPLAY::SetPairedRenderAdapter(*((ADAPTER_DISPLAY **)a1 + 404), *a3, v13);
    return 0LL;
  }
  WdLogSingleEntry2(2LL, (__int64)a1, DefaultRenderAdapterForSession);
  WdLogGlobalForLineNumber = 8974;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to find the render adapter for display only adapter 0x%I64x (Status = 0x%I64x).",
    (__int64)a1,
    v12,
    0LL,
    0LL,
    0LL);
  return (unsigned int)v12;
}
