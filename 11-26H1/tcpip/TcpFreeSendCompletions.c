/*
 * XREFs of TcpFreeSendCompletions @ 0x14004F5B0
 * Callers:
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     TcpCompleteTcbSend @ 0x14004F3E0 (TcpCompleteTcbSend.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 */

void __fastcall TcpFreeSendCompletions(_QWORD *a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rdi
  _QWORD *v4; // rsi
  unsigned __int64 v5; // r8
  struct _LOOKASIDE_LIST_EX *v6; // rdi

  do
  {
    v2 = a1[5];
    v3 = a1;
    v4 = a1 - 5;
    a1 = (_QWORD *)*a1;
    TcpDereferenceTcb(v2);
    v5 = (unsigned __int64)(unsigned int)(*((_DWORD *)v3 + 16) + 1) << 7;
    v6 = (struct _LOOKASIDE_LIST_EX *)(TcpSendRequestPool + (v5 | 0x40));
    if ( !*(_BYTE *)(v5 + TcpSendRequestPool + 176) )
      PplpLazyInitializeLookasideList(TcpSendRequestPool, (__int64)v6);
    ExFreeToLookasideListEx(v6, v4);
  }
  while ( a1 );
}
