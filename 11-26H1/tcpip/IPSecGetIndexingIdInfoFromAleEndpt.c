/*
 * XREFs of IPSecGetIndexingIdInfoFromAleEndpt @ 0x14027DB54
 * Callers:
 *     IPSecDetermineSaMatchOutbound @ 0x1400E0BC0 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecInitiateTransportKeying @ 0x14012BF30 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1401996C8 (IPSecInitiateTunnelKeying.c)
 *     IPSecDetermineSaMatchInbound @ 0x14019D734 (IPSecDetermineSaMatchInbound.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpAleGetCredentialHandle @ 0x14011F2D0 (WfpAleGetCredentialHandle.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x14027DC2C (IPSecCopyTokenInfoFromAleEndpt.c)
 *     IPSecCopyKeyModuleBlob @ 0x14027DD00 (IPSecCopyKeyModuleBlob.c)
 *     IPSecGetKeyModuleBlobOnConnection @ 0x14027DD58 (IPSecGetKeyModuleBlobOnConnection.c)
 */

__int64 __fastcall IPSecGetIndexingIdInfoFromAleEndpt(PKSPIN_LOCK SpinLock, int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v8; // r14
  __int64 KeyModuleBlobOnConnection; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v3 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( SpinLock )
  {
    v8 = a3 + 88;
    v3 = IPSecCopyTokenInfoFromAleEndpt(SpinLock, a3 + 88);
    if ( v3 )
      goto LABEL_8;
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"IPSecGetIndexingIdInfoFromAleEndpt");
    if ( !a2
      || (KeyModuleBlobOnConnection = IPSecGetKeyModuleBlobOnConnection(SpinLock),
          (v3 = IPSecCopyKeyModuleBlob(KeyModuleBlobOnConnection, v8)) == 0) )
    {
      WfpAleGetCredentialHandle((__int64)SpinLock, (_QWORD *)(a3 + 128));
    }
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
    if ( v3 )
LABEL_8:
      WfpReportErrorIPSec(v3, (int)"IPSecGetIndexingIdInfoFromAleEndpt", 537);
  }
  return v3;
}
