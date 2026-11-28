/*
 * XREFs of Ipv6pCreateDNSSLEntry @ 0x1401A64D0
 * Callers:
 *     Ipv6pUpdateDNSSL @ 0x1400CB3B8 (Ipv6pUpdateDNSSL.c)
 * Callees:
 *     TtInitializeTimer @ 0x14001D5A0 (TtInitializeTimer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     strnlen_s @ 0x1401A8240 (strnlen_s.c)
 */

__int64 __fastcall Ipv6pCreateDNSSLEntry(char *Src, _OWORD *a2, int a3, int a4)
{
  __int64 Pool2; // rax
  __int64 v9; // r8
  __int64 v10; // rbx

  if ( (strnlen_s(Src, (size_t)a2) & 0xFFFFFFFFFFFFFEFFuLL) == 0 )
    return 0LL;
  Pool2 = ExAllocatePool2(64LL, 328LL, 1869762633LL);
  v10 = Pool2;
  if ( Pool2 )
  {
    *(_BYTE *)(Pool2 + 64) = 31;
    *(_DWORD *)(Pool2 + 16) = a3;
    *(_DWORD *)(Pool2 + 20) = a4;
    TtInitializeTimer(Pool2 + 24);
    *(_OWORD *)(v10 + 48) = *a2;
    strcpy_s((char *)(v10 + 72), 0x100uLL, Src);
  }
  else if ( byte_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v9, L"DNSSL entry (IPNG)");
  }
  return v10;
}
