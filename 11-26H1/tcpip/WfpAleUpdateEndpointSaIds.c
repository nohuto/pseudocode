/*
 * XREFs of WfpAleUpdateEndpointSaIds @ 0x140119034
 * Callers:
 *     IPSecSendSideAleProcessing @ 0x1402783F8 (IPSecSendSideAleProcessing.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x14027CD34 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAleHandleQueryAbort @ 0x14017638C (WfpAleHandleQueryAbort.c)
 */

__int64 __fastcall WfpAleUpdateEndpointSaIds(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  __int64 Abort; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  Abort = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a1 || *(_QWORD *)(a1 + 216) == a2 && *(_QWORD *)(a1 + 224) == a3 )
    return Abort;
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"WfpAleUpdateEndpointSaIds");
  v10 = *(_QWORD *)(a1 + 216);
  if ( v10 != a2 )
  {
    if ( v10 && _bittest((const signed __int32 *)(a1 + 200), 9u) && (*(_DWORD *)(a1 + 280) & 2) != 0 )
    {
LABEL_9:
      Abort = WfpAleHandleQueryAbort(a1);
      if ( !Abort )
        Abort = WfpReportSysErrorAsNtStatus(v11, (int)"WfpAleUpdateEndpointSaIds", -1073741790);
      goto LABEL_18;
    }
    *(_QWORD *)(a1 + 216) = a2;
  }
  v12 = *(_QWORD *)(a1 + 224);
  if ( v12 != a3 )
  {
    if ( v12 && _bittest((const signed __int32 *)(a1 + 200), 9u) && (*(_DWORD *)(a1 + 280) & 4) != 0 )
      goto LABEL_9;
    *(_QWORD *)(a1 + 224) = a3;
  }
  *(_OWORD *)(a1 + 232) = *a4;
LABEL_18:
  AleReleaseEndpointLock(a1, &LockHandle);
  if ( Abort )
    WfpReportError(Abort, "WfpAleUpdateEndpointSaIds");
  return Abort;
}
