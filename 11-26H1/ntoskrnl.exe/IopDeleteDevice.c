/*
 * XREFs of IopDeleteDevice
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     IopCleanupNotifications
 *     IopDestroyDeviceNode
 *     ObfDereferenceObject
 *     PnpDeleteAllDependencyRelations
 */

void __fastcall IopDeleteDevice(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  SIZE_T v4; // r9
  void *v5; // rcx
  void *v6; // rcx

  PnpDeleteAllDependencyRelations((_QWORD *)a1);
  IopDestroyDeviceNode(*(_QWORD **)(*(_QWORD *)(a1 + 312) + 40LL), v2, v3, v4);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 312) + 32LL) & 0x1000) != 0 )
  {
    IopCleanupNotifications(*(PVOID **)(a1 + 8), (PVOID *)a1);
  }
  v5 = (void *)_InterlockedExchange64((volatile __int64 *)(a1 + 56), 0LL);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  v6 = *(void **)(a1 + 8);
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
}
