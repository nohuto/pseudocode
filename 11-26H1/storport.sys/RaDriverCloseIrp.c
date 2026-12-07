/*
 * XREFs of RaDriverCloseIrp
 * Callers:
 *     <none>
 * Callees:
 *     NvmeNamespaceCloseIrp
 *     RaidHandleCreateCloseIrp
 *     RaUnitCreateIrp
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaDriverCloseIrp(__int64 a1, __int64 a2)
{
  int *v4; // rcx
  int v5; // eax
  int v6; // ecx
  unsigned int CloseIrp; // eax
  unsigned int v8; // esi

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_24b5fd126b0737de4e117b7643a3f5f0_Traceguids, a1, a2);
  }
  *(_BYTE *)(a2 + 141) = -88;
  v4 = *(int **)(a1 + 64);
  v5 = *v4;
  if ( *v4 == 1094997074 )
  {
    v6 = v4[22];
LABEL_5:
    CloseIrp = RaidHandleCreateCloseIrp(v6, a2);
    goto LABEL_6;
  }
  if ( v5 == 1431193940 )
  {
    CloseIrp = RaUnitCreateIrp((__int64)v4, a2);
    goto LABEL_6;
  }
  if ( v5 == 1314275652 )
  {
    v6 = v4[21];
    goto LABEL_5;
  }
  if ( v5 != 1314278989 )
  {
    v8 = -1073741823;
    goto LABEL_7;
  }
  CloseIrp = NvmeNamespaceCloseIrp((__int64)v4, a2);
LABEL_6:
  v8 = CloseIrp;
LABEL_7:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_24b5fd126b0737de4e117b7643a3f5f0_Traceguids, a1, a2, v8);
  }
  return v8;
}
