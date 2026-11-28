/*
 * XREFs of WfpNlShimLogShimPacketDrop @ 0x1401737C0
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x14008F960 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     IndicateDropAudit @ 0x140078630 (IndicateDropAudit.c)
 *     NlShimFillFwEdgeInfo @ 0x140090130 (NlShimFillFwEdgeInfo.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1400DC8F0 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1400DCE00 (WfpShimReturnStorageForClassifyValues.c)
 *     NlShimSetFwLayerMetadata @ 0x14010DA24 (NlShimSetFwLayerMetadata.c)
 *     WfpNlShimMarshalForwardFields @ 0x140173938 (WfpNlShimMarshalForwardFields.c)
 */

void __fastcall WfpNlShimLogShimPacketDrop(char a1, int a2, __int64 a3, __int64 a4, __int64 a5, unsigned __int16 a6)
{
  unsigned __int16 v6; // r14
  __int64 v7; // r10
  char StorageForClassifyValues; // di
  bool v11; // cf
  char v12; // cl
  void *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rax
  _BYTE v17[8]; // [rsp+30h] [rbp-39h] BYREF
  int *v18; // [rsp+38h] [rbp-31h] BYREF
  void *v19; // [rsp+40h] [rbp-29h] BYREF
  __int64 v20; // [rsp+48h] [rbp-21h]
  void *v21; // [rsp+50h] [rbp-19h]
  int v22[2]; // [rsp+58h] [rbp-11h] BYREF
  __int64 v23; // [rsp+60h] [rbp-9h]
  _BYTE v24[44]; // [rsp+68h] [rbp-1h] BYREF
  int v25; // [rsp+94h] [rbp+2Bh]
  KIRQL v26; // [rsp+C0h] [rbp+57h] BYREF

  v6 = a6;
  v20 = 0LL;
  LODWORD(v21) = 0;
  v7 = a4;
  WORD2(v21) = 0;
  v19 = 0LL;
  v18 = 0LL;
  v26 = 0;
  v17[0] = 0;
  memset(v24, 0, sizeof(v24));
  if ( a1 )
  {
    v14 = a5;
    StorageForClassifyValues = 0;
  }
  else
  {
    StorageForClassifyValues = WfpShimGetStorageForClassifyValues(&v19, (void **)&v18, v17, &v26);
    if ( !StorageForClassifyValues )
      return;
    v11 = *(_BYTE *)(a3 + 72) != 0;
    *(_DWORD *)v24 = a2;
    v12 = *(_BYTE *)(a3 + 12);
    *(_QWORD *)&v24[8] = a3;
    v25 = (v11 ? 0x40 : 0) | (v12 != 0 ? 0x40000 : 0) | (*(_BYTE *)(a3 + 28) != 0 ? 0x80000 : 0);
    NlShimFillFwEdgeInfo((_QWORD *)a3, (__int64)v24);
    v13 = v19;
    WfpNlShimMarshalForwardFields(v24, v19);
    HIDWORD(v20) = 15;
    LOWORD(v20) = v6;
    v21 = v13;
    NlShimSetFwLayerMetadata(a3, v18);
  }
  v15 = *(_QWORD *)(a3 + 64);
  v16 = 0LL;
  if ( v15 )
    v16 = *(_QWORD *)(v15 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  v22[0] = 2;
  v22[1] = 1;
  v23 = 0LL;
  IndicateDropAudit(v6, v7, v14, v22, v16);
  if ( StorageForClassifyValues )
    WfpShimReturnStorageForClassifyValues(&v19, (void **)&v18, v17, &v26);
}
