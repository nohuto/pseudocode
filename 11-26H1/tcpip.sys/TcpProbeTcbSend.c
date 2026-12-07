/*
 * XREFs of TcpProbeTcbSend
 * Callers:
 *     TcpRetransmitTimeout
 * Callees:
 *     OlmQueryBindingHandleByTcb
 *     TcpTcbDelay
 *     TcpUpdateTcbSend
 */

void __fastcall TcpProbeTcbSend(__int64 a1)
{
  int v2; // edx
  __int64 BindingHandleByTcb; // rax
  __int64 v4; // rdx

  if ( (*(_BYTE *)(a1 + 804) & 0x20) != 0 )
  {
    BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
    LOBYTE(v4) = 1;
    NetioNcmFastActiveReferenceRequest(11LL, v4, BindingHandleByTcb);
    *(_WORD *)(a1 + 804) &= ~0x20u;
  }
  v2 = *(_DWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 120) |= 0x40000u;
  TcpUpdateTcbSend(a1, v2);
  *(_DWORD *)(a1 + 120) |= 0x2000u;
  TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
}
