/*
 * XREFs of IPSecPendOrCopyPacket @ 0x1C01F66C8
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C01F7858 (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0005CAC (WfpAcquireFastReadLock.c)
 *     IpGetPacketFromRequestContext @ 0x1C00B4EB4 (IpGetPacketFromRequestContext.c)
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0154170 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     IpGetSessionInformationPend @ 0x1C01570A4 (IpGetSessionInformationPend.c)
 *     IPSecDeepCopyPacket @ 0x1C01F5378 (IPSecDeepCopyPacket.c)
 *     IPsecDrainPendedPktQueue @ 0x1C01F7628 (IPsecDrainPendedPktQueue.c)
 *     IPsecQueuePendCtxt @ 0x1C01F8028 (IPsecQueuePendCtxt.c)
 *     IPSecDeRefSa @ 0x1C01FDAA4 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecPendOrCopyPacket(__int64 *a1, __int64 *a2, int a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v8; // rdi
  int v9; // r15d
  _DWORD *SecurityContext; // rax
  __int64 v11; // rcx
  _DWORD *v12; // rbx
  int SessionInformationPend; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 PacketFromRequestContext; // rax
  __int64 v17; // rax
  _QWORD *v18; // rsi
  BOOL v19; // ebx
  __int64 v20; // rcx
  struct _LOCK_STATE_EX v22[5]; // [rsp+30h] [rbp-38h] BYREF

  v4 = *a2;
  v8 = 0LL;
  v9 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(*a1);
  v12 = SecurityContext;
  if ( !*(_DWORD *)(v4 + 16) )
  {
    NetioReferenceNetBufferList(*(_QWORD *)(v4 + 24));
    v9 = 1;
LABEL_16:
    *v12 |= 0x40000u;
    goto LABEL_17;
  }
  if ( (*SecurityContext & 0x2000) != 0 )
  {
    v8 = IPSecDeepCopyPacket(v11, v4, 0);
    if ( v8 )
    {
LABEL_22:
      WfpReportErrorIPSec(v8, "IPSecPendOrCopyPacket");
      return v8;
    }
  }
  else
  {
    SessionInformationPend = IpGetSessionInformationPend((__int64 *)(v4 + 24));
    if ( SessionInformationPend )
    {
      v15 = WfpReportSysErrorAsNtStatus(v14, (int)"IpGetSessionInformationPend", SessionInformationPend);
      goto LABEL_21;
    }
    *a1 = 0LL;
    v9 = 1;
  }
  PacketFromRequestContext = IpGetPacketFromRequestContext(*(_QWORD *)(v4 + 24));
  v17 = IpSecGetSecurityContext(PacketFromRequestContext);
  v12 = (_DWORD *)v17;
  v18 = (_QWORD *)(v17 + 88);
  if ( *(_QWORD *)(v17 + 88) )
  {
    IPSecDeRefSa(3LL, v17 + 88);
    *v18 = 0LL;
  }
  if ( (*v12 & 8) != 0 && *((_QWORD *)v12 + 76) )
  {
    IPSecDeRefSa(13LL, v12 + 152);
    *((_QWORD *)v12 + 76) = 0LL;
  }
  if ( a3 )
    goto LABEL_16;
  *v12 |= 0x80u;
LABEL_17:
  IPsecQueuePendCtxt(v4, a4);
  *a2 = 0LL;
  WfpAcquireFastReadLock(&gIPsecHashtableLock, v22);
  v19 = *(_DWORD *)(a4 + 116) == 3;
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, v22);
  if ( v19 )
    IPsecDrainPendedPktQueue(0LL, a4);
  if ( !v9 )
    return v8;
  v15 = WfpReportAppErrorAsNtStatus(v20, (int)"IPSecPendOrCopyPacket", 259);
LABEL_21:
  v8 = v15;
  if ( v15 )
    goto LABEL_22;
  return v8;
}
