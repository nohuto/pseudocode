/*
 * XREFs of WfpGetProfileIdFromPacketInbound @ 0x1C018E5F0
 * Callers:
 *     WfpGetProfileIdFromInterface @ 0x1C0001E0C (WfpGetProfileIdFromInterface.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0007360 (WfpProcessInTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C000BC60 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1C0023B20 (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00260A0 (WfpAlepAuthorizeReceive.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00270E0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0028AD0 (WfpAlepAuthorizeAccept.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C002BC1C (WfpAleInsertRemoteEndpoint.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00816E8 (IppInspectFindInterfaceByIndex.c)
 */

__int64 __fastcall WfpGetProfileIdFromPacketInbound(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r15d
  unsigned int v4; // ebx
  unsigned int v5; // edi
  int v6; // ebp
  int v7; // esi
  _DWORD *InterfaceByIndex; // rax
  _DWORD *v10; // rax

  v3 = *(_DWORD *)(a3 + 272);
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( !v3 )
  {
LABEL_13:
    v4 = v5;
    goto LABEL_14;
  }
  InterfaceByIndex = (_DWORD *)IppInspectFindInterfaceByIndex(0, **(_DWORD **)a1, v3);
  if ( InterfaceByIndex )
  {
    v6 = 1;
    v4 = InterfaceByIndex[12];
    IppDereferenceInterface(InterfaceByIndex);
  }
  v10 = (_DWORD *)IppInspectFindInterfaceByIndex(41, **(_DWORD **)a1, v3);
  if ( v10 )
  {
    v5 = v10[12];
    v7 = 1;
    IppDereferenceInterface(v10);
  }
  if ( v6 )
  {
    if ( !v7 )
    {
LABEL_14:
      if ( v6 )
        return v4;
      goto LABEL_15;
    }
  }
  else if ( !v7 )
  {
    goto LABEL_12;
  }
  if ( v6 )
  {
LABEL_12:
    if ( v4 < v5 )
      goto LABEL_14;
    goto LABEL_13;
  }
  v4 = v5;
LABEL_15:
  if ( !v7 )
    return *(unsigned int *)(a1 + 48);
  return v4;
}
