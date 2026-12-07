/*
 * XREFs of RaDriverPnpIrp
 * Callers:
 *     <none>
 * Callees:
 *     NvmeAdapterPnpIrp
 *     NvmeNamespacePnpIrp
 *     RaidAdapterPnpIrp
 *     RaUnitPnpIrp
 *     StorChildAdapterPdoPnpIrp
 *     WPP_SF_qqD
 */

__int64 __fastcall RaDriverPnpIrp(__int64 a1, __int64 a2)
{
  int v4; // ecx
  unsigned int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+28h] [rbp-10h]
  int v9; // [rsp+28h] [rbp-10h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v9 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 184) + 1LL);
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_24b5fd126b0737de4e117b7643a3f5f0_Traceguids, a1, a2, v9);
  }
  v4 = **(_DWORD **)(a1 + 64);
  if ( v4 == 1396916560 )
  {
    v5 = StorChildAdapterPdoPnpIrp(*(_QWORD *)(a1 + 64), (PIRP)a2);
    goto LABEL_16;
  }
  *(_BYTE *)(a2 + 141) = -88;
  switch ( v4 )
  {
    case 1094997074:
      v5 = RaidAdapterPnpIrp(*(_QWORD *)(a1 + 64), a2);
      goto LABEL_16;
    case 1314275652:
      v5 = NvmeAdapterPnpIrp(*(_QWORD *)(a1 + 64), (PIRP)a2);
      goto LABEL_16;
    case 1314278989:
      v5 = NvmeNamespacePnpIrp(*(_QWORD *)(a1 + 64), a2);
LABEL_16:
      v6 = v5;
      goto LABEL_17;
    case 1431193940:
      v5 = RaUnitPnpIrp(*(_QWORD *)(a1 + 64), a2);
      goto LABEL_16;
  }
  v6 = -1073741823;
LABEL_17:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v8) = v6;
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0x1Bu, (__int64)&WPP_24b5fd126b0737de4e117b7643a3f5f0_Traceguids, a1, a2, v8);
  }
  return v6;
}
