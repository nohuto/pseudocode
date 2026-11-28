/*
 * XREFs of TcpProbeTcbSend @ 0x1C011AD88
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C003FCF0 (TcpRetransmitTimeout.c)
 * Callees:
 *     TcpUpdateTcbSend @ 0x1C0001A5C (TcpUpdateTcbSend.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0072EE0 (OlmQueryBindingHandleByTcb.c)
 */

void __fastcall TcpProbeTcbSend(__int64 a1)
{
  __int64 BindingHandleByTcb; // rax
  __int64 v3; // rdx
  int v4; // edx

  if ( (*(_WORD *)(a1 + 578) & 0x400) != 0 )
  {
    BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
    LOBYTE(v3) = 1;
    NetioNcmFastActiveReferenceRequest(11LL, v3, BindingHandleByTcb);
    *(_WORD *)(a1 + 578) &= ~0x400u;
  }
  v4 = *(_DWORD *)(a1 + 124);
  *(_DWORD *)(a1 + 116) |= 0x200000u;
  TcpUpdateTcbSend(a1, v4);
  *(_DWORD *)(a1 + 116) |= 0x10000u;
  TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
}
