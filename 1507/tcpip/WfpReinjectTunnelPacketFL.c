/*
 * XREFs of WfpReinjectTunnelPacketFL @ 0x1C013AA78
 * Callers:
 *     WfpReinjectTunnelPacket @ 0x1C013AA68 (WfpReinjectTunnelPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1C0078060 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00780AC (WfpRaiseIrqlToDispatchLevel.c)
 *     IppInspectForwardedPacket @ 0x1C013EA04 (IppInspectForwardedPacket.c)
 *     IppInspectInjectForward @ 0x1C0159F10 (IppInspectInjectForward.c)
 */

__int64 __fastcall WfpReinjectTunnelPacketFL(__int64 *a1)
{
  unsigned int v1; // edi
  char v2; // r14
  int v3; // eax
  KIRQL v4; // si
  int v6; // eax
  __int64 v7; // rcx
  int v8; // r9d
  __int64 v10; // [rsp+38h] [rbp-9h] BYREF
  int v11; // [rsp+40h] [rbp-1h]
  char v12; // [rsp+44h] [rbp+3h]
  __int64 v13; // [rsp+48h] [rbp+7h]
  int v14; // [rsp+50h] [rbp+Fh]
  char v15; // [rsp+54h] [rbp+13h]
  __int64 v16; // [rsp+58h] [rbp+17h]
  __int64 v17; // [rsp+60h] [rbp+1Fh]
  int v18; // [rsp+68h] [rbp+27h]
  __int64 v19; // [rsp+70h] [rbp+2Fh]
  __int64 v20; // [rsp+78h] [rbp+37h]
  __int16 v21; // [rsp+80h] [rbp+3Fh]
  __int64 v22; // [rsp+88h] [rbp+47h]

  v1 = 0;
  v10 = a1[17];
  v2 = 0;
  v3 = *((_DWORD *)a1 + 36);
  v4 = 0;
  v22 = 0LL;
  v11 = v3;
  v12 = *((_BYTE *)a1 + 164);
  v13 = a1[19];
  v14 = *((_DWORD *)a1 + 40);
  v15 = *((_BYTE *)a1 + 165);
  v16 = (__int64)a1 + 166;
  v17 = (__int64)a1 + 52;
  v18 = *((_DWORD *)a1 + 46);
  v19 = *a1;
  v20 = a1[9];
  v21 = 0;
  if ( KeGetCurrentIrql() != 2 )
  {
    v4 = WfpRaiseIrqlToDispatchLevel();
    v2 = 1;
  }
  v6 = IppInspectForwardedPacket(*((unsigned int *)a1 + 12), &v10);
  if ( v6 )
  {
    if ( v6 != 3 )
      v1 = WfpReportSysErrorAsNtStatus(v7, (int)"WfpReinjectTunnelPacketFL", -1073741285);
  }
  else
  {
    LOBYTE(v8) = 1;
    IppInspectInjectForward(*((_DWORD *)a1 + 12), *((_DWORD *)a1 + 20), *(_DWORD *)(a1[19] + 8), v8, a1[9]);
    a1[9] = 0LL;
  }
  if ( v2 )
    WfpLowerIrqlFromDispatchLevel(v4);
  return v1;
}
