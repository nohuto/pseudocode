/*
 * XREFs of IommupHvGetDeviceSvmCapabilities
 * Callers:
 *     IommupMapDeviceInternal
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IommupHvGetDeviceSvmCapabilities(__int64 a1, __int64 *a2, int *a3)
{
  __int64 v5; // rax
  __int64 result; // rax
  char v7; // dl
  int v8; // ecx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF

  v9 = 0LL;
  if ( !HalpHvCpuManager )
  {
    v5 = IommupHvPageRequestQueues;
    *a3 = 196608;
    *a2 = v5;
    return 0LL;
  }
  result = guard_dispatch_icall_no_overrides(a1, &v9);
  if ( (int)result >= 0 )
  {
    v7 = v9;
    if ( (v9 & 1) != 0 && DWORD1(v9) >= IommupHvMaximumAsids )
    {
      v8 = 0;
      *a2 = IommupHvPageRequestQueues + ((unsigned __int64)DWORD2(v9) << 6);
      *a3 = 0;
      if ( (v7 & 2) != 0 )
      {
        v8 = 0x20000;
        *a3 = 0x20000;
      }
      if ( (v7 & 4) != 0 )
      {
        *a3 = v8 | 0x10000;
      }
      return 0LL;
    }
    return 3221225659LL;
  }
  return result;
}
