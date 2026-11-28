/*
 * XREFs of IPSecPendOrCopyPacket @ 0x140274F60
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x140275F88 (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     WfpAcquireFastReadLock @ 0x1400AE5F0 (WfpAcquireFastReadLock.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IpGetPacketFromRequestContext @ 0x140133798 (IpGetPacketFromRequestContext.c)
 *     IpGetSessionInformationPend @ 0x14018CC7C (IpGetSessionInformationPend.c)
 *     IPSecDeepCopyPacket @ 0x140275154 (IPSecDeepCopyPacket.c)
 *     IPsecQueuePendCtxt @ 0x1402751E0 (IPsecQueuePendCtxt.c)
 *     IPsecDrainPendedPktQueue @ 0x14027587C (IPsecDrainPendedPktQueue.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecPendOrCopyPacket(__int64 *a1, __int64 *a2, int a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v6; // rcx
  __int64 v7; // rbx
  _DWORD *SecurityContext; // rax
  __int64 v12; // rcx
  _DWORD *v13; // rsi
  int v14; // edi
  int v15; // esi
  _DWORD *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 PacketFromRequestContext; // rax
  __int64 v21; // rax
  __int64 v22; // rsi
  _QWORD *v23; // r14
  int SessionInformationPend; // eax
  __int64 v25; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+88h] [rbp+10h] BYREF

  v4 = *a2;
  *(_WORD *)&LockState.OldIrql = 0;
  v6 = *a1;
  v7 = 0LL;
  LockState.Flags = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(v6);
  v13 = SecurityContext;
  if ( *(_DWORD *)(v4 + 16) )
  {
    if ( (*SecurityContext & 0x2000) != 0 )
    {
      v7 = IPSecDeepCopyPacket(v12, v4, 0LL);
      if ( v7 )
      {
LABEL_14:
        WfpReportErrorIPSec(v7, (int)"IPSecPendOrCopyPacket", 7020);
        return v7;
      }
      v14 = 0;
    }
    else
    {
      SessionInformationPend = IpGetSessionInformationPend((__int64 *)(v4 + 24));
      if ( SessionInformationPend )
      {
        v18 = WfpReportSysErrorAsNtStatus(v25, (int)"IpGetSessionInformationPend", SessionInformationPend);
        goto LABEL_10;
      }
      *a1 = 0LL;
      v14 = 1;
    }
    PacketFromRequestContext = IpGetPacketFromRequestContext(*(_QWORD *)(v4 + 24));
    v21 = IpSecGetSecurityContext(PacketFromRequestContext);
    v22 = v21;
    v23 = (_QWORD *)(v21 + 88);
    if ( *(_QWORD *)(v21 + 88) )
    {
      IPSecDeRefSa(3LL, v21 + 88);
      *v23 = 0LL;
    }
    if ( (*(_DWORD *)v22 & 8) != 0 && *(_QWORD *)(v22 + 616) )
    {
      IPSecDeRefSa(13LL, v22 + 616);
      *(_QWORD *)(v22 + 616) = 0LL;
    }
    *(_DWORD *)v22 |= a3 != 0 ? 0x40000 : 128;
  }
  else
  {
    NetioReferenceNetBufferList(*(_QWORD *)(v4 + 24));
    *v13 |= 0x40000u;
    v14 = 1;
  }
  IPsecQueuePendCtxt(v4, a4);
  *a2 = 0LL;
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &LockState);
  v15 = *(_DWORD *)(a4 + 116);
  if ( gWfpPerProContext )
  {
    v16 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v16 == 4 )
      *v16 = 0;
  }
  NdisReleaseRWLock(gIPsecHashtableLock, &LockState);
  if ( v15 == 3 )
    IPsecDrainPendedPktQueue(0LL, a4);
  if ( !v14 )
    return v7;
  v18 = WfpReportSysErrorAsNtStatus(v17, (int)"IPSecPendOrCopyPacket", 259);
LABEL_10:
  v7 = v18;
  if ( v18 )
    goto LABEL_14;
  return v7;
}
