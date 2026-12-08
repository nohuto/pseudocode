/*
 * XREFs of IPsecTransformClearTextPacket
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppTransformIPsecPacket
 *     IPSecAcquireReadLockHashTable
 *     IPSecDestroyOutboundSessionContextEx
 *     IPsecInsertProcessedNblToPerSaPacketQueue
 *     IPSecLookupSaByIPAddresesAndFilter
 *     IPSecRefSa
 *     IPSecReleaseWriteLockHashTable
 *     IpSecSetSecurityContext
 *     IPSecTraceFilter
 *     memset
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_
 */

__int64 __fastcall IPsecTransformClearTextPacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        int a5,
        __int64 a6,
        unsigned int *a7,
        __int16 a8,
        _OWORD *a9,
        __int64 a10,
        __int64 *a11,
        int a12,
        __int64 a13)
{
  unsigned int v14; // eax
  _NET_BUFFER_LIST *v15; // rbx
  char v16; // r14
  __int128 v17; // xmm0
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  volatile signed __int32 *v21; // rsi
  __int64 v22; // rdi
  __int64 v23; // rax
  unsigned __int16 v24; // di
  __int64 v25; // r14
  int v26; // eax
  __int64 v27; // rcx
  int inserted; // eax
  __int64 v29; // rax
  unsigned __int8 v31; // [rsp+38h] [rbp-C8h]
  _LOCK_STATE_EX v33; // [rsp+54h] [rbp-ACh] BYREF
  __int16 v34; // [rsp+58h] [rbp-A8h]
  _NET_BUFFER_LIST *v35; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v36; // [rsp+68h] [rbp-98h] BYREF
  __int64 v37; // [rsp+70h] [rbp-90h]
  _QWORD Entry[66]; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v39[21]; // [rsp+290h] [rbp+190h] BYREF

  v37 = a10;
  *(_WORD *)&v33.OldIrql = 0;
  v33.Flags = 0;
  v34 = a8;
  memset(v39, 0, 0x148uLL);
  v36 = 0LL;
  memset(Entry, 0, 0x208uLL);
  v14 = *(_DWORD *)a6;
  v15 = 0LL;
  v35 = 0LL;
  v16 = 4;
  if ( a8 == 2 )
  {
    DWORD1(v39[0]) = _byteswap_ulong(v14);
    DWORD2(v39[0]) = _byteswap_ulong(*a7);
    LODWORD(v39[0]) = 4;
  }
  else
  {
    v17 = *(_OWORD *)a7;
    DWORD1(v39[0]) = v14;
    DWORD2(v39[0]) = *(_DWORD *)(a6 + 4);
    *(_QWORD *)((char *)v39 + 12) = *(_QWORD *)(a6 + 8);
    LODWORD(v39[0]) = 6;
    *(_OWORD *)((char *)&v39[1] + 4) = v17;
  }
  v18 = *a11;
  LODWORD(v39[3]) = a12;
  *((_QWORD *)&v39[2] + 1) = v18;
  BYTE8(v39[3]) = a4 != 2 ? 0x29 : 0;
  *(_QWORD *)&v39[4] = a13;
  if ( *(_QWORD *)a9 )
  {
    v39[10] = *a9;
  }
  IPSecAcquireReadLockHashTable(&v33);
  v19 = IPSecLookupSaByIPAddresesAndFilter(v39, 1u, &v36);
  v21 = v36;
  v22 = v19;
  if ( v36 )
  {
    IPSecRefSa(v20, v36);
  }
  IPSecReleaseWriteLockHashTable(&v33);
  if ( v22 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_ff95db22753237d70a01ce38906b9d9b_Traceguids);
    }
    IPSecTraceFilter(v39, 4u);
  }
  else
  {
    LODWORD(Entry[0]) |= 6u;
    Entry[11] = v21;
    v23 = IpSecSetSecurityContext((NET_BUFFER_LIST *)a1, (__int64)Entry);
    LODWORD(v22) = v23;
    if ( !v23 )
    {
      v24 = v34;
      if ( a4 != 2 )
      {
        v16 = 41;
      }
      v31 = v16;
      v25 = v37;
      v26 = IppTransformIPsecPacket(
              a1,
              2LL,
              v37,
              (__int64)v21,
              a6,
              (__int128 *)a7,
              v34 != 2 ? 0x29 : 0,
              v31,
              (__int64 *)&v35);
      if ( v26 )
      {
        inserted = WfpReportSysErrorAsNtStatus(v27, "WFP_ERROR_NONE", v26);
        v15 = v35;
      }
      else
      {
        v15 = v35;
        v29 = WfpNblInfoGet((__int64)v35);
        if ( v29 )
        {
          *(_QWORD *)(v29 + 32) = v15;
          IpSecSetSecurityContext(v15, 0LL);
          WfpNblInfoCleanup((__int64)v15, 0LL);
        }
        v15->Status = 0;
        inserted = IPsecInsertProcessedNblToPerSaPacketQueue(v24, v15, (__int64)v21, 0LL, 0LL, 0LL, v25);
      }
      LODWORD(v22) = inserted;
    }
  }
  if ( Entry[11] )
  {
    IPSecDestroyOutboundSessionContextEx((char *)Entry, 0);
  }
  if ( v15 )
  {
    NetioDereferenceNetBufferList((__int64)v15, 0LL);
  }
  else
  {
    IpSecSetSecurityContext((NET_BUFFER_LIST *)a1, 0LL);
    WfpNblInfoCleanup(a1, 0LL);
  }
  return (unsigned int)v22;
}
