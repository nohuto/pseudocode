/*
 * XREFs of TcpFreeSendCompletions
 * Callers:
 *     TcpCompleteTcbSend
 *     TcpTcbReceive
 * Callees:
 *     PplpLazyInitializeLookasideList
 *     TcpDereferenceTcb
 */

void __fastcall TcpFreeSendCompletions(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rdi
  _QWORD *v5; // rsi
  unsigned __int64 v6; // r8
  _LOOKASIDE_LIST_EX *v7; // rdi

  do
  {
    v3 = a1[5];
    v4 = a1;
    v5 = a1 - 5;
    a1 = (_QWORD *)*a1;
    TcpDereferenceTcb(v3, a2);
    v6 = (unsigned __int64)(unsigned int)(*((_DWORD *)v4 + 16) + 1) << 7;
    v7 = (_LOOKASIDE_LIST_EX *)(TcpSendRequestPool + (v6 | 0x40));
    if ( !*(_BYTE *)(v6 + TcpSendRequestPool + 176) )
    {
      PplpLazyInitializeLookasideList(TcpSendRequestPool, (__int64)v7);
    }
    ExFreeToLookasideListEx(v7, v5);
  }
  while ( a1 );
}
