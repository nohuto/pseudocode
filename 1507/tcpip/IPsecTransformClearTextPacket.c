/*
 * XREFs of IPsecTransformClearTextPacket @ 0x1C0170FA0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     IppTransformIPsecPacket @ 0x1C0158D64 (IppTransformIPsecPacket.c)
 *     IpSecSetSecurityContext @ 0x1C017054C (IpSecSetSecurityContext.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C01709B0 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecRefOffloadParams @ 0x1C01F2144 (IPSecRefOffloadParams.c)
 *     IPSecTraceFilter @ 0x1C01FEF08 (IPSecTraceFilter.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C0201F24 (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C02020BC (IPSecReleaseWriteLockHashTable.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C020277C (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0203DB4 (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPsecTransformClearTextPacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        int a5,
        unsigned int *a6,
        unsigned int *a7,
        __int16 a8,
        _OWORD *a9,
        __int64 a10,
        __int64 *a11,
        int a12,
        __int64 a13)
{
  __int64 v15; // rbx
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rsi
  __int64 v22; // rdi
  unsigned __int8 v23; // cl
  __int64 v24; // rdi
  int v25; // eax
  __int64 v26; // rcx
  int inserted; // eax
  __int64 v28; // rax
  __int16 v30; // [rsp+58h] [rbp-B0h]
  _BYTE v31[4]; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v32; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+70h] [rbp-98h]
  _QWORD ListEntry[66]; // [rsp+78h] [rbp-90h] BYREF
  _OWORD v36[16]; // [rsp+288h] [rbp+180h] BYREF

  v34 = a10;
  v30 = a4;
  memset((char *)v36 + 4, 0, 0xFCuLL);
  v33 = 0LL;
  LODWORD(ListEntry[0]) = 0;
  memset(&ListEntry[1], 0, 0x200uLL);
  v15 = 0LL;
  v32 = 0LL;
  if ( a8 == 2 )
  {
    LODWORD(v36[0]) = 4;
    DWORD1(v36[0]) = _byteswap_ulong(*a6);
    DWORD2(v36[0]) = _byteswap_ulong(*a7);
  }
  else
  {
    v16 = *(_OWORD *)a6;
    LODWORD(v36[0]) = 6;
    v17 = *(_OWORD *)a7;
    *(_OWORD *)((char *)v36 + 4) = v16;
    *(_OWORD *)((char *)&v36[1] + 4) = v17;
  }
  BYTE8(v36[3]) = a4 != 2 ? 0x29 : 0;
  v18 = *a11;
  LODWORD(v36[3]) = a12;
  *(_QWORD *)&v36[4] = a13;
  *((_QWORD *)&v36[2] + 1) = v18;
  if ( *(_QWORD *)a9 )
    v36[10] = *a9;
  IPSecAcquireReadLockHashTable(v31);
  LOBYTE(v19) = 1;
  v20 = IPSecLookupSaByIPAddresesAndFilter(v36, v19, &v33);
  v21 = v33;
  v22 = v20;
  if ( v33 )
    IPSecRefOffloadParams(3LL, v33);
  IPSecReleaseWriteLockHashTable(v31);
  if ( v22 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_5ced967c778cfe73e9b308c5d837d2dd_Traceguids);
    }
    IPSecTraceFilter(v36, 4LL);
  }
  else
  {
    LODWORD(ListEntry[0]) |= 6u;
    ListEntry[11] = v21;
    v22 = IpSecSetSecurityContext(a1, (__int64)ListEntry);
    if ( !v22 )
    {
      v23 = 41;
      v24 = v34;
      if ( v30 == 2 )
        v23 = 4;
      v25 = IppTransformIPsecPacket(
              a1,
              (__int64)&v32,
              v34,
              v21,
              (__int64)a6,
              (__int64)a7,
              a8 != 2 ? 0x29 : 0,
              v23,
              &v32);
      if ( v25 )
      {
        inserted = WfpReportSysErrorAsNtStatus(v26, (int)"WFP_ERROR_NONE", v25);
        v15 = v32;
      }
      else
      {
        v15 = v32;
        v28 = WfpNblInfoGet(v32);
        if ( v28 )
        {
          *(_QWORD *)(v28 + 32) = v15;
          IpSecSetSecurityContext(v15, 0LL);
          WfpNblInfoCleanup(v15, 0LL);
        }
        *(_DWORD *)(v15 + 140) = 0;
        inserted = IPsecInsertProcessedNblToPerSaPacketQueue(a8, (__int64 *)v15, v21, 0, 0LL, 0LL, v24);
      }
      LODWORD(v22) = inserted;
    }
  }
  if ( ListEntry[11] )
    IPSecDestroyOutboundSessionContextEx((PSLIST_ENTRY)ListEntry);
  if ( v15 )
  {
    NetioDereferenceNetBufferList(v15, 0LL);
  }
  else
  {
    IpSecSetSecurityContext(a1, 0LL);
    WfpNblInfoCleanup(a1, 0LL);
  }
  return (unsigned int)v22;
}
