/*
 * XREFs of TcpCreateSynTcb @ 0x1400F08F8
 * Callers:
 *     TcpListenerReceive @ 0x1400A1C40 (TcpListenerReceive.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 *     PplAllocateFromLookasideList @ 0x140014C90 (PplAllocateFromLookasideList.c)
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     RngGetBufferRngPool @ 0x14001AE50 (RngGetBufferRngPool.c)
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     TcpipEvaluateTlFilter @ 0x14003F110 (TcpipEvaluateTlFilter.c)
 *     InetTryToAcquireWeakReferencePort @ 0x140094C70 (InetTryToAcquireWeakReferencePort.c)
 *     InetReferenceLocalAddressAf @ 0x1400B4CC0 (InetReferenceLocalAddressAf.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400C0238 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     TcpipTraceActivityIDStart @ 0x1400F1020 (TcpipTraceActivityIDStart.c)
 *     TcpValidateSynOptions @ 0x1400F2340 (TcpValidateSynOptions.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1400FFE78 (TcpApplySynOptionsToSynTcb.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x140114510 (McTemplateK0pqz_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x140156714 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

char *__fastcall TcpCreateSynTcb(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11,
        unsigned int a12)
{
  char *result; // rax
  char *v17; // rbx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r10
  char v21; // al
  char v22; // cl
  char v23; // al
  __int64 v24; // rcx
  __int16 *v25; // r15
  __int64 v26; // r9
  char *PartitionFromKey; // rax
  __int64 v28; // rdx
  int v29; // ecx
  unsigned int v30; // eax
  __int64 *CompartmentContext; // rax
  unsigned __int8 v32; // al
  int v33; // r14d
  char v34; // cl
  char v35; // al
  __int64 v36; // [rsp+20h] [rbp-69h]
  char v37; // [rsp+20h] [rbp-69h]
  __int64 v38; // [rsp+28h] [rbp-61h]
  _OWORD v39[2]; // [rsp+48h] [rbp-41h] BYREF
  __int64 v40; // [rsp+68h] [rbp-21h]
  GUID Src; // [rsp+70h] [rbp-19h] BYREF

  *(_QWORD *)&Src.Data1 = a8;
  v40 = 0LL;
  memset(v39, 0, sizeof(v39));
  result = (char *)PplAllocateFromLookasideList((__int64)SynTcbPool);
  v17 = result;
  if ( result )
  {
    TcpipTraceActivityIDStart(result, 5LL);
    memset(v17, 0, 0xD0uLL);
    v17[139] |= 4u;
    KeInitializeSpinLock((PKSPIN_LOCK)v17);
    *((_QWORD *)v17 + 9) = a2;
    *((_QWORD *)v17 + 1) = 1LL;
    CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 16), 1);
    v21 = v17[138];
    v22 = v21 & 0xF7;
    v23 = v21 | 8;
    if ( *(_QWORD *)(a1 + 48) != a2 )
      v22 = v23;
    *((_QWORD *)v17 + 11) = a1;
    *((_QWORD *)v17 + 13) = a11;
    v17[138] = v22;
    if ( v20 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 24), (unsigned int)v20) <= v20 )
      __fastfail(v20 + 13);
    v24 = *((_QWORD *)v17 + 9);
    *((_QWORD *)v17 + 10) = a7;
    InetReferenceLocalAddressAf(v24, a7, v18, v19);
    memmove(v17 + 112, *(const void **)&Src.Data1, *(unsigned __int16 *)(*((_QWORD *)v17 + 9) + 72LL));
    v25 = (__int16 *)(v17 + 132);
    *((_DWORD *)v17 + 32) = a9;
    v26 = (__int64)(v17 + 134);
    *((_WORD *)v17 + 66) = a5;
    *((_QWORD *)v17 + 7) = a4;
    *((_WORD *)v17 + 67) = a6;
    *((_QWORD *)v17 + 4) = a3;
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*((_QWORD *)v17 + 9) + 24LL) == 23 )
    {
      PartitionFromKey = TcpGetPartitionFromKey(a3);
      RngGetBufferRngPool((__int64)(PartitionFromKey + 80), v28, v17 + 164);
      v26 = (__int64)(v17 + 134);
    }
    v29 = *((_DWORD *)v17 + 44);
    v17[136] = 2;
    v30 = *(_DWORD *)(a10 + 4);
    v17[139] |= 2u;
    *((_DWORD *)v17 + 36) = _byteswap_ulong(v30) + 1;
    *((_WORD *)v17 + 86) = *(_WORD *)(a2 + 208);
    v17[174] = *(_BYTE *)(a1 + 269);
    *((_DWORD *)v17 + 44) = TcpGlobalDefaultTemplate & 0xFFFFFF | v29 & 0xFF000000;
    if ( dword_14022C424 )
      v17[139] ^= (v17[139] ^ (4
                             * TcpipEvaluateTlFilter(
                                 *(_WORD *)(*((_QWORD *)v17 + 9) + 24LL),
                                 ***(_DWORD ***)(*((_QWORD *)v17 + 10) + 8LL),
                                 **(_QWORD **)(*((_QWORD *)v17 + 10) + 16LL),
                                 (__int64)(v17 + 112),
                                 (__int64)(v17 + 132),
                                 v26,
                                 *(PEPROCESS *)(*((_QWORD *)v17 + 11) + 56LL)))) & 4;
    CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                      TcpCompartmentSet,
                                      **(_DWORD **)(*((_QWORD *)v17 + 11) + 96LL));
    v32 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *v25);
    v33 = v32;
    if ( !v32 )
      MicrosoftTelemetryAssertTriggeredMsgKM("SYN_TCB failed to acquire weak port reference");
    if ( dword_14022C424 )
    {
      if ( (!TcpipTraceFiltersExist || (v17[139] & 4) != 0) && (byte_140236826 & 0x10) != 0 )
      {
        LODWORD(v38) = v33;
        LOWORD(v36) = __ROR2__(*v25, 8);
        *(_QWORD *)Src.Data4 = 0LL;
        *(_QWORD *)&Src.Data1 = v17;
        McTemplateK0phqp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ACQUIRE_WEAKREF_PORT,
          &Src,
          v17,
          v36,
          v38,
          a1);
      }
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v17[139] & 4) != 0) && (byte_140236827 & 1) != 0 )
      {
        v37 = v17[176];
        *(_QWORD *)Src.Data4 = 0LL;
        *(_QWORD *)&Src.Data1 = v17;
        McTemplateK0pqz_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)L"Initializing Template SYNTCB",
          (unsigned int)&Src,
          (_DWORD)v17,
          v37,
          (__int64)L"Initializing Template SYNTCB");
      }
    }
    v34 = (*(_BYTE *)(a2 + 162) << 7) | v17[138] & 0x7F;
    v17[138] = v34;
    if ( v34 >= 0 || (v35 = 0x80, (*(_BYTE *)(a10 + 13) & 0xC0) != 0xC0) )
      v35 = 0;
    v17[138] = v35 | v34 & 0x7F;
    TcpValidateSynOptions(a10, v39);
    TcpApplySynOptionsToSynTcb(v17, v39);
    ++*((_QWORD *)TcpipGlobalCountersEx + 32 * (unsigned __int64)a12 + 5);
    return v17;
  }
  return result;
}
