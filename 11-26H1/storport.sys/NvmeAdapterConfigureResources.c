/*
 * XREFs of NvmeAdapterConfigureResources
 * Callers:
 *     NvmeAdapterStartDevice
 * Callees:
 *     RaidDeleteResourceList
 *     RaidInitializeDeferredQueue
 *     RaidInitializeResourceList
 *     RaInitializeBus
 */

__int64 __fastcall NvmeAdapterConfigureResources(__int64 a1, unsigned int *a2, unsigned int *a3)
{
  __int64 v5; // rcx
  __int64 result; // rax

  v5 = *(_QWORD *)(a1 + 600);
  if ( !v5 )
  {
    goto LABEL_6;
  }
  RaidDeleteResourceList(v5 + 88);
  result = RaidInitializeResourceList((PVOID *)(*(_QWORD *)(a1 + 600) + 88LL), a2, a3);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( (unsigned int)RaInitializeBus((bool *)(*(_QWORD *)(a1 + 600) + 16LL), *(_DEVICE_OBJECT **)(a1 + 24)) == -1073741637
    && (*(_BYTE *)(a1 + 144) & 0x10) == 0 )
  {
    return 3221225659LL;
  }
LABEL_6:
  if ( (*(_DWORD *)(a1 + 144) & 0x200LL) == 0 )
  {
    RaidInitializeDeferredQueue(a1 + 624, *(void **)(a1 + 8), (__int64)a3, 0x50u, (__int64)NvmeAdapterDeferredRoutine);
  }
  return 0LL;
}
