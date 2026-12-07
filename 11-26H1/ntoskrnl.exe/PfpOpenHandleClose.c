/*
 * XREFs of PfpOpenHandleClose
 * Callers:
 *     PfpFileBuildReadSupport
 *     PfpPrefetchDirectoryStream
 *     PfpPrefetchEntireDirectory
 *     PfpPrefetchRequestPerform
 *     PfpPrefetchVolumesCleanup
 *     PfpQueryFileExtentsRequest
 *     PfpReadSupportCleanup
 *     PfpVolumeOpenAndVerify
 *     PfSnCleanupPrefetchHeader
 *     PfSnCleanupPrefetchSectionInfo
 *     PfSnOpenVolumesForPrefetch
 *     PfSnPopulateReadList
 *     PfSnQueryVolumeInfo
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PfpOpenHandleClose(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( (a1[3] & 0x1000000000LL) == 0 )
  {
    v4[1] = *a1;
    v4[2] = a1[1];
    v4[3] = a1[2];
    v4[0] = a2 + 40;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 84));
    guard_dispatch_icall_no_overrides((__int64)v4);
  }
  result = 0x800000000LL;
  a1[3] |= 0x800000000uLL;
  return result;
}
