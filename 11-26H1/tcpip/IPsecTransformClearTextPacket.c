/*
 * XREFs of IPsecTransformClearTextPacket @ 0x14019AEC0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecSetSecurityContext @ 0x140101540 (IpSecSetSecurityContext.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     IppTransformIPsecPacket @ 0x14018CDC8 (IppTransformIPsecPacket.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x14019A880 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x140276820 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x140277BD0 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 *     IPSecTraceFilter @ 0x1402792C4 (IPSecTraceFilter.c)
 *     IPSecReleaseWriteLockHashTable @ 0x140281B1C (IPSecReleaseWriteLockHashTable.c)
 *     IPSecAcquireReadLockHashTable @ 0x140281CEC (IPSecAcquireReadLockHashTable.c)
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
  __int64 v15; // rbx
  char v16; // r14
  __int128 v17; // xmm0
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // rdi
  unsigned __int16 v24; // di
  __int64 v25; // r14
  int v26; // eax
  __int64 v27; // rcx
  int inserted; // eax
  __int64 v29; // rax
  unsigned __int8 v31; // [rsp+38h] [rbp-C8h]
  __int16 v33; // [rsp+54h] [rbp-ACh] BYREF
  char v34; // [rsp+56h] [rbp-AAh]
  __int16 v35; // [rsp+58h] [rbp-A8h]
  __int64 v36; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+68h] [rbp-98h] BYREF
  __int64 v38; // [rsp+70h] [rbp-90h]
  _QWORD Entry[66]; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v40[21]; // [rsp+290h] [rbp+190h] BYREF

  v38 = a10;
  v33 = 0;
  v34 = 0;
  v35 = a8;
  memset(v40, 0, 0x148uLL);
  v37 = 0LL;
  memset(Entry, 0, 0x208uLL);
  v14 = *(_DWORD *)a6;
  v15 = 0LL;
  v36 = 0LL;
  v16 = 4;
  if ( a8 == 2 )
  {
    DWORD1(v40[0]) = _byteswap_ulong(v14);
    DWORD2(v40[0]) = _byteswap_ulong(*a7);
    LODWORD(v40[0]) = 4;
  }
  else
  {
    v17 = *(_OWORD *)a7;
    DWORD1(v40[0]) = v14;
    DWORD2(v40[0]) = *(_DWORD *)(a6 + 4);
    *(_QWORD *)((char *)v40 + 12) = *(_QWORD *)(a6 + 8);
    LODWORD(v40[0]) = 6;
    *(_OWORD *)((char *)&v40[1] + 4) = v17;
  }
  v18 = *a11;
  LODWORD(v40[3]) = a12;
  *((_QWORD *)&v40[2] + 1) = v18;
  BYTE8(v40[3]) = a4 != 2 ? 0x29 : 0;
  *(_QWORD *)&v40[4] = a13;
  if ( *(_QWORD *)a9 )
    v40[10] = *a9;
  IPSecAcquireReadLockHashTable(&v33);
  LOBYTE(v19) = 1;
  v20 = IPSecLookupSaByIPAddresesAndFilter(v40, v19, &v37);
  v22 = v37;
  v23 = v20;
  if ( v37 )
    IPSecRefSa(v21, v37);
  IPSecReleaseWriteLockHashTable(&v33);
  if ( v23 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_ff95db22753237d70a01ce38906b9d9b_Traceguids);
    }
    IPSecTraceFilter(v40, 4LL);
  }
  else
  {
    LODWORD(Entry[0]) |= 6u;
    Entry[11] = v22;
    v23 = IpSecSetSecurityContext(a1, (__int64)Entry);
    if ( !v23 )
    {
      v24 = v35;
      if ( a4 != 2 )
        v16 = 41;
      v31 = v16;
      v25 = v38;
      v26 = IppTransformIPsecPacket(a1, 2LL, v38, v22, a6, (__int64)a7, v35 != 2 ? 0x29 : 0, v31, &v36);
      if ( v26 )
      {
        inserted = WfpReportSysErrorAsNtStatus(v27, (int)"WFP_ERROR_NONE", v26);
        v15 = v36;
      }
      else
      {
        v15 = v36;
        v29 = WfpNblInfoGet(v36);
        if ( v29 )
        {
          *(_QWORD *)(v29 + 32) = v15;
          IpSecSetSecurityContext(v15, 0LL);
          WfpNblInfoCleanup(v15, 0LL);
        }
        *(_DWORD *)(v15 + 140) = 0;
        inserted = IPsecInsertProcessedNblToPerSaPacketQueue(v24, (_QWORD *)v15, v22, 0LL, 0LL, 0LL, v25);
      }
      LODWORD(v23) = inserted;
    }
  }
  if ( Entry[11] )
    IPSecDestroyOutboundSessionContextEx(Entry);
  if ( v15 )
  {
    NetioDereferenceNetBufferList(v15, 0LL);
  }
  else
  {
    IpSecSetSecurityContext(a1, 0LL);
    WfpNblInfoCleanup(a1, 0LL);
  }
  return (unsigned int)v23;
}
