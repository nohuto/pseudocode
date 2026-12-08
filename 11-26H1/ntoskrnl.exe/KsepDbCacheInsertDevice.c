/*
 * XREFs of KsepDbCacheInsertDevice
 * Callers:
 *     KseQueryDeviceData
 *     KseQueryDeviceDataList
 * Callees:
 *     KsepCacheInsert
 *     KsepCacheLock
 *     KsepCacheLookup
 *     KsepCacheUnlock
 *     memset_0
 *     RtlInitUnicodeString
 */

__int64 __fastcall KsepDbCacheInsertDevice(PCWSTR SourceString, __int64 a2)
{
  unsigned int v4; // edi
  _BYTE v6[4]; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+24h] [rbp-54h]
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-30h] BYREF

  v7 = 0;
  v4 = -1073741811;
  memset_0(v6, 0, 0x44uLL);
  KsepCacheLock((struct _KTHREAD *)qword_140E67038);
  RtlInitUnicodeString(&DestinationString, SourceString);
  if ( !KsepCacheLookup((struct _KTHREAD *)qword_140E67038, (__int64)v6) )
  {
    KsepCacheInsert(qword_140E67038, a2);
    v4 = 0;
  }
  KsepCacheUnlock((volatile signed __int64 *)qword_140E67038);
  return v4;
}
