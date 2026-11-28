/*
 * XREFs of TcpTlListenerResumeConnection @ 0x1C0122D50
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceSynTcb @ 0x1C0118BF0 (TcpDereferenceSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C0127684 (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0127724 (TcpCompleteAcceptSynTcb.c)
 *     TcpFindAndReferenceStandbySynTcb @ 0x1C0127C10 (TcpFindAndReferenceStandbySynTcb.c)
 */

__int64 __fastcall TcpTlListenerResumeConnection(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v3; // rax
  __int64 v4; // rbx
  KIRQL v5; // al

  v3 = (KSPIN_LOCK *)TcpFindAndReferenceStandbySynTcb(a1, a2 + 24);
  v4 = (__int64)v3;
  if ( v3 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc(v3);
    if ( *(_BYTE *)(v4 + 128) )
    {
      *(_DWORD *)(v4 + 188) = 0;
      if ( *(_DWORD *)(a2 + 16) == 1 )
      {
        TcpCompleteAcceptSynTcb((PKSPIN_LOCK)v4);
      }
      else
      {
        *(_BYTE *)(v4 + 130) &= ~4u;
        TcpCloseSynTcb((PKSPIN_LOCK)v4);
      }
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)v4, v5);
    }
    TcpDereferenceSynTcb(v4);
  }
  return 0LL;
}
