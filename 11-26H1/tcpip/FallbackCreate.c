/*
 * XREFs of FallbackCreate @ 0x14015596C
 * Callers:
 *     IppAddNetworkTableEntry @ 0x14011883C (IppAddNetworkTableEntry.c)
 *     IpNlpFeatureFallbackCheck @ 0x140190F50 (IpNlpFeatureFallbackCheck.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall FallbackCreate(int a1)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = ExAllocatePool2(64LL, 20LL, 2017681990LL);
  if ( result )
  {
    *(_BYTE *)(result + 16) &= ~1u;
    *(_DWORD *)result = a1;
    *(_QWORD *)(result + 8) = 0LL;
    *(_DWORD *)(result + 4) = 0;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, L"fallback (IPNG)");
    return 0LL;
  }
  return result;
}
