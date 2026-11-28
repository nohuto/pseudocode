/*
 * XREFs of IppInspectInitializeRawSendSessionInfo @ 0x14018D8E0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInitializeSessionState @ 0x1400B7B34 (IppInitializeSessionState.c)
 */

__int64 __fastcall IppInspectInitializeRawSendSessionInfo(__int64 *a1)
{
  __int64 Pool2; // rax
  __int64 v3; // r8
  __int64 v4; // rbx
  __int64 result; // rax

  Pool2 = ExAllocatePool2(64LL, 128LL, 1936937033LL);
  v4 = Pool2;
  if ( Pool2 )
  {
    IppInitializeSessionState(Pool2);
    *(_BYTE *)(v4 + 44) |= 1u;
    result = 0LL;
    *a1 = v4;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"raw session state (IPNG)");
    return 3221225626LL;
  }
  return result;
}
