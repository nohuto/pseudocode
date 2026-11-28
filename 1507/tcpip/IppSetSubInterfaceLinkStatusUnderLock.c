/*
 * XREFs of IppSetSubInterfaceLinkStatusUnderLock @ 0x1C0087880
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1C0087570 (IpFlcUpdateSubInterface.c)
 *     IppSetDhcpOperationalStatus @ 0x1C00B38B0 (IppSetDhcpOperationalStatus.c)
 * Callees:
 *     IppDisconnectInterface @ 0x1C0079554 (IppDisconnectInterface.c)
 *     IppInterfaceBwPersistParameters @ 0x1C00796D0 (IppInterfaceBwPersistParameters.c)
 *     IppStartRouterDiscovery @ 0x1C00826CC (IppStartRouterDiscovery.c)
 *     IppReconnectSubInterface @ 0x1C008B568 (IppReconnectSubInterface.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_qs @ 0x1C0156B98 (Template_qs.c)
 */

char __fastcall IppSetSubInterfaceLinkStatusUnderLock(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  bool v4; // r14
  bool v5; // si
  int v6; // ebp
  char v9; // cl
  bool v10; // zf
  __int64 v11; // rax
  __int64 v12; // r8

  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  v5 = 0;
  v6 = a2;
  if ( (*(_BYTE *)(v3 + 392) & 1) == 0 )
  {
    if ( (_DWORD)a2 == 1 )
    {
      if ( *(_DWORD *)(a1 + 88) != 1 )
      {
        v5 = *(_BYTE *)(a1 + 104) == 0;
        v10 = *(_DWORD *)(*(_QWORD *)(v3 + 40) + 24LL) == 0;
        *(_DWORD *)(a1 + 88) = 1;
        v11 = *(_QWORD *)v3;
        v4 = v10;
        ++*(_DWORD *)(v3 + 32);
        _InterlockedAdd((volatile signed __int32 *)(v11 + 4), 1u);
        memset((void *)(v3 + 912), 0, 0x30uLL);
      }
      if ( !*(_BYTE *)(a1 + 104) )
      {
        LOBYTE(a2) = v4;
        IppReconnectSubInterface(a1, a2);
        *(_DWORD *)(v3 + 404) = -1;
        *(_BYTE *)(v3 + 395) &= ~0x80u;
      }
      *(_BYTE *)(a1 + 104) = 0;
      *(_BYTE *)(v3 + 396) &= ~8u;
      v9 = *(_BYTE *)(v3 + 396);
      if ( (v9 & 0x10) != 0 && ((*(_BYTE *)(v3 + 393) >> 3) & (unsigned __int8)~(*(_BYTE *)(v3 + 392) >> 1) & 1) != 0 )
      {
        *(_BYTE *)(v3 + 396) = v9 & 0xEF;
        IppStartRouterDiscovery(v3);
        return 1;
      }
      return v5;
    }
    if ( *(_DWORD *)(a1 + 88) != 1 )
      return v5;
    if ( (_DWORD)a2 == 5 )
    {
      if ( (_DWORD)a3 == 4 )
      {
        *(_BYTE *)(a1 + 104) = 1;
        return v5;
      }
      LOBYTE(a3) = a3 & 0xB;
      if ( (_BYTE)a3 == 8
        && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3)
        && (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 40LL) & 0x1000) != 0 )
      {
        *(_BYTE *)(a1 + 104) = 1;
        *(_BYTE *)(v3 + 396) |= 8u;
        return v5;
      }
    }
    *(_DWORD *)(a1 + 88) = v6;
    --*(_DWORD *)(v3 + 32);
    *(_BYTE *)(v3 + 393) &= ~4u;
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v3 + 4LL), 1u);
    if ( !*(_DWORD *)(v3 + 32) )
    {
      IppDisconnectInterface(v3);
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 396) & 2) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x4000000) != 0 )
      {
        Template_qs(
          *(_QWORD *)(*(_QWORD *)v3 + 120LL),
          &TCPIP_MEDIA_DISCONNECT,
          v12,
          *(unsigned int *)(v3 + 8),
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 120LL) + 8LL));
      }
      IppInterfaceBwPersistParameters(v3);
      v5 = (*(_BYTE *)(v3 + 396) & 0x20) != 0;
    }
    *(_BYTE *)(a1 + 104) = 0;
    *(_BYTE *)(v3 + 396) &= ~8u;
    return v5;
  }
  return 0;
}
