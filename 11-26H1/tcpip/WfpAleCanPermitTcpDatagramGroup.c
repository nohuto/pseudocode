/*
 * XREFs of WfpAleCanPermitTcpDatagramGroup @ 0x1400E1260
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x140012C60 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140013C70 (WfpTlShimInspectRecvTcpDatagram.c)
 *     InetInspectReceiveDatagram @ 0x1400C5BF0 (InetInspectReceiveDatagram.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     AleEdgeIFsLookupCachedAction @ 0x140012900 (AleEdgeIFsLookupCachedAction.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x1400E13D0 (AleEdgeIFsIsProfileCrossing.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1401530EC (AleEdgeIFsUpdateOriginalProfileId.c)
 */

_BOOL8 __fastcall WfpAleCanPermitTcpDatagramGroup(unsigned __int16 *SpinLock, __int16 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v6; // rcx
  int v7; // r14d
  unsigned int v8; // esi
  char IsProfileCrossing; // bp
  __int64 v10; // rdx
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  LOWORD(v11) = a2;
  v3 = *(_QWORD *)(a3 + 56);
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 48) + 12LL) != 6 )
    return 0LL;
  if ( (*((_DWORD *)SpinLock + 12) & 0x1000) == 0 )
    InitializeEndpointContextFromParentContext(SpinLock);
  v6 = SpinLock[208];
  LODWORD(v11) = 0;
  KfdGetLayerCacheEpoch(v6, &v11);
  v7 = v11;
  if ( *((_DWORD *)SpinLock + 102) != (_DWORD)v11 )
    return 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 48) + 12LL) == 131 )
    v8 = 0;
  else
    v8 = *(_DWORD *)(v3 + 56);
  IsProfileCrossing = AleEdgeIFsIsProfileCrossing((PKSPIN_LOCK)SpinLock);
  if ( (*((_DWORD *)SpinLock + 13) & 0x8000) != 0
    && v8
    && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(SpinLock, v8) )
  {
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFFFF7FFF);
  }
  if ( IsProfileCrossing || (*((_DWORD *)SpinLock + 12) & 0x100000) == 0 && (*((_DWORD *)SpinLock + 13) & 0x800) != 0 )
    return 0LL;
  v10 = *(_QWORD *)(v3 + 16);
  LOBYTE(v11) = 0;
  return AleEdgeIFsLookupCachedAction(SpinLock, v10, 1, v7, &v11) && (_BYTE)v11 == 1;
}
