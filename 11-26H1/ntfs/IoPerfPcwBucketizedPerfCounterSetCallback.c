/*
 * XREFs of IoPerfPcwBucketizedPerfCounterSetCallback @ 0x14024B000
 * Callers:
 *     <none>
 * Callees:
 *     ?IoPerfPcwRemoveCounter@@YAXXZ @ 0x14011E3FC (-IoPerfPcwRemoveCounter@@YAXXZ.c)
 *     ?IoPerfPcwEnumerateInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x140244F4C (-IoPerfPcwEnumerateInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 *     ?IoPerfPcwCollectData@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x14024B080 (-IoPerfPcwCollectData@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 */

__int64 __fastcall IoPerfPcwBucketizedPerfCounterSetCallback(int a1, struct _PCW_MASK_INFORMATION *a2)
{
  unsigned int v4; // edi
  int v5; // ebx
  int v6; // ebx
  unsigned int v8; // eax

  v4 = 0;
  KeEnterCriticalRegion();
  if ( !a1 )
  {
    _InterlockedIncrement(&dword_140098AD0);
    goto LABEL_5;
  }
  v5 = a1 - 1;
  if ( !v5 )
  {
    IoPerfPcwRemoveCounter();
    goto LABEL_5;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v8 = IoPerfPcwEnumerateInstances(a2);
    goto LABEL_7;
  }
  if ( v6 == 1 )
  {
    v8 = IoPerfPcwCollectData(a2);
LABEL_7:
    v4 = v8;
  }
LABEL_5:
  KeLeaveCriticalRegion();
  return v4;
}
