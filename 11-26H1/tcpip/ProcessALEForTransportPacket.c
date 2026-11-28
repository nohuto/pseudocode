/*
 * XREFs of ProcessALEForTransportPacket @ 0x1400C8460
 * Callers:
 *     ProcessAleForNonTcpIn @ 0x1400C8000 (ProcessAleForNonTcpIn.c)
 *     ProcessAleForNonTcpOut @ 0x1400C8250 (ProcessAleForNonTcpOut.c)
 * Callees:
 *     WfpAleInitNonTCPRedirectionInjectionHandle @ 0x140003A64 (WfpAleInitNonTCPRedirectionInjectionHandle.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpGetConnectionContext @ 0x140017E60 (WfpGetConnectionContext.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14007DA00 (TlShimOptionalReauthorizeConnection.c)
 *     WfpGetEpochContext @ 0x14007E230 (WfpGetEpochContext.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1400A78F0 (ProcessRedirectLayerForNonNativeTCP.c)
 *     AleRedirectRecordDereference @ 0x1400AE770 (AleRedirectRecordDereference.c)
 *     WfpReportInetAction @ 0x1400C9210 (WfpReportInetAction.c)
 *     WfpAleConnectAcceptIndicate @ 0x1400E7510 (WfpAleConnectAcceptIndicate.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x14011A484 (IsUdpPacketGoingToConnectedPeer.c)
 *     AleRedirectRecordReference @ 0x140126DAC (AleRedirectRecordReference.c)
 *     ProcessConnectedUdpRedirect @ 0x140141860 (ProcessConnectedUdpRedirect.c)
 *     WfpDatagramDataIndicate @ 0x1401424D0 (WfpDatagramDataIndicate.c)
 *     WfpAleCompareFlagVolatile @ 0x14014F210 (WfpAleCompareFlagVolatile.c)
 */

__int64 __fastcall ProcessALEForTransportPacket(
        __int64 *a1,
        unsigned int a2,
        unsigned __int16 a3,
        __int16 a4,
        unsigned __int16 a5,
        _DWORD *a6,
        _DWORD *a7,
        __int64 a8,
        _DWORD *a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        NET_BUFFER_LIST *netBufferList,
        __int64 a14,
        int a15,
        char a16,
        unsigned __int8 a17,
        int a18,
        int a19,
        int a20,
        int a21,
        __int64 a22,
        __int64 a23,
        int a24,
        __int64 *a25,
        __int64 *a26)
{
  unsigned int v26; // edi
  unsigned __int64 v27; // rbp
  int inited; // ebx
  __int64 v31; // rcx
  BOOL v32; // esi
  int v33; // r13d
  __int64 *v34; // r15
  __int64 v35; // rcx
  int v36; // esi
  __int64 v37; // rcx
  FWPS_PACKET_INJECTION_STATE v38; // eax
  char v39; // al
  __int64 v40; // r13
  __int64 v41; // rcx
  int v42; // eax
  __int64 v43; // rcx
  const char *v44; // rdx
  __int64 v45; // r13
  __int64 v46; // rsi
  __int64 v47; // rcx
  int v48; // r15d
  __int64 *v49; // r12
  int v50; // r15d
  int v52; // [rsp+C0h] [rbp-48h] BYREF
  int v53; // [rsp+C4h] [rbp-44h] BYREF
  HANDLE injectionContext; // [rsp+C8h] [rbp-40h] BYREF
  int v55; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int16 v56; // [rsp+120h] [rbp+18h]
  __int16 v57; // [rsp+128h] [rbp+20h]

  v57 = a4;
  v56 = a3;
  v26 = 1;
  v27 = a2;
  inited = 0;
  v52 = 0;
  v31 = *a1;
  v32 = 0;
  v53 = 0;
  injectionContext = 0LL;
  if ( v31 && (unsigned __int8)WfpAleCompareFlagVolatile(v31 + 48, 16LL) )
    v32 = v27 == 6;
  v33 = a15;
  v34 = a25;
  if ( !a15 )
  {
    LOBYTE(v55) = 1;
    WfpGetConnectionContext(
      a1,
      v27,
      a3,
      a8,
      a4,
      a5,
      a9,
      a16,
      (__int64)netBufferList,
      a14,
      a17,
      1,
      0,
      (__int64)a25,
      a7,
      &v52,
      a6,
      &v55);
    if ( v52 )
      goto LABEL_68;
    if ( (_BYTE)v55
      || *v34 && (unsigned __int8)WfpAleCompareFlagVolatile(*v34 + 48, 0x8000LL)
      || *a1 && (unsigned __int8)WfpAleCompareFlagVolatile(*a1 + 48, 0x40000000LL)
      || *v34 && (unsigned __int8)WfpAleCompareFlagVolatile(*v34 + 48, 0x40000000LL) )
    {
      inited = -1073741790;
      WfpReportSysErrorAsNtStatus(v35, (int)"ProcessALEForTransportPacket", -1073741790);
      goto LABEL_68;
    }
  }
  if ( !NonTCPRedirectionInjectionHandleInitialized )
  {
    inited = WfpAleInitNonTCPRedirectionInjectionHandle();
    if ( inited < 0 )
      goto LABEL_68;
    NonTCPRedirectionInjectionHandleInitialized = 1;
  }
  if ( *a1 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(66LL) && (unsigned int)KfdIsLayerEmpty(67LL) )
    {
      v36 = 0;
    }
    else
    {
      if ( (unsigned int)v27 > 0x3A || (v37 = 0x400000000020002LL, !_bittest64(&v37, v27)) )
      {
        if ( !v32 )
          goto LABEL_44;
      }
      if ( v33 )
      {
        v36 = 0;
      }
      else if ( *v34 )
      {
        v36 = 0;
      }
      else
      {
        v38 = FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, netBufferList, &injectionContext);
        if ( v38 == FWPS_PACKET_INJECTED_BY_SELF || (v36 = 1, v38 == FWPS_PACKET_PREVIOUSLY_INJECTED_BY_SELF) )
        {
          v36 = 0;
          if ( injectionContext )
            ((void (*)(void))AleRedirectRecordReference)();
        }
      }
    }
  }
  else
  {
    v36 = 0;
  }
  if ( (_DWORD)v27 == 17
    && *a1
    && !(unsigned __int8)WfpAleCompareFlagVolatile(*a1 + 48, 16LL)
    && (unsigned __int8)WfpAleCompareFlagVolatile(*a1 + 52, 0x2000LL) )
  {
    v39 = IsUdpPacketGoingToConnectedPeer(*(_QWORD *)(*a1 + 352), a9, a3, a5);
    v40 = a23;
    if ( v39 )
    {
      v55 = 0;
      ProcessConnectedUdpRedirect(a1, a3, a9, a5, a23, &v55, &injectionContext);
      v36 &= v55;
      v41 = *(_QWORD *)(*a1 + 448);
      if ( v41 )
      {
        *((_QWORD *)injectionContext + 6) = v41;
        AleRedirectRecordReference(*(_QWORD *)(*a1 + 448));
      }
    }
  }
  else
  {
    v40 = a23;
  }
  if ( v36 )
  {
    v42 = ProcessRedirectLayerForNonNativeTCP(
            a1,
            (IPPROTO)v27,
            a3,
            v57,
            a5,
            a8,
            a9,
            (__int64)netBufferList,
            v40,
            (__int64)a6);
    inited = v42;
    if ( v42 )
    {
      v44 = "ProcessRedirectLayerForNonNativeTCP";
LABEL_67:
      WfpReportSysErrorAsNtStatus(v43, (int)v44, v42);
      goto LABEL_68;
    }
  }
