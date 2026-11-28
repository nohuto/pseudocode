/*
 * XREFs of IPsecPacketStateCloneOutbound @ 0x1C01F7D44
 * Callers:
 *     IPsecPacketStateClone @ 0x1C0068EC0 (IPsecPacketStateClone.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C007232C (WfpAleIncrementWaitRefEx.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0154170 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     IpSecSetSecurityContext @ 0x1C017054C (IpSecSetSecurityContext.c)
 *     IPSecRefOffloadParams @ 0x1C01F2144 (IPSecRefOffloadParams.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C0203BC4 (IPSecCreateOutboundSessionContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0203DB4 (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPsecPacketStateCloneOutbound(__int64 a1, __int64 a2)
{
  _SLIST_ENTRY *SecurityContext; // rax
  _SLIST_ENTRY *v4; // rsi
  __int64 v5; // rax
  PSLIST_ENTRY v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // r8
  _SLIST_ENTRY *v9; // rax
  PSLIST_ENTRY v10; // rcx
  _SLIST_ENTRY v11; // xmm1
  volatile signed __int32 *Next; // rdx
  __int64 v13; // rax
  _SLIST_ENTRY v14; // xmm1
  volatile signed __int32 *v15; // rdx
  _SLIST_ENTRY *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  PSLIST_ENTRY ListEntry; // [rsp+60h] [rbp+18h] BYREF
  char *v21; // [rsp+68h] [rbp+20h]

  SecurityContext = (_SLIST_ENTRY *)IpSecGetSecurityContext(a1);
  ListEntry = 0LL;
  v4 = SecurityContext;
  v5 = IPSecCreateOutboundSessionContext(&ListEntry, (__int64)SecurityContext->Next & 8);
  v6 = ListEntry;
  v7 = v5;
  if ( !v5 )
  {
    v8 = 4LL;
    v9 = v4;
    v10 = ListEntry;
    if ( ((__int64)v4->Next & 8) != 0 )
    {
      do
      {
        *v10 = *v9;
        v10[1] = v9[1];
        v10[2] = v9[2];
        v10[3] = v9[3];
        v10[4] = v9[4];
        v10[5] = v9[5];
        v10[6] = v9[6];
        v10 += 8;
        v11 = v9[7];
        v9 += 8;
        v10[-1] = v11;
        --v8;
      }
      while ( v8 );
      *v10 = *v9;
      v10[1] = v9[1];
      v10[2] = v9[2];
      v10[3] = v9[3];
      v10[4] = v9[4];
      v10[5] = v9[5];
      v10[6].Next = v9[6].Next;
      Next = (volatile signed __int32 *)v6[38].Next;
      if ( Next )
        IPSecRefOffloadParams(13LL, Next);
      v13 = *((_QWORD *)&v6[37].Next + 1);
      if ( v13 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 212));
        v6 = ListEntry;
      }
    }
    else
    {
      do
      {
        *v10 = *v9;
        v10[1] = v9[1];
        v10[2] = v9[2];
        v10[3] = v9[3];
        v10[4] = v9[4];
        v10[5] = v9[5];
        v10[6] = v9[6];
        v10 += 8;
        v14 = v9[7];
        v9 += 8;
        v10[-1] = v14;
        --v8;
      }
      while ( v8 );
      v10->Next = v9->Next;
    }
    v15 = (volatile signed __int32 *)*((_QWORD *)&v6[5].Next + 1);
    if ( v15 )
      IPSecRefOffloadParams(3LL, v15);
    *((_QWORD *)&v4[20].Next + 1) = 0LL;
    v4[21].Next = 0LL;
    *((_QWORD *)&v4[21].Next + 1) = 0LL;
    memset(&v4[6].Next + 1, 0, 0xD8uLL);
    if ( *((_QWORD *)&v4[31].Next + 1) )
    {
      *((_QWORD *)&v4[31].Next + 1) = 0LL;
      LODWORD(v4[32].Next) = 0;
    }
    v16 = v6[6].Next;
    if ( v16 )
    {
      v21 = (char *)(&v16[6].Next + 1);
      if ( !WfpAleIncrementWaitRefEx((__int64)(&v16[6].Next + 1), 1) )
      {
        v6[6].Next = 0LL;
        v18 = WfpReportAppErrorAsNtStatus(v17, (int)"IPsecPacketStateCloneOutbound", -1073741738);
        v6 = ListEntry;
        v7 = v18;
        goto LABEL_20;
      }
      v6 = ListEntry;
    }
    v7 = IpSecSetSecurityContext(a2, (__int64)v6);
    if ( !v7 )
    {
      LODWORD(v6->Next) &= 0xFF8FFFFF;
LABEL_20:
      if ( !v7 )
        return v7;
    }
  }
  if ( v6 )
    IPSecDestroyOutboundSessionContextEx(v6);
  if ( v7 )
    WfpReportErrorIPSec(v7, "IPsecPacketStateCloneOutbound");
  return v7;
}
