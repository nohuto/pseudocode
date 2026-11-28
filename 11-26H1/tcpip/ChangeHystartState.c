/*
 * XREFs of ChangeHystartState @ 0x14004D4E0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1400310F0 (TcpDequeueTcbSend.c)
 *     CubicCumulativeAck @ 0x14004A5F0 (CubicCumulativeAck.c)
 *     CubicTimeout @ 0x14004D3BC (CubicTimeout.c)
 *     CubicEnterLossRecovery @ 0x14004D444 (CubicEnterLossRecovery.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     McTemplateK0phqq_EtwWriteTransfer @ 0x140151658 (McTemplateK0phqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall ChangeHystartState(__int64 a1, __int16 a2, int a3, char a4)
{
  __int64 result; // rax
  _QWORD v7[2]; // [rsp+40h] [rbp-28h] BYREF

  switch ( a2 )
  {
    case 0:
      goto LABEL_2;
    case 1:
      *(_DWORD *)(a1 + 940) = a3;
      break;
    case 2:
LABEL_2:
      *(_DWORD *)(a1 + 48) = 1;
      break;
  }
  if ( *(_WORD *)(a1 + 36) != a2
    && dword_14022C424
    && (!TcpipTraceFiltersExist || *(char *)(a1 + 596) < 0)
    && byte_140236822 < 0 )
  {
    v7[1] = 0LL;
    v7[0] = a1 - 208;
    result = McTemplateK0phqq_EtwWriteTransfer(
               (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
               a2,
               (unsigned int)v7,
               (int)a1 - 208,
               a2,
               a3,
               a4);
  }
  *(_WORD *)(a1 + 36) = a2;
  return result;
}
