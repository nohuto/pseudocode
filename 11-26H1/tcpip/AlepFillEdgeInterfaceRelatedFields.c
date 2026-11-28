/*
 * XREFs of AlepFillEdgeInterfaceRelatedFields @ 0x1400AA5A0
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x14003FFA0 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x140080620 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1400A9830 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1400EA910 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1400FB2C0 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeSend @ 0x140142F40 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     IppInspectStartNeighborDiscovery @ 0x14004CA44 (IppInspectStartNeighborDiscovery.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x14005A030 (WfpGetProfileIdFromPacketInbound.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1400918C8 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpQueryForSingleProfile @ 0x1400926E4 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall AlepFillEdgeInterfaceRelatedFields(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void *a7,
        int a8,
        int a9,
        int a10,
        unsigned int a11,
        __int64 a12)
{
  __int64 v12; // rdi
  int ProfileIdFromPacketInbound; // esi
  __int64 v15; // rcx
  __int64 result; // rax
  int v17; // esi
  __int64 v18; // rbp
  __int64 v19; // rax
  __int64 v20; // r14
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  PVOID v24; // rcx
  int v25; // r15d
  PVOID Context; // [rsp+60h] [rbp+18h] BYREF

  v12 = a12;
  if ( a3 )
  {
    ProfileIdFromPacketInbound = 0;
    *(_DWORD *)(a12 + 16LL * a2[20]) = 3;
    *(_DWORD *)(v12 + 16LL * a2[20] + 8) = a8;
    *(_DWORD *)(v12 + 16LL * a2[21]) = 4;
    *(_QWORD *)(v12 + 16LL * a2[21] + 8) = a3 + 16;
    *(_DWORD *)(v12 + 16LL * a2[22]) = 3;
    *(_DWORD *)(v12 + 16LL * a2[22] + 8) = *(_DWORD *)(*(_QWORD *)(a3 + 48) + 12LL);
    *(_DWORD *)(v12 + 16LL * a2[23]) = 3;
    *(_DWORD *)(v12 + 16LL * a2[23] + 8) = *(_DWORD *)(*(_QWORD *)(a3 + 48) + 16LL);
    *(_DWORD *)(v12 + 16LL * a2[24]) = 3;
    *(_DWORD *)(v12 + 16LL * a2[24] + 8) = *(_DWORD *)(a3 + 8);
    *(_DWORD *)(v12 + 16LL * a2[26]) = 0;
    *(_DWORD *)(v12 + 16LL * a2[27]) = 0;
    *(_DWORD *)(v12 + 16LL * a2[28]) = 0;
    *(_DWORD *)(v12 + 16LL * a2[29]) = 0;
    *(_DWORD *)(v12 + 16LL * a2[25]) = 0;
    *(_DWORD *)(v12 + 16LL * a2[30]) = 3;
    *(_DWORD *)(v12 + 16LL * a2[30] + 8) = a10;
    *(_DWORD *)(v12 + 16LL * a2[31]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(a3 + 48) + 12LL) == 131 )
    {
      if ( !a4 )
        goto LABEL_5;
    }
    else if ( !a4 )
    {
      ProfileIdFromPacketInbound = *(_DWORD *)(a3 + 56);
      goto LABEL_5;
    }
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound((int **)a3, (__int64)a2, a4);
LABEL_5:
    *(_DWORD *)(v12 + 16LL * a2[31] + 8) = ProfileIdFromPacketInbound;
    *(_DWORD *)(v12 + 16LL * a2[32]) = 3;
    v15 = a2[32];
    goto LABEL_6;
  }
  v17 = 0;
  v18 = a5;
  *(_DWORD *)(a12 + 16LL * a2[21]) = 0;
  *(_DWORD *)(v12 + 16LL * a2[22]) = 0;
  *(_DWORD *)(v12 + 16LL * a2[23]) = 0;
  *(_DWORD *)(v12 + 16LL * a2[24]) = 0;
  *(_DWORD *)(v12 + 16LL * a2[20]) = 0;
  if ( v18 )
  {
    *(_DWORD *)(v12 + 16LL * a2[26]) = 4;
    v19 = a2[26];
    Context = 0LL;
    *(_QWORD *)(v12 + 16 * v19 + 8) = v18 + 16;
    *(_DWORD *)(v12 + 16LL * a2[27]) = 3;
    *(_DWORD *)(v12 + 16LL * a2[27] + 8) = *(_DWORD *)(*(_QWORD *)(v18 + 48) + 12LL);
    *(_DWORD *)(v12 + 16LL * a2[28]) = 3;
    *(_DWORD *)(v12 + 16LL * a2[28] + 8) = *(_DWORD *)(*(_QWORD *)(v18 + 48) + 16LL);
    *(_DWORD *)(v12 + 16LL * a2[29]) = 3;
    *(_DWORD *)(v12 + 16LL * a2[29] + 8) = *(_DWORD *)(v18 + 8);
    *(_DWORD *)(v12 + 16LL * a2[25]) = 3;
    *(_DWORD *)(v12 + 16LL * a2[25] + 8) = a9;
    *(_DWORD *)(v12 + 16LL * a2[30]) = 3;
    *(_DWORD *)(v12 + 16LL * a2[30] + 8) = a10;
    *(_DWORD *)(v12 + 16LL * a2[31]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(v18 + 48) + 12LL) == 131 )
    {
      v20 = (__int64)a7;
      if ( a7 )
      {
        v21 = WfpQueryOutgoingPhysicalInterfaceForTunnel(v18, a6, 0LL, a7, &Context);
        v24 = Context;
        v25 = v21;
        if ( Context )
        {
          v17 = *((_DWORD *)Context + 14);
          IppDereferenceInterface(Context);
        }
        if ( v25 == -1073741802 || v25 == -1073741267 )
          IppInspectStartNeighborDiscovery(v20, v22, v23);
        if ( !v17 && *(_DWORD *)(*(_QWORD *)(v18 + 48) + 16LL) == 14 )
          v17 = WfpQueryForSingleProfile((__int64)v24);
      }
    }
    else
    {
      v17 = *(_DWORD *)(v18 + 56);
    }
    *(_DWORD *)(v12 + 16LL * a2[31] + 8) = v17;
    *(_DWORD *)(v12 + 16LL * a2[32]) = 3;
    v15 = a2[32];
  }
  else
  {
    *(_DWORD *)(v12 + 16LL * a2[26]) = 0;
    *(_DWORD *)(v12 + 16LL * a2[27]) = 0;
    *(_DWORD *)(v12 + 16LL * a2[28]) = 0;
    *(_DWORD *)(v12 + 16LL * a2[29]) = 0;
    *(_DWORD *)(v12 + 16LL * a2[25]) = 0;
    *(_DWORD *)(v12 + 16LL * a2[30]) = 3;
    *(_DWORD *)(v12 + 16LL * a2[30] + 8) = a10;
    *(_DWORD *)(v12 + 16LL * a2[31]) = 0;
    *(_DWORD *)(v12 + 16LL * a2[32]) = 3;
    v15 = a2[32];
  }
LABEL_6:
  result = a11;
  *(_DWORD *)(v12 + 16 * v15 + 8) = a11;
  return result;
}
