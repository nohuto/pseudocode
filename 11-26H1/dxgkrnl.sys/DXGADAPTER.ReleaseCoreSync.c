/*
 * XREFs of ?ReleaseCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 * Callers:
 *     ?DxgkCaptureReleaseSynchronization@@YAJPEBU_DEVICE_OBJECT@@@Z
 *     DXGADAPTER_ReleaseCoreSync
 *     DxgkReleaseAdapterCoreSync
 * Callees:
 *     ?EnableClockCalibration@ADAPTER_RENDER@@QEAAXE@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?ReleaseLocksForPowerStateD3transition@DXGADAPTER@@QEAAXXZ
 *     ?RestoreFromPurgeSegments@ADAPTER_RENDER@@AEAAXXZ
 *     ?ScheduleAdapterActivityCheck@DXGADAPTER@@QEAAXXZ
 *     ?StartDeadlockTrackers@DXGADAPTER@@QEAAXXZ
 *     ?TryRepinAllDirectFlipAllocations@ADAPTER_RENDER@@QEAAXXZ
 *     ?UpdateLatencyTolerances@DXGADAPTER@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGADAPTER::ReleaseCoreSync(__int64 a1, int a2)
{
  __int64 v2; // rbx
  ADAPTER_RENDER *v4; // rcx
  ADAPTER_RENDER *v5; // rcx

  v2 = a2;
  if ( !DXGADAPTER::IsCoreResourceSharedOwner((DXGADAPTER *)a1) )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, a1, 0LL, 0LL);
    WdLogGlobalForLineNumber = 3903;
  }
  if ( (_DWORD)v2 == 5 || (unsigned int)(v2 - 1) <= 2 )
  {
    DXGADAPTER::StartDeadlockTrackers((DXGADAPTER *)a1);
  }
  v4 = *(ADAPTER_RENDER **)(a1 + 3240);
  if ( v4 )
  {
    if ( (_DWORD)v2 == 5 )
    {
      ADAPTER_RENDER::RestoreFromPurgeSegments(v4);
      ADAPTER_RENDER::FlushScheduler(*(_QWORD *)(a1 + 3240), 10, 0xFFFFFFFFLL, 0);
      ADAPTER_RENDER::TryRepinAllDirectFlipAllocations(*(DXGDEVICE ***)(a1 + 3240));
      goto LABEL_16;
    }
    if ( (_DWORD)v2 == 2 )
    {
      ADAPTER_RENDER::FlushScheduler((__int64)v4, 7, 0xFFFFFFFFLL, 0);
      goto LABEL_16;
    }
  }
  if ( (_DWORD)v2 != 1 )
  {
    if ( (_DWORD)v2 != 2 )
    {
      if ( (_DWORD)v2 == 3 )
      {
        goto LABEL_7;
      }
      if ( (_DWORD)v2 != 5 )
      {
        WdLogSingleEntry1(2LL, v2);
        WdLogGlobalForLineNumber = 3969;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid synchronization level 0x%I64x",
          v2,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_10;
      }
    }
LABEL_16:
    if ( *(_DWORD *)(a1 + 160) == 1 )
    {
      DXGADAPTER::ReleaseLocksForPowerStateD3transition((DXGADAPTER *)a1);
      *(_DWORD *)(a1 + 160) = 0;
      *(_DWORD *)(a1 + 3780) = 0;
      DXGADAPTER::UpdateLatencyTolerances((DXGADAPTER *)a1);
      if ( *(_QWORD *)(a1 + 3696) )
      {
        DXGADAPTER::ScheduleAdapterActivityCheck((DXGADAPTER *)a1);
      }
    }
  }
LABEL_7:
  if ( *(_BYTE *)(a1 + 205) )
  {
    *(_BYTE *)(a1 + 205) = 0;
  }
  DXGADAPTER::ReleaseCoreResource((PERESOURCE *)a1, 0LL);
LABEL_10:
  v5 = *(ADAPTER_RENDER **)(a1 + 3240);
  if ( v5 )
  {
    ADAPTER_RENDER::EnableClockCalibration(v5, 1);
  }
}
