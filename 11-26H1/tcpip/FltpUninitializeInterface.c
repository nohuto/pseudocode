/*
 * XREFs of FltpUninitializeInterface @ 0x1401AFEB0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     FlpDereferenceInterface @ 0x1401076D4 (FlpDereferenceInterface.c)
 */

__int64 __fastcall FltpUninitializeInterface(__int64 a1)
{
  int v1; // r8d

  v1 = *(_DWORD *)(a1 + 1176);
  if ( v1 == 1 || *(_DWORD *)(a1 + 1176) == 2 || *(_DWORD *)(a1 + 1176) == 11 || *(_DWORD *)(a1 + 1176) == 13 )
    return 0LL;
  if ( *(_DWORD *)(a1 + 1176) == 14 )
  {
    FlpDereferenceInterface((volatile signed __int32 *)FlTeredoInterface);
    FlTeredoInterface = 0LL;
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 1176) == 15 )
    return 0LL;
  if ( (byte_14023682E & 0x20) != 0 )
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_ILLEGAL_TUNNEL,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 1096),
      v1,
      0);
  return 3221225473LL;
}
