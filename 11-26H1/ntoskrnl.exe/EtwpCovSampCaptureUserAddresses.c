/*
 * XREFs of EtwpCovSampCaptureUserAddresses
 * Callers:
 *     EtwpCovSampCaptureApc
 *     EtwpCovSampCaptureSample
 * Callees:
 *     EtwpCovSampCaptureBufferAddIP
 *     EtwpCovSampCaptureBufferGet
 *     EtwpCovSampCaptureBufferMapAddressesAndQueue
 *     EtwpCovSampCaptureUserStack
 */

__int64 __fastcall EtwpCovSampCaptureUserAddresses(__int64 a1, unsigned __int64 a2)
{
  _SLIST_ENTRY *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx

  v4 = EtwpCovSampCaptureBufferGet(a1);
  v5 = (__int64)v4;
  if ( !v4 )
  {
    return 3221225626LL;
  }
  EtwpCovSampCaptureBufferAddIP((__int64)v4, a2);
  EtwpCovSampCaptureUserStack(v6);
  EtwpCovSampCaptureBufferMapAddressesAndQueue(a1, v5);
  return 0LL;
}
