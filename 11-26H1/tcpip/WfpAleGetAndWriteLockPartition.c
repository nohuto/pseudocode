/*
 * XREFs of WfpAleGetAndWriteLockPartition @ 0x1400196D0
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x140018260 (WfpAleInsertRemoteEndpoint.c)
 *     LruCleanupDpcRoutine @ 0x140019290 (LruCleanupDpcRoutine.c)
 *     WfpAleActivatePendedEndpoint @ 0x140103820 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x140154EAC (WfpAleDeletePendedRemoteEndpoint.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x140158580 (WfpAleCloseRemoteEndpointConnection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleGetAndWriteLockPartition(int a1, struct _LOCK_STATE_EX *a2)
{
  unsigned int v4; // ebp
  __int64 v5; // rbx
  __int64 v6; // rdi
  KIRQL CurrentIrql; // si
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // rbx
  _DWORD *v12; // rdx
  unsigned int v13; // ebp
  __int64 v14; // rdi
  KIRQL v15; // si
  __int64 v16; // r8

  v4 = *(_DWORD *)(pRemoteEndpointTable + 8);
  v5 = a1 & v4;
  v6 = pRemoteEndpointTable + (v5 << 7);
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v6 + 64), a2, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v8 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v8 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v8 = 4;
  }
  v9 = pRemoteEndpointTable;
  if ( v4 != *(_DWORD *)(pRemoteEndpointTable + 8) )
  {
    do
    {
      v11 = v9 + (v5 << 7);
      if ( gWfpPerProContext )
      {
        v12 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v12 == 4 )
          *v12 = 0;
      }
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v11 + 64), a2);
      v13 = *(_DWORD *)(pRemoteEndpointTable + 8);
      v5 = a1 & v13;
      v14 = pRemoteEndpointTable + (v5 << 7);
      v15 = KeGetCurrentIrql();
      NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v14 + 64), a2, 0);
      if ( v15 != 2 && gWfpPerProContext )
      {
        v16 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        *(_QWORD *)(v16 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v16 = 4;
      }
      v9 = pRemoteEndpointTable;
    }
    while ( v13 != *(_DWORD *)(pRemoteEndpointTable + 8) );
  }
  return (unsigned int)v5;
}
