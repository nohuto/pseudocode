/*
 * XREFs of NvmeNamespaceTerminateSystemThread
 * Callers:
 *     NvmeControllerCreateNvmeNamespace
 *     NvmeControllerDeleteNvmeNamespace
 *     NvmeNamespaceProcessQueueRequests
 *     NvmeNamespaceRemoveDeviceIrp
 *     NvmeNamespaceSurpriseRemovalIrp
 * Callees:
 *     <none>
 */

void __fastcall NvmeNamespaceTerminateSystemThread(__int64 a1)
{
  __int64 v1; // rax
  signed __int32 v2[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( *(_QWORD *)(a1 + 464) )
  {
    v1 = *(_QWORD *)(a1 + 112);
    if ( (v1 & 0x20) == 0 )
    {
      *(_QWORD *)(a1 + 112) = v1 | 0x20;
      _InterlockedOr(v2, 0);
      KeSetEvent((PRKEVENT)(a1 + 472), 0, 0);
    }
  }
}
