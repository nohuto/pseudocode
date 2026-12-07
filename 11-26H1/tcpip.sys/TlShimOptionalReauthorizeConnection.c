/*
 * XREFs of TlShimOptionalReauthorizeConnection
 * Callers:
 *     IppInspectLocalDatagramsOut
 *     ProcessAleForTcpFastPath
 *     ProcessALEForTransportPacket
 * Callees:
 *     __security_check_cookie
 *     AleEdgeIFsCacheAction
 *     AleEdgeIFsFlushCache
 *     AleEdgeIFsLookupCachedAction
 *     AleEdgeIFsUpdateOriginalProfileId
 *     AleRequestTcpConnectionAbort
 *     IppDereferenceInterface
 *     IppInspectStartNeighborDiscovery
 *     WfpAleCloseRemoteEndpointConnection
 *     WfpAleReauthorizeConnection
 *     WfpGetProfileIdFromPacketInbound
 *     WfpPoolAllocNonPaged
 *     WfpQueryForSingleProfile
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 *     WfpReportInetAction
 *     WfpStringCchCopyA
 *     WPP_SF_qIDDd
 */

__int64 __fastcall TlShimOptionalReauthorizeConnection(
        KSPIN_LOCK *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int16 a7,
        __int16 a8,
        __int64 a9,
        __int64 a10,
        unsigned int *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        int a15,
        int a16,
        int a17,
        int a18,
        _OWORD *a19,
        __int64 a20)
{
  int v20; // eax
  int v21; // r12d
  int v23; // r13d
  __int64 v24; // r8
  __int64 v25; // rdi
  int ProfileIdFromPacketInbound; // r9d
  bool v27; // zf
  __int64 v28; // r13
  PVOID v29; // rdi
  char v30; // r15
  __int64 v31; // r12
  __int64 i; // rax
  __int64 v33; // r8
  int v34; // r10d
  void *v35; // rdi
  PKSPIN_LOCK v36; // r15
  __int64 v37; // rdx
  char v38; // di
  unsigned int v39; // edi
  int v41; // eax
  int v42; // ecx
  char v43; // al
  int OutgoingPhysicalInterfaceForTunnel; // eax
  PVOID v45; // rcx
  int v46; // r15d
  __int64 v47; // rax
  int v48; // eax
  PKSPIN_LOCK v49; // rcx
  __int16 v50[4]; // [rsp+28h] [rbp-108h]
  int v51; // [rsp+48h] [rbp-E8h]
  int v52; // [rsp+B0h] [rbp-80h] BYREF
  int v53; // [rsp+B4h] [rbp-7Ch]
  char v54; // [rsp+B8h] [rbp-78h] BYREF
  __int16 v55; // [rsp+BAh] [rbp-76h]
  int v56; // [rsp+BCh] [rbp-74h]
  PVOID Context; // [rsp+C0h] [rbp-70h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+C8h] [rbp-68h]
  __int64 v59[2]; // [rsp+D0h] [rbp-60h] BYREF
  __int128 v60; // [rsp+E0h] [rbp-50h]
  int v61; // [rsp+F0h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-38h] BYREF

  SpinLock = a1;
  v61 = 0;
  v20 = *(_DWORD *)(a3 + 52);
  v53 = a4;
  v21 = a4;
  v55 = a2;
  v56 = 0;
  v23 = 0;
  *(_OWORD *)v59 = 0LL;
  v60 = 0LL;
  if ( (v20 & 0x80000) != 0 )
  {
    v21 = a4 | 0x200;
    v53 = a4 | 0x200;
    _InterlockedAnd((volatile signed __int32 *)(a3 + 52), 0xFFF7FFFF);
  }
  v52 = 0;
  if ( a5 )
  {
    if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a5 + 56), (__int64)&v52)
      || (v48 = *(_DWORD *)(a5 + 48), v23 = v52, v56 = v52, v52 != v48) )
    {
      v21 |= 1u;
      v53 = v21;
    }
  }
  if ( a16 )
  {
    v24 = a13;
    v25 = 0LL;
    if ( a16 != 1 )
    {
      v24 = 0LL;
    }
  }
  else
  {
    v25 = a12;
    v24 = 0LL;
  }
  Context = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(a14 + 48) + 12LL) == 131 )
  {
    v52 = 0;
    ProfileIdFromPacketInbound = 0;
    if ( v25 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             a14,
                                             a10,
                                             0LL,
                                             v25,
                                             (__int64 *)&Context,
                                             0LL);
      v45 = Context;
      v46 = OutgoingPhysicalInterfaceForTunnel;
      if ( Context )
      {
        v52 = *((_DWORD *)Context + 14);
        IppDereferenceInterface(Context);
      }
      if ( v46 == -1073741802 || v46 == -1073741267 )
      {
        IppInspectStartNeighborDiscovery(v25);
      }
      ProfileIdFromPacketInbound = v52;
      if ( !v52 && *(_DWORD *)(*(_QWORD *)(a14 + 48) + 16LL) == 14 )
      {
        ProfileIdFromPacketInbound = WfpQueryForSingleProfile((__int64)v45);
        v52 = ProfileIdFromPacketInbound;
      }
      goto LABEL_10;
    }
    if ( v24 )
    {
      goto LABEL_39;
    }
  }
  else
  {
    if ( !v25 && v24 )
    {
LABEL_39:
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound((int **)a14, a2, v24);
      v52 = ProfileIdFromPacketInbound;
      goto LABEL_10;
    }
    ProfileIdFromPacketInbound = *(_DWORD *)(a14 + 56);
    v52 = ProfileIdFromPacketInbound;
  }
