/*
 * XREFs of IPSecGetIndexingIdInfoFromAleEndpt
 * Callers:
 *     IPSecDetermineSaMatchInbound
 *     IPSecDetermineSaMatchOutbound
 *     IPSecInitiateTransportKeying
 *     IPSecInitiateTunnelKeying
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     IPSecCopyKeyModuleBlob
 *     IPSecCopyTokenInfoFromAleEndpt
 *     IPSecGetKeyModuleBlobOnConnection
 *     WfpAleGetCredentialHandle
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecGetIndexingIdInfoFromAleEndpt(PKSPIN_LOCK SpinLock, int a2, __int64 a3)
{
  __int64 v3; // rbx
  PVOID **v8; // r14
  void **KeyModuleBlobOnConnection; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v3 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( SpinLock )
  {
    v8 = (PVOID **)(a3 + 88);
    v3 = IPSecCopyTokenInfoFromAleEndpt(SpinLock, a3 + 192, 1, a2, a3 + 88);
    if ( v3 )
    {
      goto LABEL_8;
    }
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, "IPSecGetIndexingIdInfoFromAleEndpt");
    if ( !a2
      || (KeyModuleBlobOnConnection = (void **)IPSecGetKeyModuleBlobOnConnection((__int64)SpinLock),
          (v3 = IPSecCopyKeyModuleBlob(KeyModuleBlobOnConnection, v8)) == 0) )
    {
      WfpAleGetCredentialHandle((__int64)SpinLock, (_QWORD *)(a3 + 128));
    }
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
    if ( v3 )
    {
LABEL_8:
      WfpReportErrorIPSec(v3, "IPSecGetIndexingIdInfoFromAleEndpt", 537LL);
    }
  }
  return v3;
}
