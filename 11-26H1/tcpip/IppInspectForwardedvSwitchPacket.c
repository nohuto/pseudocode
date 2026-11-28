/*
 * XREFs of IppInspectForwardedvSwitchPacket @ 0x140114C98
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x14005DD00 (IppDispatchReceivePacketHelper.c)
 *     IppDiscardReceivedPackets @ 0x140068BA0 (IppDiscardReceivedPackets.c)
 *     IppGroupFragments @ 0x140146E20 (IppGroupFragments.c)
 *     Ipv6pValidateNetBuffer @ 0x14014A420 (Ipv6pValidateNetBuffer.c)
 * Callees:
 *     IppParseTransProtocolAndPorts @ 0x140114ECC (IppParseTransProtocolAndPorts.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x140172FD4 (WfpNlShimInspectvSwitchForwardDatagram.c)
 */

__int64 __fastcall IppInspectForwardedvSwitchPacket(int a1, _DWORD ***a2, int a3)
{
  _DWORD *v3; // rsi
  unsigned __int16 v6; // di
  _DWORD **v7; // rcx
  int v8; // r12d
  __int16 v9; // r13
  int v10; // eax
  __int64 v11; // rax
  unsigned int v13; // eax
  unsigned int v14; // r14d
  int v15; // [rsp+28h] [rbp-48h]
  int v16; // [rsp+28h] [rbp-48h]
  int v17; // [rsp+30h] [rbp-40h]
  int v18; // [rsp+30h] [rbp-40h]
  _QWORD v19[2]; // [rsp+60h] [rbp-10h] BYREF
  __int16 v20; // [rsp+B0h] [rbp+40h] BYREF
  __int16 v21; // [rsp+B8h] [rbp+48h] BYREF
  int v22; // [rsp+C0h] [rbp+50h] BYREF
  int v23; // [rsp+C8h] [rbp+58h] BYREF

  v3 = a2[10];
  v23 = 0;
  v21 = 0;
  v6 = a1 != 0 ? 23 : 2;
  v20 = 0;
  v19[0] = 0LL;
  if ( !v3 )
    v3 = (_DWORD *)FwppGetvSwitchNblContext(a2[8]);
  v7 = *a2;
  v22 = 0;
  v3[24] = **v7;
  v3[25] = *((_DWORD *)*a2 + 2);
  v3[26] = *((_DWORD *)a2 + 2);
  IppParseTransProtocolAndPorts(
    a1,
    (unsigned int)a2[8],
    a3,
    (unsigned int)&v23,
    (__int64)&v21,
    (__int64)&v20,
    (__int64)&v22);
  v8 = v23;
  v9 = v21;
  if ( v22
    || *((_BYTE *)a2 + 72)
    || (LOWORD(v17) = v20,
        LOWORD(v15) = v21,
        (v10 = NetioLookupvSwitchForwardFlow(&gFlowsMgr, v6, a2[4], a2[5], v23, v15, v17, ***a2, v3[27], v19)) == 0) )
  {
    v11 = v19[0];
  }
  else
  {
    if ( v10 != -1073741275 )
      return 1LL;
    v11 = 0LL;
    v19[0] = 0LL;
  }
  v13 = WfpNlShimInspectvSwitchForwardDatagram(a1, (_DWORD)a2, v22, v8, v9, v20, (__int64)v3, v11);
  v14 = v13;
  if ( !v13 || v13 == 3 )
  {
    if ( v19[0] )
    {
      NetioRefreshFlow(&gFlowsMgr);
    }
    else
    {
      if ( *((_BYTE *)a2 + 72) || v22 )
        goto LABEL_19;
      LOWORD(v18) = v20;
      LOWORD(v16) = v9;
      NetioCreatevSwitchForwardFlow(&gFlowsMgr, v6, a2[4], a2[5], v8, v16, v18, ***a2, v3[27], 60, 0LL, v19);
    }
  }
  if ( v19[0] )
    NetioReleaseFlow(&gFlowsMgr, v19);
LABEL_19:
  *((_DWORD *)a2[8] + 34) &= ~0x800000u;
  return v14;
}
