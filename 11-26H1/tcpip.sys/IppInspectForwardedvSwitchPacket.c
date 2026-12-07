/*
 * XREFs of IppInspectForwardedvSwitchPacket
 * Callers:
 *     IppDiscardReceivedPackets
 *     IppDispatchReceivePacketHelper
 *     IppGroupFragments
 *     Ipv6pValidateNetBuffer
 * Callees:
 *     IppParseTransProtocolAndPorts
 *     WfpNlShimInspectvSwitchForwardDatagram
 */

__int64 __fastcall IppInspectForwardedvSwitchPacket(int a1, __int64 a2, __int64 a3)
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
  __int64 v15; // [rsp+20h] [rbp-50h]
  __int64 v16; // [rsp+20h] [rbp-50h]
  __int64 v17; // [rsp+28h] [rbp-48h]
  __int64 v18; // [rsp+28h] [rbp-48h]
  __int64 v19; // [rsp+30h] [rbp-40h]
  __int64 v20; // [rsp+30h] [rbp-40h]
  __int64 v21; // [rsp+38h] [rbp-38h]
  __int64 v22; // [rsp+38h] [rbp-38h]
  __int64 v23; // [rsp+40h] [rbp-30h]
  __int64 v24; // [rsp+48h] [rbp-28h]
  _QWORD v25[2]; // [rsp+60h] [rbp-10h] BYREF
  __int16 v26; // [rsp+B0h] [rbp+40h] BYREF
  __int16 v27; // [rsp+B8h] [rbp+48h] BYREF
  int v28; // [rsp+C0h] [rbp+50h] BYREF
  int v29; // [rsp+C8h] [rbp+58h] BYREF

  v3 = *(_DWORD **)(a2 + 80);
  v29 = 0;
  v27 = 0;
  v6 = a1 != 0 ? 23 : 2;
  v26 = 0;
  v25[0] = 0LL;
  if ( !v3 )
  {
    v3 = (_DWORD *)FwppGetvSwitchNblContext(*(_QWORD *)(a2 + 64));
  }
  v7 = *(_DWORD ***)a2;
  v28 = 0;
  v3[24] = **v7;
  v3[25] = *(_DWORD *)(*(_QWORD *)a2 + 8LL);
  v3[26] = *(_DWORD *)(a2 + 8);
  IppParseTransProtocolAndPorts(a1, *(_QWORD *)(a2 + 64), a3, &v29, &v27, &v26, &v28);
  v8 = v29;
  v9 = v27;
  if ( v28
    || *(_BYTE *)(a2 + 72)
    || (LODWORD(v23) = v3[27],
        LODWORD(v21) = ***(_DWORD ***)a2,
        LOWORD(v19) = v26,
        LOWORD(v17) = v27,
        LODWORD(v15) = v29,
        (v10 = NetioLookupvSwitchForwardFlow(
                 (__int64)&gFlowsMgr,
                 v6,
                 *(_QWORD *)(a2 + 32),
                 *(_QWORD *)(a2 + 40),
                 v15,
                 v17,
                 v19,
                 v21,
                 v23,
                 (__int64)v25)) == 0) )
  {
    v11 = v25[0];
  }
  else
  {
    if ( v10 != -1073741275 )
    {
      return 1LL;
    }
    v11 = 0LL;
    v25[0] = 0LL;
  }
  v13 = WfpNlShimInspectvSwitchForwardDatagram(a1, a2, v28, v8, v9, v26, (__int64)v3, v11);
  v14 = v13;
  if ( !v13 || v13 == 3 )
  {
    if ( v25[0] )
    {
      NetioRefreshFlow((__int64)&gFlowsMgr);
    }
    else
    {
      if ( *(_BYTE *)(a2 + 72) || v28 )
      {
        goto LABEL_19;
      }
      LODWORD(v24) = 60;
      LODWORD(v23) = v3[27];
      LODWORD(v22) = ***(_DWORD ***)a2;
      LOWORD(v20) = v26;
      LOWORD(v18) = v9;
      LODWORD(v16) = v8;
      NetioCreatevSwitchForwardFlow(
        (__int64)&gFlowsMgr,
        v6,
        *(_QWORD *)(a2 + 32),
        *(_QWORD *)(a2 + 40),
        v16,
        v18,
        v20,
        v22,
        v23,
        v24,
        0LL,
        (__int64)v25);
    }
  }
  if ( v25[0] )
  {
    NetioReleaseFlow((__int64)&gFlowsMgr, (__int64)v25);
  }
LABEL_19:
  *(_DWORD *)(*(_QWORD *)(a2 + 64) + 136LL) &= ~0x800000u;
  return v14;
}
