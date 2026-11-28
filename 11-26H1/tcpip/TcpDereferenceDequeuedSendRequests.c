/*
 * XREFs of TcpDereferenceDequeuedSendRequests @ 0x1400FE470
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall TcpDereferenceDequeuedSendRequests(_QWORD **a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // r10
  signed __int64 v6; // rax
  bool v7; // cc
  signed __int64 v8; // rax
  _QWORD *result; // rax
  _QWORD *v10; // rax

  if ( a2 == a3 )
  {
    result = *a1;
  }
  else
  {
    do
    {
      v4 = a2;
      v5 = a2;
      a2 = (_QWORD *)*a2;
      v6 = _InterlockedExchangeAdd64(v4 + 5, 0xFFFFFFFFFFFFFFFFuLL);
      v7 = v6 <= 1;
      v8 = v6 - 1;
      if ( v7 )
      {
        if ( v8 )
          __fastfail(0xEu);
        v10 = *a1;
        *a1 = v5;
        *v10 = v4;
      }
    }
    while ( a2 != a3 );
    result = *a1;
  }
  *result = 0LL;
  return result;
}
