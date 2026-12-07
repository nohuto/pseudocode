/*
 * XREFs of NvmeAdapterEnableFabricControllerAsyncEvent
 * Callers:
 *     NvmeAdapterConnectFabricNvmeController
 *     NvmeAdapterReconnectFabricControllerAssociation
 * Callees:
 *     NvmeAdapterSetFabricControllerFeature
 *     StorEtwNvmeControllerEvent
 */

__int64 __fastcall NvmeAdapterEnableFabricControllerAsyncEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v6; // edx
  int v7; // edi
  int v9; // [rsp+28h] [rbp-80h]
  int v10; // [rsp+30h] [rbp-78h]
  int v11; // [rsp+38h] [rbp-70h]
  int v12; // [rsp+40h] [rbp-68h]
  int v13; // [rsp+48h] [rbp-60h]
  int v14; // [rsp+50h] [rbp-58h]
  int v15; // [rsp+B0h] [rbp+8h] BYREF

  v4 = *(_DWORD *)(a1 + 572);
  if ( v4 == 1 )
  {
    v6 = *(_DWORD *)(*(_QWORD *)(a1 + 592) + 92LL) & 0x100 | ((*(_BYTE *)(*(_QWORD *)(a1 + 592) + 261LL) & 8) << 7) | 0x1F;
  }
  else
  {
    v6 = 0;
    if ( v4 == 2 )
    {
      v6 = 0x80000000;
    }
  }
  v7 = NvmeAdapterSetFabricControllerFeature(a1, 0, 11, a4, v6, v9, v10, v11, v12, v13, v14, &v15);
  if ( v7 < 0 )
  {
    StorEtwNvmeControllerEvent(
      a1,
      1,
      2,
      (__int64)L"Enabling Async Event failed",
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0);
  }
  return (unsigned int)v7;
}