LABEL_44:
  v45 = a11;
  v46 = a10;
  if ( (_DWORD)v27 == 6 && (!*a1 || !(unsigned __int8)WfpAleCompareFlagVolatile(*a1 + 48, 16LL)) || *v34 )
  {
    v48 = a24;
  }
  else
  {
    v42 = WfpAleConnectAcceptIndicate(
            *a1,
            a3,
            v27,
            a8,
            v57,
            (__int64)a9,
            a5,
            (__int64)a6,
            a15,
            a16,
            (__int64)injectionContext,
            a17,
            a18,
            a19,
            v46,
            v45,
            a12,
            (__int64)netBufferList,
            a21,
            a22,
            a20,
            a23,
            (__int64)&v53,
            (__int64)v34);
    inited = v42;
    if ( v42 )
    {
      v44 = "WfpAleConnectAcceptIndicate";
      goto LABEL_67;
    }
    if ( *v34 && (unsigned __int8)WfpAleCompareFlagVolatile(*v34 + 48, 0x8000LL) )
    {
      WfpReportSysErrorAsNtStatus(v47, (int)"ProcessALEForTransportPacket", -1073741790);
      goto LABEL_68;
    }
    v48 = 0;
  }
  v49 = a26;
  WfpGetEpochContext(*a1, v56, v27, *a25, a26);
  if ( !*a25 || !*a1 )
    goto LABEL_65;
  if ( v46 )
    v45 = *(_QWORD *)(v46 + 56);
  v26 = TlShimOptionalReauthorizeConnection(
          (KSPIN_LOCK *)*a1,
          v56,
          *a25,
          v48,
          *v49,
          v27,
          v57,
          a5,
          (__int64)a6,
          a8,
          (__int64)a9,
          a12,
          (__int64)netBufferList,
          v45,
          a20,
          a15,
          a18,
          a19,
          a23,
          (__int64)injectionContext);
  if ( v26 == 1 )
  {
LABEL_65:
    v50 = a15;
    v42 = WfpDatagramDataIndicate(
            *a1,
            *a25,
            a22,
            *v49,
            v27,
            v56,
            v57,
            a5,
            *((_BYTE *)a6 + 4),
            *((_BYTE *)a6 + 5),
            *a6,
            a8,
            (__int64)a9,
            a18,
            a19,
            *(_DWORD *)(*(_QWORD *)(a8 + 8) + 8LL),
            a20,
            a16,
            (__int64)netBufferList,
            a15,
            a23);
    inited = v42;
    if ( (v42 == -1073741823 || v42 == 259) && v46 && v50 == 1 )
      *(_BYTE *)(v46 + 17) |= 8u;
    if ( v42 )
    {
      v44 = "WfpDatagramDataIndicate";
      goto LABEL_67;
    }
  }
LABEL_68:
  if ( injectionContext )
    AleRedirectRecordDereference((__int64)injectionContext);
  if ( inited >= 0 )
  {
    if ( inited == 259 )
    {
      v26 = 2;
      goto LABEL_75;
    }
  }
  else
  {
    if ( (v53 & 0x20000000) != 0 )
    {
      v26 = 3;
LABEL_75:
      WfpReportInetAction(v26, "ProcessALEForTransportPacket", 4382LL);
      return v26;
    }
    v26 = 0;
    WfpReportInetAction(0LL, "ProcessALEForTransportPacket", 4374LL);
  }
  if ( v26 != 1 )
    goto LABEL_75;
  return v26;
}
