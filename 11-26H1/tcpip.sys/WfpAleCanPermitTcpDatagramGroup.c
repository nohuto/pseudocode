/*
 * XREFs of WfpAleCanPermitTcpDatagramGroup
 * Callers:
 *     InetInspectReceiveDatagram
 *     InetInspectReceiveTcpDatagram
 *     WfpTlShimInspectRecvTcpDatagram
 * Callees:
 *     AleEdgeIFsIsProfileCrossing
 *     AleEdgeIFsLookupCachedAction
 *     AleEdgeIFsUpdateOriginalProfileId
 *     InitializeEndpointContextFromParentContext
 */

_BOOL8 __fastcall WfpAleCanPermitTcpDatagramGroup(unsigned __int16 *SpinLock, __int16 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v6; // rcx
  int v7; // r14d
  int v8; // esi
  char IsProfileCrossing; // bp
  __int64 v10; // rdx
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  LOWORD(v11) = a2;
  v3 = *(_QWORD *)(a3 + 56);
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 48) + 12LL) != 6 )
  {
    return 0LL;
  }
  if ( (*((_DWORD *)SpinLock + 12) & 0x1000) == 0 )
  {
    InitializeEndpointContextFromParentContext((PKSPIN_LOCK)SpinLock);
  }
  v6 = SpinLock[208];
  LODWORD(v11) = 0;
  KfdGetLayerCacheEpoch(v6, (__int64)&v11);
  v7 = v11;
  if ( *((_DWORD *)SpinLock + 102) != (_DWORD)v11 )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 48) + 12LL) == 131 )
  {
    v8 = 0;
  }
  else
  {
    v8 = *(_DWORD *)(v3 + 56);
  }
  IsProfileCrossing = AleEdgeIFsIsProfileCrossing((PKSPIN_LOCK)SpinLock, v8, *(_QWORD *)(v3 + 16));
  if ( (*((_DWORD *)SpinLock + 13) & 0x8000) != 0 && v8 && AleEdgeIFsUpdateOriginalProfileId((__int64)SpinLock, v8) )
  {
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFFFF7FFF);
  }
  if ( IsProfileCrossing || (*((_DWORD *)SpinLock + 12) & 0x100000) == 0 && (*((_DWORD *)SpinLock + 13) & 0x800) != 0 )
  {
    return 0LL;
  }
  v10 = *(_QWORD *)(v3 + 16);
  LOBYTE(v11) = 0;
  return AleEdgeIFsLookupCachedAction(SpinLock, v10, 1, v7, &v11) && (_BYTE)v11 == 1;
}
