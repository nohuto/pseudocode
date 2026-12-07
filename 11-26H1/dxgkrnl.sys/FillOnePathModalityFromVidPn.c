/*
 * XREFs of ?FillOnePathModalityFromVidPn@@YAXPEBVDMMVIDPNPRESENTPATH@@PEAU_DXGK_DIAG_CCD_PATHMODALITY_DESCRIPTOR2@@@Z
 * Callers:
 *     ?DmmStoreVidPnPathDataIntoDiagPacket@@YAJPEBVDMMVIDPNTOPOLOGY@@IPEAU_DXGK_DIAG_CCD_PATHMODALITY_DESCRIPTOR2@@@Z
 * Callees:
 *     ??$_BmlFillOnePathModalityFromVidPn@U_DXGK_DIAG_CCD_PATHMODALITY_DESCRIPTOR3@@@@YAXPEBVDMMVIDPNPRESENTPATH@@PEAU_DXGK_DIAG_CCD_PATHMODALITY_DESCRIPTOR3@@@Z
 *     memset
 */

void __fastcall FillOnePathModalityFromVidPn(
        const struct DMMVIDPNPRESENTPATH *a1,
        struct _DXGK_DIAG_CCD_PATHMODALITY_DESCRIPTOR2 *a2)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  _OWORD v12[10]; // [rsp+20h] [rbp-A8h] BYREF

  memset(v12, 0, sizeof(v12));
  _BmlFillOnePathModalityFromVidPn<_DXGK_DIAG_CCD_PATHMODALITY_DESCRIPTOR3>((__int64)a1, (__int64)v12);
  v4 = v12[1];
  *(_OWORD *)a2 = v12[0];
  v5 = v12[2];
  *((_OWORD *)a2 + 1) = v4;
  v6 = v12[3];
  *((_OWORD *)a2 + 2) = v5;
  v7 = v12[4];
  *((_OWORD *)a2 + 3) = v6;
  v8 = v12[5];
  *((_OWORD *)a2 + 4) = v7;
  v9 = v12[6];
  *((_OWORD *)a2 + 5) = v8;
  v10 = v12[7];
  *((_OWORD *)a2 + 6) = v9;
  v11 = *(_OWORD *)((char *)&v12[7] + 12);
  *((_OWORD *)a2 + 7) = v10;
  *(_OWORD *)((char *)a2 + 124) = v11;
}
