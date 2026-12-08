/*
 * XREFs of TcpFreeSendCompletions
 * Callers:
 *     TcpCompleteTcbSend
 *     TcpTcbReceive
 * Callees:
 *     PplpLazyInitializeLookasideList
 *     TcpDereferenceTcb
 */

void __fastcall TcpFreeSendCompletions(_QWORD *a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rdi
  _QWORD *v4; // rsi
  unsigned __int64 v5; // r8
  _LOOKASIDE_LIST_EX *v6; // rdi

  do
  {
    v2 = a1[5];
    v3 = a1;
    v4 = a1 - 5;
    a1 = (_QWORD *)*a1;
    TcpDereferenceTcb(v2);
    v5 = (unsigned __int64)(unsigned int)(*((_DWORD *)v3 + 16) + 1) << 7;
    v6 = (_LOOKASIDE_LIST_EX *)(TcpSendRequestPool + (v5 | 0x40));
    if ( !*(_BYTE *)(v5 + TcpSendRequestPool + 176) )
    {
      PplpLazyInitializeLookasideList(TcpSendRequestPool, (__int64)v6);
    }
    ExFreeToLookasideListEx(v6, v4);
  }
  while ( a1 );
}
