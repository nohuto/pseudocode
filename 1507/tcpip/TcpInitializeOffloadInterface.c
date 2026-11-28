/*
 * XREFs of TcpInitializeOffloadInterface @ 0x1C009A854
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C0099968 (OlmNotifyAddInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

NDIS_STATUS __fastcall TcpInitializeOffloadInterface(void *a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v4)(__int64, void *, void *); // rax
  NDIS_STATUS result; // eax

  v4 = *(__int64 (__fastcall **)(__int64, void *, void *))(*(_QWORD *)(a2 + 48) + 368LL);
  if ( !v4 )
    return NdisSetOptionalHandlers(a1, (PNDIS_DRIVER_OPTIONAL_HANDLERS)&TcpOffloadClientHandlers);
  result = v4(a3, a1, &TcpOffloadClientHandlers);
  if ( result == -1073741637 )
    return NdisSetOptionalHandlers(a1, (PNDIS_DRIVER_OPTIONAL_HANDLERS)&TcpOffloadClientHandlers);
  return result;
}
