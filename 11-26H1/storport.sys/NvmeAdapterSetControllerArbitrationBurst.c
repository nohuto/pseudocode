/*
 * XREFs of NvmeAdapterSetControllerArbitrationBurst
 * Callers:
 *     NvmeAdapterConnectFabricNvmeController
 *     NvmeAdapterReconnectFabricControllerAssociation
 * Callees:
 *     NvmeAdapterSetFabricControllerFeature
 */

__int64 __fastcall NvmeAdapterSetControllerArbitrationBurst(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // al
  int v6; // [rsp+28h] [rbp-40h]
  int v7; // [rsp+30h] [rbp-38h]
  int v8; // [rsp+38h] [rbp-30h]
  int v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+48h] [rbp-20h]
  int v11; // [rsp+50h] [rbp-18h]
  int v12; // [rsp+70h] [rbp+8h] BYREF

  v4 = 7;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 592) + 72LL) < 7u )
  {
    v4 = *(_BYTE *)(*(_QWORD *)(a1 + 592) + 72LL);
  }
  return NvmeAdapterSetFabricControllerFeature(a1, 0, 1, a4, v4 & 7, v6, v7, v8, v9, v10, v11, &v12);
}
