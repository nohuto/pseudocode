/*
 * XREFs of NtfsQueryOffloadSupport
 * Callers:
 *     NtfsQuerySupportedFeatures
 * Callees:
 *     __security_check_cookie
 *     NtfsDeviceIoControl
 */

__int64 __fastcall NtfsQueryOffloadSupport(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  PVOID PoolWithTag; // rdi
  ULONG_PTR v7[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v8; // [rsp+60h] [rbp-38h] BYREF
  int v9; // [rsp+68h] [rbp-30h]

  v9 = 0;
  v4 = 3;
  v7[0] = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x400uLL, 'fFtN');
  v7[1] = (ULONG_PTR)PoolWithTag;
  v8 = 13LL;
  if ( (int)NtfsDeviceIoControl(a2, *(_DEVICE_OBJECT **)(a1 + 224), 0x2D1400u, 0, &v8, 0xCu, PoolWithTag, 0x400u, v7) < 0 )
  {
    v4 = 0;
  }
  else if ( v7[0] == 48 )
  {
    v4 = 1;
  }
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  return v4;
}
