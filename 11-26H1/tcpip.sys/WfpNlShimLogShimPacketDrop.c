/*
 * XREFs of WfpNlShimLogShimPacketDrop
 * Callers:
 *     WfpNlShimInspectForwardDatagram
 * Callees:
 *     IndicateDropAudit
 *     NlShimFillFwEdgeInfo
 *     NlShimSetFwLayerMetadata
 *     WfpNlShimMarshalForwardFields
 *     WfpShimGetStorageForClassifyValues
 *     WfpShimReturnStorageForClassifyValues
 */

void __fastcall WfpNlShimLogShimPacketDrop(char a1, int a2, __int64 a3, __int64 a4, __int64 a5, unsigned __int16 a6)
{
  unsigned __int16 v6; // r14
  __int64 v7; // r10
  char StorageForClassifyValues; // di
  bool v11; // cf
  char v12; // cl
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rax
  _BYTE v18[8]; // [rsp+30h] [rbp-39h] BYREF
  int *v19; // [rsp+38h] [rbp-31h] BYREF
  __int64 v20; // [rsp+40h] [rbp-29h] BYREF
  __int64 v21; // [rsp+48h] [rbp-21h]
  __int64 v22; // [rsp+50h] [rbp-19h]
  int v23[2]; // [rsp+58h] [rbp-11h] BYREF
  __int64 v24; // [rsp+60h] [rbp-9h]
  _BYTE v25[44]; // [rsp+68h] [rbp-1h] BYREF
  int v26; // [rsp+94h] [rbp+2Bh]
  KIRQL v27; // [rsp+C0h] [rbp+57h] BYREF

  v6 = a6;
  v21 = 0LL;
  LODWORD(v22) = 0;
  v7 = a4;
  WORD2(v22) = 0;
  v20 = 0LL;
  v19 = 0LL;
  v27 = 0;
  v18[0] = 0;
  memset(v25, 0, sizeof(v25));
  if ( a1 )
  {
    v15 = a5;
    StorageForClassifyValues = 0;
  }
  else
  {
    StorageForClassifyValues = WfpShimGetStorageForClassifyValues((void **)&v20, (void **)&v19, v18, &v27);
    if ( !StorageForClassifyValues )
    {
      return;
    }
    v11 = *(_BYTE *)(a3 + 72) != 0;
    *(_DWORD *)v25 = a2;
    v12 = *(_BYTE *)(a3 + 12);
    *(_QWORD *)&v25[8] = a3;
    v13 = v11 ? 0x40 : 0;
    v26 = v13 | (v12 != 0 ? 0x40000 : 0) | (*(_BYTE *)(a3 + 28) != 0 ? 0x80000 : 0);
    NlShimFillFwEdgeInfo((_QWORD *)a3, (__int64)v25, v13);
    v14 = v20;
    WfpNlShimMarshalForwardFields(v25, v20);
    HIDWORD(v21) = 15;
    LOWORD(v21) = v6;
    v22 = v14;
    NlShimSetFwLayerMetadata(a3, v19);
  }
  v16 = *(_QWORD *)(a3 + 64);
  v17 = 0LL;
  if ( v16 )
  {
    v17 = *(_QWORD *)(v16 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  }
  v23[0] = 2;
  v23[1] = 1;
  v24 = 0LL;
  IndicateDropAudit(v6, v7, v15, v23, v17);
  if ( StorageForClassifyValues )
  {
    WfpShimReturnStorageForClassifyValues((void **)&v20, (void **)&v19, v18, &v27);
  }
}
