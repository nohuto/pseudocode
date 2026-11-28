/*
 * XREFs of TcpUpdateRateLimitingSetting @ 0x1C00A4220
 * Callers:
 *     TcpSecuritySetAllParameters @ 0x1C00A4128 (TcpSecuritySetAllParameters.c)
 *     TcpSetAllSecurityParameters @ 0x1C0119E20 (TcpSetAllSecurityParameters.c)
 * Callees:
 *     TcpDeferExecution @ 0x1C003DE1C (TcpDeferExecution.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 */

void __fastcall TcpUpdateRateLimitingSetting(_BYTE *a1)
{
  signed __int32 v1; // ebx
  signed __int32 v2; // eax
  signed __int32 v3; // eax
  KIRQL v4; // di
  unsigned __int64 v5; // rcx

  if ( *a1 )
  {
    v1 = 1;
    v2 = 0;
  }
  else
  {
    v1 = 0;
    v2 = 1;
  }
  v3 = _InterlockedCompareExchange(&TcpEnableConnectionRateLimiting, v1, v2);
  if ( TcpEnableConnectionRateLimiting != v3 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(&TcpCreateAndConnectTcbRateLimitSpinLock);
    v5 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
    if ( v1 )
    {
      TcpCreateAndConnectTcbRateLimitDepth = 1;
      TcpDeferExecution(v5, 0);
    }
    else if ( TcpCreateAndConnectTcbRateLimitDepth )
    {
      --TcpCreateAndConnectTcbRateLimitDepth;
    }
    KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v4);
  }
}
