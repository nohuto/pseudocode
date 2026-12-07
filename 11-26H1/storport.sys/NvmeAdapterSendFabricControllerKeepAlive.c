/*
 * XREFs of NvmeAdapterSendFabricControllerKeepAlive
 * Callers:
 *     NvmeAdapterNvmeControllerKeepAliveWork
 * Callees:
 *     NvmeAdapterProcessControllerQueueRequestAsync
 *     StorEtwNvmeControllerEvent
 */

__int64 __fastcall NvmeAdapterSendFabricControllerKeepAlive(__int64 a1)
{
  int v2; // edi

  *(_BYTE *)(*(_QWORD *)(a1 + 536) + 3LL) = 0;
  v2 = NvmeAdapterProcessControllerQueueRequestAsync(
         *(_QWORD *)(a1 + 712),
         *(_QWORD *)(a1 + 536),
         1,
         1,
         1,
         0LL,
         0LL,
         0,
         (__int64)NvmeAdapterCompleteFabricControllerKeepAlive,
         0LL);
  if ( v2 < 0 )
  {
    StorEtwNvmeControllerEvent(
      a1,
      1,
      3,
      (__int64)L"Keep Alive send failure",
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
  else
  {
    StorEtwNvmeControllerEvent(
      a1,
      1,
      4,
      (__int64)L"Keep Alive sent",
      L"KeepAliveTimeout msecs",
      *(_DWORD *)(a1 + 1076),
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
  return (unsigned int)v2;
}
