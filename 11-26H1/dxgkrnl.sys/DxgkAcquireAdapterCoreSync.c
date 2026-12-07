/*
 * XREFs of DxgkAcquireAdapterCoreSync
 * Callers:
 *     ?DpiIndirectInvalidateModeListCacheWorker@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     DpiAcpiHandleAcpiEvent
 *     DpiAcpiProcessEventRequests
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiDisableMsBddFallbackDriver
 *     DpiEnableMsBddFallbackDriver
 *     DpiEnterSystemDisplay
 *     DpiFdoCreateRelatedObjects
 *     DpiPdoHandleQueryDeviceText
 *     DpiPdoIsChildConnected
 *     DpiPowerArbiterThread
 * Callees:
 *     ?AcquireCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkAcquireAdapterCoreSync(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // [rsp+50h] [rbp-20h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h]
  char v12; // [rsp+60h] [rbp-10h]

  v3 = a2;
  v10 = -1;
  v11 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v12 = 1;
    v10 = 1009;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 1009);
    }
  }
  else
  {
    v12 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v10, 1009);
  if ( a1 )
  {
    if ( (_DWORD)v3 == 1 || (_DWORD)v3 == 2 || (_DWORD)v3 == 3 || (_DWORD)v3 == 4 || (_DWORD)v3 == 6 )
    {
      DXGADAPTER::AcquireCoreSync(a1, v3);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v10);
      if ( v12 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerExit, v6, v10);
        }
      }
      return 0LL;
    }
    WdLogSingleEntry1(2LL, v3);
    WdLogGlobalForLineNumber = 506;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid adapter synchronization level 0x%I64x",
      v3,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 490;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"No pAdapter specified, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v10);
  if ( v12 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v10);
  }
  return 3221225485LL;
}
