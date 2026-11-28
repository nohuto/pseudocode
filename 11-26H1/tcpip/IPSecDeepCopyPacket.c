/*
 * XREFs of IPSecDeepCopyPacket @ 0x140275154
 * Callers:
 *     IPSecCreateCleartextPendCtxt @ 0x140268598 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecPendOrCopyPacket @ 0x140274F60 (IPSecPendOrCopyPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IpGetSessionInformationCopy @ 0x1400D93C0 (IpGetSessionInformationCopy.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IpGetPacketFromRequestContext @ 0x140133798 (IpGetPacketFromRequestContext.c)
 */

__int64 __fastcall IPSecDeepCopyPacket(__int64 a1, __int64 a2, int a3)
{
  __int64 *v3; // rdi
  int SessionInformationCopy; // eax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 PacketFromRequestContext; // rax

  v3 = (__int64 *)(a2 + 24);
  SessionInformationCopy = IpGetSessionInformationCopy((__int64 *)(a2 + 24));
  if ( SessionInformationCopy )
  {
    v7 = WfpReportSysErrorAsNtStatus(v6, (int)"IpGetSessionInformationCopy", SessionInformationCopy);
    v8 = v7;
    if ( v7 )
      WfpReportErrorIPSec(v7, (int)"IPSecDeepCopyPacket", 6745);
  }
  else
  {
    v8 = 0LL;
    PacketFromRequestContext = IpGetPacketFromRequestContext(*v3);
    if ( a3 )
      *(_DWORD *)(IpSecGetSecurityContext(PacketFromRequestContext) + 512) = 1;
  }
  return v8;
}
