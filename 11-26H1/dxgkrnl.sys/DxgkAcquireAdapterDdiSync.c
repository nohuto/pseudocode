/*
 * XREFs of DxgkAcquireAdapterDdiSync
 * Callers:
 *     ?CreateProtectedOutputIndirectDisplay@@YAJPEAU_FDO_CONTEXT@@0W4_DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS@@IPEAPEAX2@Z
 *     ?DpiPdoHandleOpmIoctlsInternal@@YAJPEAU_FDO_CONTEXT@@PEAU_PDO_CONTEXT@@KPEAXK2KPEA_K@Z
 *     DpiAcpiHandleAcpiEvent
 *     DpiFdoQueryAdapterInfoIntegratedDisplay2
 *     DpiGetMonitorDescriptor
 *     DpiGetWholeMonitorDescriptor
 *     DpiIndirectCbOpmGetSrmListVersion
 *     DpiIndirectCbOpmSetSrmList
 *     DpiPdoDispatchInternalIoctl
 *     DpiPdoDispatchPnp
 *     DpiPdoGetDeviceContainerIdFromDescriptor
 *     DpiPdoGetDeviceDescriptor
 *     DpiPdoIsChildConnected
 *     DpiPdoSetDevicePower
 *     DpiQueryDisplayIDDescriptor
 * Callees:
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkAcquireAdapterDdiSync(__int64 a1, int a2)
{
  __int64 v3; // rbx

  if ( a1 )
  {
    if ( a2 == 1 || a2 == 2 )
    {
      DXGADAPTER::AcquireDdiSync(a1, a2);
      return 0LL;
    }
    else
    {
      v3 = a2;
      WdLogSingleEntry1(2LL, a2);
      WdLogGlobalForLineNumber = 432;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid DDI synchronization level 0x%I64x",
        v3,
        0LL,
        0LL,
        0LL,
        0LL);
      return -1073741811LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 419;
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
    return 3221225485LL;
  }
}
