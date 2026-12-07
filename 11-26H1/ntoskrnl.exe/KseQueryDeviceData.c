/*
 * XREFs of KseQueryDeviceData
 * Callers:
 *     ExpGetDeviceDataInformation
 *     KseQueryDeviceFlags
 * Callees:
 *     KsepCacheDeviceFree
 *     KsepDbCacheInsertDevice
 *     KsepDbCacheQueryDevice
 *     KsepDbCacheQueryDeviceData
 *     KsepDbCacheReadDevice
 *     KsepDbQueryRegistryDeviceData
 *     KsepDebugPrint
 *     KsepLogInfo
 *     KsepShimDbChanged
 *     KseResetDeviceCache
 */

__int64 __fastcall KseQueryDeviceData(WCHAR *SourceString, const WCHAR *a2, _DWORD *a3, unsigned int *a4, void *a5)
{
  bool v9; // zf
  int Device; // ebx
  _DWORD *v12; // r8
  void **v13; // rdi
  void *v14; // [rsp+20h] [rbp-58h]
  int v15[2]; // [rsp+38h] [rbp-40h] BYREF

  *(_QWORD *)v15 = 0LL;
  if ( dword_140E66FF4 != 2 || (KseEngine & 2) != 0 )
  {
    return (unsigned int)-1073741275;
  }
  if ( !a2 || !a3 || !a4 )
  {
    return (unsigned int)-1073741811;
  }
  v9 = (*a3 & 0x20000000) == 0;
  *a3 = 0;
  if ( !v9 || (Device = KsepDbQueryRegistryDeviceData(SourceString, a2, a3, a4, a5), Device == -1073741275) )
  {
    if ( (unsigned int)KsepShimDbChanged((__int64)SourceString, (__int64)a2, (__int64)a3, (struct _KLOCK_ENTRIES *)a4) )
    {
      KseResetDeviceCache();
    }
    else
    {
      Device = KsepDbCacheQueryDevice(SourceString, a2, a3, a4, a5);
      if ( Device != -1073741275 )
      {
        goto LABEL_9;
      }
    }
    Device = KsepDbCacheReadDevice(SourceString, (__int64 *)v15);
    if ( Device < 0 )
    {
      return (unsigned int)Device;
    }
    v12 = a3;
    v13 = *(void ***)v15;
    Device = KsepDbCacheQueryDeviceData(*(__int64 *)v15, a2, v12, a4, a5);
    if ( (int)KsepDbCacheInsertDevice(SourceString, (__int64)v13) < 0 )
    {
      KsepCacheDeviceFree(v13);
    }
  }
LABEL_9:
  if ( Device >= 0 )
  {
    if ( !*a4 )
    {
      Device = -1073741275;
    }
    KsepHistoryMessages[((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F] = 592093LL;
    if ( (KsepDebugFlag & 1) != 0 )
    {
      LODWORD(v14) = Device;
      KsepDebugPrint(0LL, "KSE: Query device [%ws, %ws]: found in cache %08x\n", a2, SourceString, v14);
    }
    LODWORD(v14) = Device;
    KsepLogInfo(0, "KSE: Query device [%ws, %ws]: found in cache %08x\n", a2, SourceString, v14);
  }
  return (unsigned int)Device;
}
