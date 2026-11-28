/*
 * XREFs of TcpStartInetModule @ 0x1C009B8D0
 * Callers:
 *     <none>
 * Callees:
 *     TcpComputeSynRcvdLimit @ 0x1C008DEDC (TcpComputeSynRcvdLimit.c)
 *     InetWakeFindPortRange @ 0x1C009BC50 (InetWakeFindPortRange.c)
 *     InetWakeInitializePortRecord @ 0x1C009BD88 (InetWakeInitializePortRecord.c)
 *     InetCreatePortPool @ 0x1C009BDCC (InetCreatePortPool.c)
 *     InetInitializeTransport @ 0x1C009C3D0 (InetInitializeTransport.c)
 *     TcpInitializeHashFunctionState @ 0x1C009C4A4 (TcpInitializeHashFunctionState.c)
 *     InetInitializeSmartPortRange @ 0x1C009C558 (InetInitializeSmartPortRange.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     InetDereferenceTransport @ 0x1C012BAB8 (InetDereferenceTransport.c)
 *     InetDeletePortPool @ 0x1C018D79C (InetDeletePortPool.c)
 */

__int64 TcpStartInetModule()
{
  int v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // r8
  _BYTE v4[16]; // [rsp+80h] [rbp-188h] BYREF
  _BYTE SystemInformation[8]; // [rsp+90h] [rbp-178h] BYREF
  unsigned int v6; // [rsp+98h] [rbp-170h]
  unsigned int v7; // [rsp+9Ch] [rbp-16Ch]
  _BYTE VersionInformation[284]; // [rsp+D0h] [rbp-138h] BYREF

  v0 = InetInitializeTransport(
         (int)&NPI_MS_TCP_MODULEID,
         6,
         (int)TcpInitializeAf,
         (int)TcpCleanupAf,
         (__int64)TcpDetachAf,
         (__int64)RawInitializeClient,
         (__int64)RawNlClientAddInterface,
         &TcpInetTransport);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_f2c56ad6992506d1336e16530519cdb3_Traceguids,
        (unsigned int)v0);
    }
    return (unsigned int)v0;
  }
  TcpPortPool = (PERESOURCE)InetCreatePortPool(
                              (unsigned int)&TcpInetTransport,
                              (unsigned int)TcpPortPoolQueryLocalAddressFunction,
                              (unsigned int)TcpPortPoolQuerySecurityFunction,
                              (unsigned int)TcpPortPoolReferenceFunction,
                              0LL,
                              (__int64)&unk_1C01C0930,
                              20,
                              (__int64)&unk_1C01C0EE0,
                              34,
                              (__int64)&unk_1C01C0860,
                              (__int64)&unk_1C01C08C8,
                              19,
                              (__int64)&unk_1C01C0CD8,
                              29,
                              -2147479417);
  if ( !TcpPortPool )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_f2c56ad6992506d1336e16530519cdb3_Traceguids);
    }
    goto LABEL_17;
  }
  v0 = InetInitializeSmartPortRange();
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        &WPP_f2c56ad6992506d1336e16530519cdb3_Traceguids,
        (unsigned int)v0);
    }
    goto LABEL_29;
  }
  v0 = TcpInitializeHashFunctionState();
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13LL,
        &WPP_f2c56ad6992506d1336e16530519cdb3_Traceguids,
        (unsigned int)v0);
    }
    RtlCleanupToeplitzHash(&TcpToeplitzHashContext);
LABEL_29:
    InetDeletePortPool(TcpPortPool);
    goto LABEL_18;
  }
  TcpWakePortRecord = (PRTL_BITMAP)InetWakeInitializePortRecord();
  if ( !TcpWakePortRecord )
  {
    InetDeletePortPool(TcpPortPool);
LABEL_17:
    v0 = -1073741801;
LABEL_18:
    InetDereferenceTransport(&TcpInetTransport);
    return (unsigned int)v0;
  }
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
  {
    ReassemblyLimit = 0x40000LL;
    SynRcvdLimit = 256;
  }
  else
  {
    ReassemblyLimit = (v7 * (unsigned __int64)v6) >> 6;
    SynRcvdLimit = TcpComputeSynRcvdLimit(SystemInformation);
  }
  InetWakeFindPortRange(TcpPortPool, v1, v2, v4);
  NetioNcmStoreRtcPortRange(v4, 6LL);
  memset(VersionInformation, 0, sizeof(VersionInformation));
  *(_DWORD *)VersionInformation = 284;
  if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && VersionInformation[282] != 1 )
    TcpIsServerSKU = 1;
  _InterlockedExchangeAdd(&TcpStartedModules, 1u);
  return 0LL;
}
