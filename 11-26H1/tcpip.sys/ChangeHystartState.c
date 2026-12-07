/*
 * XREFs of ChangeHystartState
 * Callers:
 *     CubicCumulativeAck
 *     CubicEnterLossRecovery
 *     CubicTimeout
 *     TcpDequeueTcbSend
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0phqq_EtwWriteTransfer
 */

NTSTATUS __fastcall ChangeHystartState(__int64 a1, __int64 a2, int a3)
{
  __int16 v3; // di
  NTSTATUS result; // eax
  GUID v6; // [rsp+40h] [rbp-28h] BYREF

  v3 = a2;
  if ( !(_WORD)a2 )
  {
    goto LABEL_2;
  }
  if ( (unsigned __int16)a2 == 1 )
  {
    *(_DWORD *)(a1 + 940) = a3;
    goto LABEL_3;
  }
  if ( (unsigned __int16)a2 == 2 )
  {
LABEL_2:
    *(_DWORD *)(a1 + 48) = 1;
  }
LABEL_3:
  if ( *(_WORD *)(a1 + 36) != (_WORD)a2
    && dword_14022C424
    && (!TcpipTraceFiltersExist || *(char *)(a1 + 596) < 0)
    && unk_140236822 < 0 )
  {
    *(_QWORD *)v6.Data4 = 0LL;
    *(_QWORD *)&v6.Data1 = a1 - 208;
    result = McTemplateK0phqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v6);
  }
  *(_WORD *)(a1 + 36) = v3;
  return result;
}
