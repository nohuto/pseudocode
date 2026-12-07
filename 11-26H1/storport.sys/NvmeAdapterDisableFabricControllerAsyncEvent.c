/*
 * XREFs of NvmeAdapterDisableFabricControllerAsyncEvent
 * Callers:
 *     NvmeAdapterCleanupFabricNvmeController
 * Callees:
 *     NvmeAdapterSetFabricControllerFeature
 *     StorEtwNvmeControllerEvent
 */

__int64 __fastcall NvmeAdapterDisableFabricControllerAsyncEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  int v7; // [rsp+28h] [rbp-80h]
  int v8; // [rsp+30h] [rbp-78h]
  int v9; // [rsp+38h] [rbp-70h]
  int v10; // [rsp+40h] [rbp-68h]
  int v11; // [rsp+48h] [rbp-60h]
  int v12; // [rsp+50h] [rbp-58h]
  int v13; // [rsp+B0h] [rbp+8h] BYREF

  v4 = 0;
  if ( *(_DWORD *)(a1 + 568) == 2 )
  {
    v4 = NvmeAdapterSetFabricControllerFeature(a1, 0, 11, a4, 0, v7, v8, v9, v10, v11, v12, &v13);
    if ( v4 < 0 )
    {
      StorEtwNvmeControllerEvent(
        a1,
        1,
        2,
        (__int64)L"Disabling Async Event failed",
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
  }
  return (unsigned int)v4;
}
