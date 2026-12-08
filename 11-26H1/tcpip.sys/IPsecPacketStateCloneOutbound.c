/*
 * XREFs of IPsecPacketStateCloneOutbound
 * Callers:
 *     IPsecPacketStateClone
 * Callees:
 *     IPSecDestroyOutboundSessionContextEx
 *     IpSecGetSecurityContext
 *     IPSecPacketIsContextSendPass2
 *     IPSecRefSa
 *     IpSecSetSecurityContext
 *     memset
 *     WfpAleIncrementWaitRefEx
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecPacketStateCloneOutbound(__int64 a1, __int64 a2)
{
  __int64 SecurityContext; // rdi
  __int64 v4; // rbp
  __int64 v5; // rsi
  PVOID v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int128 v10; // xmm0
  volatile signed __int32 *v11; // rdx
  __int64 v12; // rax
  __int64 result; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int128 v16; // xmm0
  volatile signed __int32 *v17; // rdx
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
    WfpReportErrorIPSec(v5, "IPSecCreateOutboundSessionContext", 198LL);
    v6 = Entry;
    goto LABEL_25;
  }
  v5 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_140230CD0, &Entry);
  if ( v5 )
  {
    goto LABEL_24;
  }
  v6 = Entry;
  memset(Entry, 0, 0x278uLL);
  v7 = 10;
  *(_DWORD *)v6 = 8;
LABEL_4:
  *(_DWORD *)v6 = v7;
  v8 = (__int64)v6;
  v9 = SecurityContext;
  if ( (*(_DWORD *)SecurityContext & 8) != 0 )
  {
    do
    {
      v8 += 128LL;
      v16 = *(_OWORD *)v9;
      v9 += 128LL;
      *(_OWORD *)(v8 - 128) = v16;
      *(_OWORD *)(v8 - 112) = *(_OWORD *)(v9 - 112);
      *(_OWORD *)(v8 - 96) = *(_OWORD *)(v9 - 96);
      *(_OWORD *)(v8 - 80) = *(_OWORD *)(v9 - 80);
      *(_OWORD *)(v8 - 64) = *(_OWORD *)(v9 - 64);
      *(_OWORD *)(v8 - 48) = *(_OWORD *)(v9 - 48);
      *(_OWORD *)(v8 - 32) = *(_OWORD *)(v9 - 32);
      *(_OWORD *)(v8 - 16) = *(_OWORD *)(v9 - 16);
      --v4;
    }
    while ( v4 );
    *(_OWORD *)v8 = *(_OWORD *)v9;
    *(_OWORD *)(v8 + 16) = *(_OWORD *)(v9 + 16);
    *(_OWORD *)(v8 + 32) = *(_OWORD *)(v9 + 32);
    *(_OWORD *)(v8 + 48) = *(_OWORD *)(v9 + 48);
    *(_OWORD *)(v8 + 64) = *(_OWORD *)(v9 + 64);
    *(_OWORD *)(v8 + 80) = *(_OWORD *)(v9 + 80);
    *(_OWORD *)(v8 + 96) = *(_OWORD *)(v9 + 96);
    *(_QWORD *)(v8 + 112) = *(_QWORD *)(v9 + 112);
    v17 = (volatile signed __int32 *)*((_QWORD *)v6 + 77);
    if ( v17 )
    {
      IPSecRefSa(v8, v17);
    }
    v18 = *((_QWORD *)v6 + 75);
    if ( v18 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v18 + 212));
    }
    if ( !IPSecPacketIsContextSendPass2(SecurityContext) && (*(_DWORD *)SecurityContext & 0x8000000) != 0 )
    {
      *(_DWORD *)v6 |= 0x8000000u;
    }
  }
  else
  {
    do
    {
      v8 += 128LL;
      v10 = *(_OWORD *)v9;
      v9 += 128LL;
      *(_OWORD *)(v8 - 128) = v10;
      *(_OWORD *)(v8 - 112) = *(_OWORD *)(v9 - 112);
      *(_OWORD *)(v8 - 96) = *(_OWORD *)(v9 - 96);
      *(_OWORD *)(v8 - 80) = *(_OWORD *)(v9 - 80);
      *(_OWORD *)(v8 - 64) = *(_OWORD *)(v9 - 64);
      *(_OWORD *)(v8 - 48) = *(_OWORD *)(v9 - 48);
      *(_OWORD *)(v8 - 32) = *(_OWORD *)(v9 - 32);
      *(_OWORD *)(v8 - 16) = *(_OWORD *)(v9 - 16);
      --v4;
    }
    while ( v4 );
    *(_QWORD *)v8 = *(_QWORD *)v9;
  }
  v11 = (volatile signed __int32 *)*((_QWORD *)v6 + 11);
  if ( v11 )
  {
    IPSecRefSa(v8, v11);
  }
  *(_OWORD *)(SecurityContext + 328) = 0LL;
  *(_QWORD *)(SecurityContext + 344) = 0LL;
  memset((void *)(SecurityContext + 104), 0, 0xD8uLL);
  if ( *(_QWORD *)(SecurityContext + 504) )
  {
    *(_QWORD *)(SecurityContext + 504) = 0LL;
    *(_DWORD *)(SecurityContext + 512) = 0;
  }
  v12 = *((_QWORD *)v6 + 12);
  if ( !v12 )
  {
    goto LABEL_12;
  }
  if ( gAleDebugEnabled )
  {
    v15 = *(_QWORD *)(v12 + 152);
    if ( v15 != 0xBADBADFABADBADFAuLL )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 32));
    }
  }
  Entry = (PVOID)(v12 + 128);
  if ( WfpAleIncrementWaitRefEx(v12 + 128, 1) )
  {
LABEL_12:
    result = IpSecSetSecurityContext((NET_BUFFER_LIST *)a2, (__int64)v6);
    v5 = result;
    if ( !result )
    {
      if ( (*(_DWORD *)SecurityContext & 0x8000000) == 0 )
      {
        *(_DWORD *)v6 &= ~0x200000u;
      }
      *(_DWORD *)v6 &= 0xFFAFFFFF;
      return result;
    }
  }
  else
  {
    *((_QWORD *)v6 + 12) = 0LL;
    result = WfpReportSysErrorAsNtStatus(v14, "IPsecPacketStateCloneOutbound", -1073741738);
    v5 = result;
    if ( !result )
    {
      return result;
    }
  }
LABEL_25:
  if ( !v6 || (IPSecDestroyOutboundSessionContextEx((char *)v6, 1), v5) )
  {
    WfpReportErrorIPSec(v5, "IPsecPacketStateCloneOutbound", 2999LL);
  }
  return v5;
}
