/*
 * XREFs of KsepDbCacheQueryDevice
 * Callers:
 *     KseQueryDeviceData
 * Callees:
 *     KsepCacheLock
 *     KsepCacheLookup
 *     KsepCacheUnlock
 *     KsepDbCacheQueryDeviceData
 *     memset_0
 *     RtlInitUnicodeString
 */

__int64 __fastcall KsepDbCacheQueryDevice(PCWSTR SourceString, const WCHAR *a2, _DWORD *a3, unsigned int *a4, void *a5)
{
  unsigned int DeviceData; // edi
  _QWORD *v10; // rcx
  _BYTE v12[4]; // [rsp+30h] [rbp-78h] BYREF
  int v13; // [rsp+34h] [rbp-74h]
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-50h] BYREF

  v13 = 0;
  DeviceData = -1073741275;
  memset_0(v12, 0, 0x44uLL);
  RtlInitUnicodeString(&DestinationString, SourceString);
  KsepCacheLock((struct _KTHREAD *)qword_140E67038);
  v10 = KsepCacheLookup((struct _KTHREAD *)qword_140E67038, (__int64)v12);
  if ( v10 )
  {
    DeviceData = KsepDbCacheQueryDeviceData((__int64)v10, a2, a3, a4, a5);
  }
  KsepCacheUnlock((volatile signed __int64 *)qword_140E67038);
  return DeviceData;
}
