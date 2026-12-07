/*
 * XREFs of TcpValidateSetSilentModeRequest
 * Callers:
 *     TcpIoControlTcb
 * Callees:
 *     TcpTotalInOrderTcbInput
 */

__int64 __fastcall TcpValidateSetSilentModeRequest(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 v6; // rcx

  if ( a1[56] || a1[86] || a1[85] || TcpTotalInOrderTcbInput(a1, a2, a1) )
  {
    return 3221225860LL;
  }
  v5 = *(_QWORD *)(v2 + 656);
  v6 = v5 ? *(_QWORD *)(v5 + 32) : v4;
  if ( *(_QWORD *)(v3 + 584) + v6 )
  {
    return 3221225860LL;
  }
  else
  {
    return *(_WORD *)(v3 + 812) != 0 ? 0xC0000184 : 0;
  }
}
