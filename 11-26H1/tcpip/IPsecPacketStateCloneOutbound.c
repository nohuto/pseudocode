/*
 * XREFs of IPsecPacketStateCloneOutbound @ 0x1402787B0
 * Callers:
 *     IPsecPacketStateClone @ 0x1400E0E00 (IPsecPacketStateClone.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IPSecPacketIsContextSendPass2 @ 0x14007E334 (IPSecPacketIsContextSendPass2.c)
 *     WfpAleIncrementWaitRefEx @ 0x1400AF6D0 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IpSecSetSecurityContext @ 0x140101540 (IpSecSetSecurityContext.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x140276820 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 */

__int64 __fastcall IPsecPacketStateCloneOutbound(__int64 a1, __int64 a2)
{
  __int64 SecurityContext; // rdi
  __int64 v4; // rbp
  __int64 v5; // rsi
  _QWORD *v6; // rbx
  int v7; // eax
  _QWORD *v8; // rcx
  __int64 v9; // rax
  __int128 v10; // xmm0
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 result; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int128 v16; // xmm0
  __int64 v17; // rdx
  __int64 v18; // rax
  PVOID Entry; // [rsp+80h] [rbp+18h] BYREF

  SecurityContext = IpSecGetSecurityContext(a1);
  Entry = 0LL;
  v4 = 4LL;
  if ( (*(_DWORD *)SecurityContext & 8) == 0 )
  {
    v5 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_140230CC0, &Entry);
    if ( !v5 )
    {
      v6 = Entry;
      memset(Entry, 0, 0x208uLL);
      v7 = 6;
      *(_DWORD *)v6 = 4;
      goto LABEL_4;
    }
LABEL_24:
    WfpReportErrorIPSec(v5, (int)"IPSecCreateOutboundSessionContext", 198);
    v6 = Entry;
    goto LABEL_25;
  }
  v5 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_140230CD0, &Entry);
  if ( v5 )
    goto LABEL_24;
  v6 = Entry;
  memset(Entry, 0, 0x278uLL);
  v7 = 10;
  *(_DWORD *)v6 = 8;
LABEL_4:
  *(_DWORD *)v6 = v7;
  v8 = v6;
  v9 = SecurityContext;
  if ( (*(_DWORD *)SecurityContext & 8) != 0 )
  {
    do
    {
      v8 += 16;
      v16 = *(_OWORD *)v9;
      v9 += 128LL;
      *((_OWORD *)v8 - 8) = v16;
      *((_OWORD *)v8 - 7) = *(_OWORD *)(v9 - 112);
      *((_OWORD *)v8 - 6) = *(_OWORD *)(v9 - 96);
      *((_OWORD *)v8 - 5) = *(_OWORD *)(v9 - 80);
      *((_OWORD *)v8 - 4) = *(_OWORD *)(v9 - 64);
      *((_OWORD *)v8 - 3) = *(_OWORD *)(v9 - 48);
      *((_OWORD *)v8 - 2) = *(_OWORD *)(v9 - 32);
      *((_OWORD *)v8 - 1) = *(_OWORD *)(v9 - 16);
      --v4;
    }
    while ( v4 );
    *(_OWORD *)v8 = *(_OWORD *)v9;
    *((_OWORD *)v8 + 1) = *(_OWORD *)(v9 + 16);
    *((_OWORD *)v8 + 2) = *(_OWORD *)(v9 + 32);
    *((_OWORD *)v8 + 3) = *(_OWORD *)(v9 + 48);
    *((_OWORD *)v8 + 4) = *(_OWORD *)(v9 + 64);
    *((_OWORD *)v8 + 5) = *(_OWORD *)(v9 + 80);
    *((_OWORD *)v8 + 6) = *(_OWORD *)(v9 + 96);
    v8[14] = *(_QWORD *)(v9 + 112);
    v17 = v6[77];
    if ( v17 )
      IPSecRefSa(v8, v17);
    v18 = v6[75];
    if ( v18 )
      _InterlockedIncrement((volatile signed __int32 *)(v18 + 212));
    if ( !IPSecPacketIsContextSendPass2(SecurityContext) && (*(_DWORD *)SecurityContext & 0x8000000) != 0 )
      *(_DWORD *)v6 |= 0x8000000u;
  }
  else
  {
    do
    {
      v8 += 16;
      v10 = *(_OWORD *)v9;
      v9 += 128LL;
      *((_OWORD *)v8 - 8) = v10;
      *((_OWORD *)v8 - 7) = *(_OWORD *)(v9 - 112);
      *((_OWORD *)v8 - 6) = *(_OWORD *)(v9 - 96);
      *((_OWORD *)v8 - 5) = *(_OWORD *)(v9 - 80);
      *((_OWORD *)v8 - 4) = *(_OWORD *)(v9 - 64);
      *((_OWORD *)v8 - 3) = *(_OWORD *)(v9 - 48);
      *((_OWORD *)v8 - 2) = *(_OWORD *)(v9 - 32);
      *((_OWORD *)v8 - 1) = *(_OWORD *)(v9 - 16);
      --v4;
    }
    while ( v4 );
    *v8 = *(_QWORD *)v9;
  }
  v11 = v6[11];
  if ( v11 )
    IPSecRefSa(v8, v11);
  *(_OWORD *)(SecurityContext + 328) = 0LL;
  *(_QWORD *)(SecurityContext + 344) = 0LL;
  memset((void *)(SecurityContext + 104), 0, 0xD8uLL);
  if ( *(_QWORD *)(SecurityContext + 504) )
  {
    *(_QWORD *)(SecurityContext + 504) = 0LL;
    *(_DWORD *)(SecurityContext + 512) = 0;
  }
  v12 = v6[12];
  if ( !v12 )
    goto LABEL_12;
  if ( gAleDebugEnabled )
  {
    v15 = *(_QWORD *)(v12 + 152);
    if ( v15 != 0xBADBADFABADBADFAuLL )
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 32));
  }
  Entry = (PVOID)(v12 + 128);
  if ( WfpAleIncrementWaitRefEx(v12 + 128, 1) )
  {
LABEL_12:
    result = IpSecSetSecurityContext(a2, (__int64)v6);
    v5 = result;
    if ( !result )
    {
      if ( (*(_DWORD *)SecurityContext & 0x8000000) == 0 )
        *(_DWORD *)v6 &= ~0x200000u;
      *(_DWORD *)v6 &= 0xFFAFFFFF;
      return result;
    }
  }
  else
  {
    v6[12] = 0LL;
    result = WfpReportSysErrorAsNtStatus(v14, (int)"IPsecPacketStateCloneOutbound", -1073741738);
    v5 = result;
    if ( !result )
      return result;
  }
LABEL_25:
  if ( !v6 || (IPSecDestroyOutboundSessionContextEx((char *)v6, 1), v5) )
    WfpReportErrorIPSec(v5, (int)"IPsecPacketStateCloneOutbound", 2999);
  return v5;
}
