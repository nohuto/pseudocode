/*
 * XREFs of NtfsQueryOffloadSupport @ 0x1400D82B8
 * Callers:
 *     NtfsQuerySupportedFeatures @ 0x140254D40 (NtfsQuerySupportedFeatures.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsDeviceIoControl @ 0x1401D7D50 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsQueryOffloadSupport(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  PVOID PoolWithTag; // rdi
  _QWORD v7[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v8; // [rsp+60h] [rbp-38h] BYREF
  int v9; // [rsp+68h] [rbp-30h]

  v9 = 0;
  v4 = 3;
  v7[0] = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x400uLL, 0x6646744Eu);
  v7[1] = PoolWithTag;
  v8 = 13LL;
  if ( (int)NtfsDeviceIoControl(a2, *(_QWORD *)(a1 + 224), 2954240LL, 0LL, &v8, 12, PoolWithTag, 1024, v7) < 0 )
  {
    v4 = 0;
  }
  else if ( v7[0] == 48LL )
  {
    v4 = 1;
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v4;
}
