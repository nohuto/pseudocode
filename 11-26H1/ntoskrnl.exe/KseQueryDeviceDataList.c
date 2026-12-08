/*
 * XREFs of KseQueryDeviceDataList
 * Callers:
 *     ExpGetDeviceDataInformation
 * Callees:
 *     KsepCacheDeviceFree
 *     KsepCacheLock
 *     KsepCacheLookup
 *     KsepCacheUnlock
 *     KsepDbCacheInsertDevice
 *     KsepDbCacheQueryDeviceDataList
 *     KsepDbCacheReadDevice
 *     KsepDbQueryRegistryDeviceDataList
 *     KsepShimDbChanged
 *     KseResetDeviceCache
 *     memset_0
 *     RtlInitUnicodeString
 */

__int64 __fastcall KseQueryDeviceDataList(wchar_t *SourceString, char *a2, unsigned int a3, _DWORD *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  int RegistryDeviceDataList; // ebx
  __int64 v11; // r8
  struct _KLOCK_ENTRIES *v12; // r9
  void **v13; // rax
  void **v14; // rsi
  void **v15; // rsi
  void **v17; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v18[4]; // [rsp+30h] [rbp-88h] BYREF
  int v19; // [rsp+34h] [rbp-84h]
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-60h] BYREF

  v19 = 0;
  memset_0(v18, 0, 0x44uLL);
  v17 = 0LL;
  if ( dword_140E66FF4 != 2 || (KseEngine & 2) != 0 )
  {
    return (unsigned int)-1073741275;
  }
  if ( !SourceString || !a4 )
  {
    return (unsigned int)-1073741811;
  }
  RegistryDeviceDataList = KsepDbQueryRegistryDeviceDataList(SourceString, a2, a3, a4, (__int64)v17);
  if ( RegistryDeviceDataList == -1073741275 )
  {
    if ( (unsigned int)KsepShimDbChanged(v9, v8, v11, v12) )
    {
      KseResetDeviceCache();
LABEL_11:
      RegistryDeviceDataList = KsepDbCacheReadDevice(SourceString, (__int64 *)&v17);
      if ( RegistryDeviceDataList >= 0 )
      {
        v15 = v17;
        RegistryDeviceDataList = KsepDbCacheQueryDeviceDataList((__int64)v17, a2, a3, a4, (__int64)v17);
        if ( (int)KsepDbCacheInsertDevice(SourceString, (__int64)v15) < 0 )
        {
          KsepCacheDeviceFree(v15);
        }
      }
      return (unsigned int)RegistryDeviceDataList;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    KsepCacheLock((struct _KTHREAD *)qword_140E67038);
    v13 = (void **)KsepCacheLookup((struct _KTHREAD *)qword_140E67038, (__int64)v18);
    v17 = v13;
    v14 = v13;
    if ( v13 )
    {
      RegistryDeviceDataList = KsepDbCacheQueryDeviceDataList((__int64)v13, a2, a3, a4, (__int64)v17);
    }
    KsepCacheUnlock((volatile signed __int64 *)qword_140E67038);
    if ( !v14 )
    {
      goto LABEL_11;
    }
  }
  return (unsigned int)RegistryDeviceDataList;
}