LABEL_10:
  v27 = (*(_BYTE *)(a3 + 328) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v27 )
  {
    goto LABEL_56;
  }
  if ( gCachePerInterfaceProfileCrossing )
  {
    v28 = *(_QWORD *)(a14 + 16);
    v29 = 0LL;
    v30 = 0;
    Context = 0LL;
    v31 = 0LL;
    if ( gAleDebugEnabled )
    {
      v47 = WfpPoolAllocNonPaged(0x1CuLL, 'LelA', &Context);
      v29 = Context;
      v31 = v47;
      if ( !v47 )
      {
        WfpStringCchCopyA("AleEdgeIFsIsProfileCrossing", 0x1CuLL, Context);
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
    while ( *(_DWORD *)(a3 + 8) )
    {
      ;
    }
    v27 = gAleDebugEnabled == 1;
    *(_QWORD *)(a3 + 16) = KeGetCurrentThread();
    if ( v27 && !v31 )
    {
      *(_QWORD *)(a3 + 24) = v29;
    }
    for ( i = a3 + 312; i; i = *(_QWORD *)i )
    {
      if ( *(_QWORD *)(i - 8) == v28 )
      {
        v33 = *(unsigned int *)(i + 12);
        v34 = v52;
        if ( (_DWORD)v33 != v52 )
        {
          *(_BYTE *)(i + 8) = 0;
          v30 = 1;
          *(_BYTE *)(i + 9) = 0;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 5u
            && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
          {
            *(_DWORD *)v50 = v33;
            WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xBu, v33, a3, *(_QWORD *)(i - 8), *(_QWORD *)v50, v34);
          }
        }
        break;
      }
    }
    v27 = gAleDebugEnabled == 1;
    v35 = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    if ( v27 )
    {
      v35 = *(void **)(a3 + 24);
      *(_QWORD *)(a3 + 24) = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( gAleDebugEnabled == 1 && v35 )
    {
      ExFreePoolWithTag(v35, 0);
    }
    v21 = v53;
    v23 = v56;
    goto LABEL_24;
  }
  if ( ProfileIdFromPacketInbound == *(_DWORD *)(a3 + 332) )
  {
LABEL_56:
    v30 = 0;
    goto LABEL_25;
  }
  v30 = 1;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
  {
    *(_DWORD *)v50 = *(_DWORD *)(a3 + 332);
    WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xAu, v24, a3, 0LL, *(_QWORD *)v50, ProfileIdFromPacketInbound);
LABEL_24:
    ProfileIdFromPacketInbound = v52;
  }
LABEL_25:
  if ( (*(_DWORD *)(a3 + 52) & 0x8000) != 0 && ProfileIdFromPacketInbound )
  {
    if ( AleEdgeIFsUpdateOriginalProfileId(a3, ProfileIdFromPacketInbound) )
    {
      _InterlockedAnd((volatile signed __int32 *)(a3 + 52), 0xFFFF7FFF);
    }
    ProfileIdFromPacketInbound = v52;
  }
  if ( v30 )
  {
    v21 |= 8u;
    v53 = v21;
    if ( gDbgBreakProfile )
    {
      if ( !ProfileIdFromPacketInbound )
      {
        __debugbreak();
      }
    }
  }
  v36 = SpinLock;
  if ( (*(_DWORD *)(a3 + 48) & 0x100000) == 0 && (*((_DWORD *)SpinLock + 13) & 0x800) != 0 )
  {
    v21 |= 0x80u;
    v53 = v21;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFFFFF7FF);
  }
  if ( (*(_DWORD *)(a3 + 52) & 0x800000) != 0 )
  {
    v21 |= 0x4000u;
    v53 = v21;
    _InterlockedAnd((volatile signed __int32 *)(a3 + 52), 0xFF7FFFFF);
  }
  if ( v21 )
  {
    if ( (v21 & 1) != 0 )
    {
      AleEdgeIFsFlushCache(a3, v23);
    }
  }
  else
  {
    v37 = *(_QWORD *)(a14 + 16);
    v54 = 0;
    if ( AleEdgeIFsLookupCachedAction((_BYTE *)a3, v37, a16, v23, &v54) )
    {
      v38 = v54;
      if ( v54 == 1 )
      {
        return 1;
      }
      else
      {
        LODWORD(v59[0]) = 4097;
        WfpAleReauthorizeConnection(
          v36,
          v55,
          a3,
          1,
          a10,
          a7,
          a6,
          a11,
          a8,
          v51,
          a9,
          a17,
          a18,
          a14,
          a15,
          0,
          a16,
          a12,
          a13,
          a19,
          0LL,
          (__int64)v59);
        if ( v38 == 2 )
        {
          return 0;
        }
        else
        {
          return 3;
        }
      }
    }
    v21 = 2;
    if ( a16 != 1 )
    {
      v21 = 4;
    }
    v53 = v21;
  }
  v39 = 1;
  v41 = WfpAleReauthorizeConnection(
          SpinLock,
          v55,
          a3,
          0,
          a10,
          a7,
          a6,
          a11,
          a8,
          v51,
          a9,
          a17,
          a18,
          a14,
          a15,
          v21,
          a16,
          a12,
          a13,
          a19,
          a20,
          (__int64)v59);
  v42 = v53;
  if ( (v53 & 1) != 0 )
  {
    *(_DWORD *)(a3 + 408) = v56;
  }
  if ( v41 < 0 )
  {
    v39 = (v61 & 0x20000000) != 0 && a16 == 1 ? 3 : 0;
    WfpReportInetAction(v39, "TlShimOptionalReauthorizeConnection", 2822LL);
    v42 = v53;
    if ( (BYTE12(v60) & 1) != 0 )
    {
      v39 = 2;
    }
  }
  if ( gCachePerInterfaceProfileCrossing )
  {
    LOBYTE(v42) = v42 & 8;
  }
  else
  {
    LOBYTE(v42) = (v42 & 0xE) == 8;
  }
  v53 = v42;
  if ( v39 != 2 )
  {
    if ( !gCachePerInterfaceProfileCrossing && (_BYTE)v42 )
    {
LABEL_110:
      if ( !v39 || v39 == 3 )
      {
        v49 = SpinLock;
        if ( *((_DWORD *)SpinLock + 10) != 6 || (SpinLock[6] & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(a3 + 48) & 0x800) == 0 && (*(_DWORD *)(a3 + 48) & 0x8000) == 0 )
          {
            WfpAleCloseRemoteEndpointConnection(a3);
          }
        }
        else if ( (SpinLock[6] & 0x800) == 0
               && (SpinLock[6] & 0x20) != 0
               && (SpinLock[6] & 0x8000) == 0
               && *(_DWORD *)(a14 + 40) )
        {
          _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x800u);
          AleRequestTcpConnectionAbort(v55, a10, a7, a11, *((_DWORD *)v49 + 11), a8);
        }
      }
      goto LABEL_53;
    }
    if ( v39 == 1 )
    {
      v43 = 1;
    }
    else if ( v39 )
    {
      v43 = 3;
    }
    else
    {
      v43 = 2;
    }
    AleEdgeIFsCacheAction((char *)a3, *(_QWORD *)(a14 + 16), a16, (*(_DWORD *)(a3 + 48) & 0x100000) == 0, v43, v56, v52);
    LOBYTE(v42) = v53;
  }
  if ( (_BYTE)v42 )
  {
    goto LABEL_110;
  }
LABEL_53:
  if ( v39 != 1 )
  {
    WfpReportInetAction(v39, "TlShimOptionalReauthorizeConnection", 2912LL);
  }
  return v39;
}
