/*
 * XREFs of Ipv4pHandleEchoRequest @ 0x1C01793C8
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00ADE40 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppGetAncillaryDataLength @ 0x1C004A63C (IppGetAncillaryDataLength.c)
 *     IppSendControl @ 0x1C0053378 (IppSendControl.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppInternalQueryAncillaryData @ 0x1C0069274 (IppInternalQueryAncillaryData.c)
 *     IppDereferencePath @ 0x1C008695C (IppDereferencePath.c)
 *     IppGetNextHopFromPath @ 0x1C00869C4 (IppGetNextHopFromPath.c)
 *     IppNetAllocate @ 0x1C008CA44 (IppNetAllocate.c)
 *     NetioAdvanceNetBuffer @ 0x1C009EE40 (NetioAdvanceNetBuffer.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     IpNlpReverseRoutingHeader @ 0x1C015A864 (IpNlpReverseRoutingHeader.c)
 *     IppRouteToDestinationInternal @ 0x1C016503C (IppRouteToDestinationInternal.c)
 *     WPP_SF__IPV4_ @ 0x1C0179B80 (WPP_SF__IPV4_.c)
 */

void __fastcall Ipv4pHandleEchoRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r12
  __int64 v5; // rax
  char *v6; // rsi
  __int64 v7; // rbx
  struct _NET_BUFFER *v8; // r13
  __int64 *v9; // r14
  _DWORD *v10; // r15
  TraceLoggingHProvider v11; // rcx
  size_t v12; // r14
  char *PoolWithTag; // rax
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 *v16; // r14
  _DWORD *NextHopFromPath; // rax
  _DWORD *v18; // rbx
  int v19; // eax
  __int64 v20; // rax
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  char *v22; // [rsp+38h] [rbp-C8h]
  __int64 v23[36]; // [rsp+40h] [rbp-C0h] BYREF
  SIZE_T NumberOfBytes; // [rsp+178h] [rbp+78h] BYREF
  __int64 *v26; // [rsp+180h] [rbp+80h]
  char v27; // [rsp+188h] [rbp+88h] BYREF

  memset(v23, 0, 216);
  v4 = a1;
  v5 = *(_QWORD *)(a2 + 8);
  v6 = 0LL;
  v7 = *(_QWORD *)(a2 + 208);
  v8 = *(struct _NET_BUFFER **)(v5 + 8);
  v9 = *(__int64 **)(v7 + 8);
  *(_DWORD *)(v5 + 140) = 0;
  v10 = *(_DWORD **)(a2 + 256);
  v26 = v9;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, a3, v10);
    v11 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)(*(_DWORD *)(v7 + 24) - 3) > 1 )
  {
    if ( *(_BYTE *)(a2 + 304) )
    {
      IppGetAncillaryDataLength((__int64)&Ipv4Global, IcmpEchoRequestSessionState, a2, (unsigned int *)&NumberOfBytes);
      v12 = (unsigned int)NumberOfBytes;
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)NumberOfBytes, 0x676E7049u);
      v6 = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_7cbfbffd83f4851ae12ef2061a822163_Traceguids);
        }
        return;
      }
      memset(PoolWithTag, 0, v12);
      LODWORD(NumberOfBytes) = v12;
      if ( (int)IppInternalQueryAncillaryData(
                  (__int64)&Ipv4Global,
                  a2,
                  IcmpEchoRequestSessionState,
                  (unsigned int *)&NumberOfBytes,
                  (__int64)v6) < 0 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_7cbfbffd83f4851ae12ef2061a822163_Traceguids);
        }
        goto LABEL_47;
      }
      v21 = 0;
      v22 = v6 + 16;
      IpNlpReverseRoutingHeader((__int64)&v21);
      v4 = a1;
      HIDWORD(v23[8]) = v12;
      v9 = v26;
      v23[9] = (__int64)v6;
    }
    v14 = 0LL;
    if ( *(_DWORD *)(v7 + 24) == 1 )
      v14 = v7;
    if ( (int)IppRouteToDestinationInternal(*v9, v10, v9, v14, (__int64 *)&NumberOfBytes) < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, v15, v10);
      }
      goto LABEL_47;
    }
    v16 = (__int64 *)NumberOfBytes;
    NextHopFromPath = (_DWORD *)IppGetNextHopFromPath(NumberOfBytes);
    v18 = NextHopFromPath;
    if ( NextHopFromPath )
    {
      v19 = *NextHopFromPath;
      if ( v19 == 1634496585 )
      {
        if ( v18[6] == 4 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xFu,
              (__int64)&WPP_7cbfbffd83f4851ae12ef2061a822163_Traceguids);
          }
          if ( *v18 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v18);
          }
          else if ( *v18 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v18);
          }
LABEL_46:
          IppDereferencePath((__int64)v16);
LABEL_47:
          if ( v6 )
            ExFreePoolWithTag(v6, 0);
          return;
        }
        IppDereferenceLocalAddress((__int64)v18);
      }
      else if ( v19 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v18);
      }
    }
    NetioAdvanceNetBuffer(v8, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    if ( (int)IppNetAllocate(v23, (PVOID *)&NumberOfBytes, 0x2Cu, v8->DataLength) >= 0 )
    {
      RtlCopyMdlToBuffer(v8->MdlChain, v8->DataOffset, NumberOfBytes, v8->DataLength, &v27);
      v20 = *v16;
      LODWORD(v23[18]) = 0;
      v23[15] = v20;
      HIDWORD(v23[26]) = *(_DWORD *)(v4 + 4);
      v23[19] = (__int64)v10;
      LOBYTE(v23[26]) = 0;
      IppSendControl(0, (__int64)&Ipv4Global, v23);
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_7cbfbffd83f4851ae12ef2061a822163_Traceguids);
    }
    goto LABEL_46;
  }
  if ( v11 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)v11 + 41) >= 4u
    && (*((_DWORD *)v11 + 11) & 2) != 0 )
  {
    WPP_SF__IPV4_(*((_QWORD *)v11 + 3), 11LL, a3, **(_QWORD **)(v7 + 16));
  }
}
