/*
 * XREFs of _PnpCtxRegEnumKeyWithCallback
 * Callers:
 *     _CmDeviceClassesSubkeyCallback
 *     _CmDevicePanelEnumSubkeyCallback
 *     _CmEnumSubkeyCallback
 *     _CmGetMatchingCommonClassListWorker
 *     _CmGetMatchingDeviceListForSubkey
 *     _CmGetMatchingDevicePanelListWorker
 *     _CmGetMatchingFilteredDeviceInterfaceListWorker
 *     _PnpGetGenericObjectList
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetObjectSubKeyCallback
 *     PiCreateDriverSwDevices
 *     PipHardwareConfigClearStartOverrides
 *     PipMigratePnpState
 * Callees:
 *     _RegRtlEnumKeyWithCallback
 */

__int64 __fastcall PnpCtxRegEnumKeyWithCallback(__int64 a1, void *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7[4]; // [rsp+38h] [rbp-20h] BYREF

  if ( a1 )
  {
    v4 = *(_QWORD *)(a1 + 224);
  }
  else
  {
    v4 = 0LL;
  }
  v7[0] = v4;
  v7[1] = (__int64)PnpCtxInternalEnumKeyCallback;
  v6[0] = a1;
  v6[1] = a3;
  v7[2] = (__int64)v6;
  v6[2] = a4;
  return RegRtlEnumKeyWithCallback(a2, (__int64)a2, v7);
}
