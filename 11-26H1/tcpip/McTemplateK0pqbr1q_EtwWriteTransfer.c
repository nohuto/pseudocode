/*
 * XREFs of McTemplateK0pqbr1q_EtwWriteTransfer @ 0x14011EF24
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x140063C00 (TcpBindEndpointInspectComplete.c)
 *     TcpInspectBindEndpoint @ 0x1400643F0 (TcpInspectBindEndpoint.c)
 *     TcpCheckAndPlumbWakePattern @ 0x140064544 (TcpCheckAndPlumbWakePattern.c)
 *     TcpTlEndpointCloseEndpointCalloutRoutine @ 0x1400661A0 (TcpTlEndpointCloseEndpointCalloutRoutine.c)
 *     TcpCloseEndpoint @ 0x1400665F0 (TcpCloseEndpoint.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x140094D48 (TcpAcquireAndInspectWildcardPort.c)
 *     TcpFinishDeferredPortSelection @ 0x1401369D0 (TcpFinishDeferredPortSelection.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqbr1q_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-21h] BYREF
  va_list v5; // [rsp+40h] [rbp-11h]
  __int64 v6; // [rsp+48h] [rbp-9h]
  va_list v7; // [rsp+50h] [rbp-1h]
  __int64 v8; // [rsp+58h] [rbp+7h]
  __int64 v9; // [rsp+60h] [rbp+Fh]
  int v10; // [rsp+68h] [rbp+17h]
  int v11; // [rsp+6Ch] [rbp+1Bh]
  va_list v12; // [rsp+70h] [rbp+1Fh]
  __int64 v13; // [rsp+78h] [rbp+27h]
  __int64 v14; // [rsp+B8h] [rbp+67h] BYREF
  va_list va; // [rsp+B8h] [rbp+67h]
  __int64 v16; // [rsp+C0h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+C0h] [rbp+6Fh]
  __int64 v18; // [rsp+C8h] [rbp+77h]
  va_list va2; // [rsp+D0h] [rbp+7Fh] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v18 = va_arg(va2, _QWORD);
  v6 = 8LL;
  v8 = 4LL;
  va_copy(v5, va);
  va_copy(v7, va1);
  v9 = v18;
  v10 = v16;
  va_copy(v12, va2);
  v11 = 0;
  v13 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 5u, (PEVENT_DATA_DESCRIPTOR)v4);
}
