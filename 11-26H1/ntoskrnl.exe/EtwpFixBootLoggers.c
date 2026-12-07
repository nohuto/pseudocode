/*
 * XREFs of EtwpFixBootLoggers
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     __security_check_cookie
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpEnableKernelTrace
 *     EtwpFreeSecurityDescriptor
 *     EtwpGetSecurityDescriptorByGuid
 *     EtwpInitializeLoggerSecurityDescriptor
 *     EtwpReleaseLoggerContext
 *     EtwpStartLoggerThread
 *     KeReleaseMutant
 *     KeWaitForSingleObject
 *     SeCreateClientSecurity
 */

__int64 EtwpFixBootLoggers()
{
  unsigned int v0; // edi
  __int64 i; // rax
  unsigned int *v2; // rax
  __int64 v3; // rbx
  __int64 *v4; // rcx
  __int64 j; // rax
  __int64 k; // rax
  struct _SECURITY_QUALITY_OF_SERVICE ClientSecurityQos; // [rsp+30h] [rbp-40h] BYREF
  void *v9; // [rsp+40h] [rbp-30h] BYREF
  _OWORD v10[2]; // [rsp+48h] [rbp-28h] BYREF

  v9 = 0LL;
  *(_QWORD *)&ClientSecurityQos.Length = 0LL;
  *(_DWORD *)&ClientSecurityQos.ContextTrackingMode = 0;
  memset(v10, 0, sizeof(v10));
  v0 = 4;
  for ( i = EtwpHostSiloState; v0 < *(_DWORD *)(EtwpHostSiloState + 16); ++v0 )
  {
    v2 = EtwpAcquireLoggerContextByLoggerId(i, v0, 0);
    v3 = (__int64)v2;
    if ( v2 )
    {
      if ( (v2[204] & 0x80000000) != 0 )
      {
        EtwpGetSecurityDescriptorByGuid(v2 + 69, &v9);
        EtwpInitializeLoggerSecurityDescriptor(v3, v9);
        EtwpFreeSecurityDescriptor(&v9);
        ClientSecurityQos.Length = 12;
        ClientSecurityQos.ImpersonationLevel = SecurityImpersonation;
        *(_WORD *)&ClientSecurityQos.ContextTrackingMode = 257;
        SeCreateClientSecurity(KeGetCurrentThread(), &ClientSecurityQos, 0, (PSECURITY_CLIENT_CONTEXT)(v3 + 704));
        v4 = *(__int64 **)(v3 + 1360);
        *(_QWORD *)(v3 + 304) = EtwpRefTimeSystem;
        EtwpStartLoggerThread(*v4, v3);
      }
      EtwpReleaseLoggerContext((unsigned int *)v3, 0);
    }
    i = EtwpHostSiloState;
  }
  for ( j = 0LL; j != 2; ++j )
  {
    v10[j] = _mm_and_ps(
               (__m128)_mm_loadu_si128((const __m128i *)&EtwpBootDeferredGroupMask[j * 4]),
               (__m128)_mm_loadu_si128((const __m128i *)&PerfGlobalGroupMask[j]));
  }
  if ( (int)EtwpEnableKernelTrace(PerfGlobalGroupMask, v10, (__int64 *)EtwpHostSiloState, 0) < 0 )
  {
    KeWaitForSingleObject(&EtwpGroupMaskMutex, Executive, 0, 0, 0LL);
    for ( k = 0LL; k != 2; ++k )
    {
      PerfGlobalGroupMask[k] = (__int128)_mm_and_ps(
                                           _mm_andnot_ps(
                                             (__m128)_mm_loadu_si128((const __m128i *)&v10[k]),
                                             (__m128)_xmm_ffffffffffffffffffffffffffffffff),
                                           (__m128)_mm_loadu_si128((const __m128i *)&PerfGlobalGroupMask[k]));
    }
    KeReleaseMutant(&EtwpGroupMaskMutex, 1, 0, 0);
  }
  return 0LL;
}
