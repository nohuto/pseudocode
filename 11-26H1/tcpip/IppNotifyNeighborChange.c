/*
 * XREFs of IppNotifyNeighborChange @ 0x14001AAFC
 * Callers:
 *     IppDeleteNeighbor @ 0x14001A9A4 (IppDeleteNeighbor.c)
 *     IppInsertNeighbor @ 0x14001B2E0 (IppInsertNeighbor.c)
 *     IppUpdateNeighborReachability @ 0x1400224B8 (IppUpdateNeighborReachability.c)
 *     IppConfirmNeighborReachability @ 0x14004FDF4 (IppConfirmNeighborReachability.c)
 *     IppUpdateNeighbor @ 0x14008A6D4 (IppUpdateNeighbor.c)
 *     IppUpdateNeighborAddress @ 0x140120D38 (IppUpdateNeighborAddress.c)
 * Callees:
 *     IppReferenceNeighborEx @ 0x14001B280 (IppReferenceNeighborEx.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1400B3490 (IppTraceNeighborChangeNotificationEvent.c)
 *     IppDereferenceNsiClientContext @ 0x1400B351C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 */

__int64 __fastcall IppNotifyNeighborChange(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax
  __int64 v9; // r13
  __int64 v10; // rsi
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 Pool2; // rax
  __int64 v14; // rbx
  __int64 v15; // r8

  result = *(_QWORD *)(a1 + 8);
  v9 = *(_QWORD *)result;
  if ( (*(_BYTE *)(*(_QWORD *)result + 64LL) & 0x40) != 0 && (*(_BYTE *)(a1 + 81) & 8) != 0 )
  {
    v10 = *(_QWORD *)(v9 + 40);
    if ( !(unsigned __int8)RoReferenceEx(v10 + 19536) )
    {
      v12 = (unsigned int)(v11 - 59);
      return IppTraceNeighborChangeNotificationEvent(a1, a4, v12, a2);
    }
    if ( *(_BYTE *)(*(_QWORD *)(v10 + 19528) + 47LL) )
    {
      Pool2 = ExAllocatePool2(v11, v11, 1735290953LL);
      v14 = Pool2;
      if ( !Pool2 )
      {
        IppDereferenceNsiClientContext(v10);
        if ( byte_140236823 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v15,
            L"neighbor change notify workitem (IPNG)");
        v12 = 3LL;
        return IppTraceNeighborChangeNotificationEvent(a1, a4, v12, a2);
      }
      *(_QWORD *)(Pool2 + 16) = a1;
      *(_QWORD *)(Pool2 + 8) = IppNotifyNeighborChangeAtPassive;
      *(_DWORD *)(Pool2 + 28) = 1;
      *(_DWORD *)(Pool2 + 24) = a2;
      *(_DWORD *)(Pool2 + 56) = a4;
      if ( a3 )
      {
        *(_OWORD *)(Pool2 + 32) = *(_OWORD *)a3;
        *(_QWORD *)(Pool2 + 48) = *(_QWORD *)(a3 + 16);
      }
      IppReferenceNeighborEx(a1, 1LL);
      IppTraceNeighborChangeNotificationEvent(a1, a4, 0LL, a2);
      return NetioInsertWorkQueue(v9 + 80, v14);
    }
    else
    {
      IppTraceNeighborChangeNotificationEvent(a1, a4, 4LL, a2);
      return IppDereferenceNsiClientContext(v10);
    }
  }
  return result;
}
