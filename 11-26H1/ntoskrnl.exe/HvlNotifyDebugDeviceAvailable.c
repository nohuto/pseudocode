/*
 * XREFs of HvlNotifyDebugDeviceAvailable
 * Callers:
 *     PopHiberCheckResume
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 HvlNotifyDebugDeviceAvailable()
{
  _QWORD *v0; // rax
  __int64 v1; // rdx
  __int16 v2; // bx
  __int64 v3; // rdx
  __m256i v5; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v6[112]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v7; // [rsp+B0h] [rbp-28h] BYREF

  memset(&v5, 0, 28);
  if ( (HvlpRootFlags & 1) != 0 )
  {
    v0 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v5, 1, (__int64)&v7, 8LL);
    v1 = v5.m256i_i64[3];
    *(_DWORD *)v0 = 1;
    v2 = HvcallInitiateHypercall(135LL, v1, 0LL);
    HvlpReleaseHypercallPage((unsigned int *)&v5, v3);
    if ( v2 )
    {
      return 3221225473LL;
    }
    if ( VslVsmEnabled )
    {
      memset_0(v6, 0, 0x68uLL);
      VslpEnterIumSecureMode(2u, 286, 0, (__int64)v6);
    }
  }
  return 0LL;
}
