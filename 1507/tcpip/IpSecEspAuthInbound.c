/*
 * XREFs of IpSecEspAuthInbound @ 0x1C0200C6C
 * Callers:
 *     IppReceiveEspNbl @ 0x1C016BC34 (IppReceiveEspNbl.c)
 * Callees:
 *     WfpErrorToNtStatus @ 0x1C00B4E94 (WfpErrorToNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C00B4F3C (IPSecGetCurrentSecurityInfo.c)
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     IPSecFireDiagEvent @ 0x1C0173494 (IPSecFireDiagEvent.c)
 *     IPSecEspSignalPacketDropInbound @ 0x1C0173A98 (IPSecEspSignalPacketDropInbound.c)
 *     IPSecProcessAuth @ 0x1C0206774 (IPSecProcessAuth.c)
 */

__int64 __fastcall IpSecEspAuthInbound(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 SecurityContext; // rdi
  unsigned int v7; // eax
  unsigned int v8; // ebx
  __int64 CurrentSecurityInfo; // rax

  SecurityContext = IpSecGetSecurityContext(a1);
  if ( IPSecProcessAuth(SecurityContext + 256, a2, a3, *(_DWORD *)SecurityContext & 0x200) )
  {
    IPSecEspSignalPacketDropInbound();
    v8 = WfpErrorToNtStatus(v7);
    CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(
                            *(_QWORD *)(SecurityContext + 8),
                            *(_DWORD *)(SecurityContext + 24));
    IPSecFireDiagEvent((_DWORD *)(SecurityContext + 336), 0LL, 0LL, 1u, *(_DWORD *)(CurrentSecurityInfo + 4), v8, a1);
    return v8;
  }
  else
  {
    if ( !*(_DWORD *)(SecurityContext + 292) )
      *(_DWORD *)(SecurityContext + 296) += a3;
    return 0LL;
  }
}
