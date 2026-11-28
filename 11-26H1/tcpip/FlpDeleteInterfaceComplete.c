/*
 * XREFs of FlpDeleteInterfaceComplete @ 0x140104A94
 * Callers:
 *     FlDeleteInterfaceComplete @ 0x140104040 (FlDeleteInterfaceComplete.c)
 *     FlpDeleteInterface @ 0x14010470C (FlpDeleteInterface.c)
 *     FlpAddInterfaceComplete @ 0x14014D5BC (FlpAddInterfaceComplete.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpDereferenceClientInterface @ 0x140105CB4 (FlpDereferenceClientInterface.c)
 */

__int64 __fastcall FlpDeleteInterfaceComplete(__int64 a1)
{
  __int64 v1; // rax
  int v2; // ebx
  __int16 v3; // di
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 72);
  v2 = *(_DWORD *)(v1 + 1096);
  v3 = *(_WORD *)(*(_QWORD *)(v1 + 32) + 92LL);
  result = FlpDereferenceClientInterface();
  if ( (byte_140236822 & 4) != 0 )
    return McTemplateK0qqqq_EtwWriteTransfer(
             (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
             (__int64)&TCPIP_FRAMING_BIND_PROGRESS,
             (__int64)&MICROSOFT_TCPIP_PROVIDER,
             v2,
             v3,
             7,
             0);
  return result;
}
