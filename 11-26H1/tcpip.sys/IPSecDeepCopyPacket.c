/*
 * XREFs of IPSecDeepCopyPacket
 * Callers:
 *     IPSecCreateCleartextPendCtxt
 *     IPSecPendOrCopyPacket
 * Callees:
 *     IpGetPacketFromRequestContext
 *     IpGetSessionInformationCopy
 *     IpSecGetSecurityContext
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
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
    v7 = WfpReportSysErrorAsNtStatus(v6, "IpGetSessionInformationCopy", SessionInformationCopy);
    v8 = v7;
    if ( v7 )
    {
      WfpReportErrorIPSec(v7, "IPSecDeepCopyPacket", 6745LL);
    }
  }
  else
  {
    v8 = 0LL;
    PacketFromRequestContext = IpGetPacketFromRequestContext(*v3);
    if ( a3 )
    {
      *(_DWORD *)(IpSecGetSecurityContext(PacketFromRequestContext) + 512) = 1;
    }
  }
  return v8;
}
