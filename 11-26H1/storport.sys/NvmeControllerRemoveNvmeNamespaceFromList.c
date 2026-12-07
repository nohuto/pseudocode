/*
 * XREFs of NvmeControllerRemoveNvmeNamespaceFromList
 * Callers:
 *     NvmeAdapterDeleteChildren
 *     NvmeNamespaceDeleteDeviceIrp
 * Callees:
 *     StorRemoveDictionary
 */

void __fastcall NvmeControllerRemoveNvmeNamespaceFromList(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bp
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  int v8; // edi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (_BYTE)a3 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 632), &LockHandle);
  }
  v6 = *(_QWORD *)(a2 + 24);
  if ( *(_QWORD *)(v6 + 8) != a2 + 24 || (v7 = *(_QWORD **)(a2 + 32), *v7 != a2 + 24) )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  v8 = *(_DWORD *)(a1 + 656) - 1;
  *(_DWORD *)(a1 + 656) = v8;
  StorRemoveDictionary(a1 + 664, *(unsigned int *)(a2 + 56), a3);
  if ( v3 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( !v8 )
  {
    KeSetEvent((PRKEVENT)(a1 + 256), 0, 0);
  }
}
