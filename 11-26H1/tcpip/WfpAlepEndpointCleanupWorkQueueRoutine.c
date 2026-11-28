/*
 * XREFs of WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1400A83E0
 * Callers:
 *     WfpAleEndpointTeardownHandler @ 0x14015689C (WfpAleEndpointTeardownHandler.c)
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x140002960 (WfpAleDereferenceEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1400A85F0 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAlepReleasePeerInformation @ 0x140151D18 (WfpAlepReleasePeerInformation.c)
 */

void __fastcall WfpAlepEndpointCleanupWorkQueueRoutine(volatile signed __int32 *a1)
{
  volatile signed __int32 *v2; // rbp
  volatile signed __int32 *v3; // r14
  volatile signed __int32 *v4; // rsi
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  bool v11; // zf
  _DWORD *v12; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+60h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  do
  {
    v2 = a1;
    v3 = *(volatile signed __int32 **)a1;
    v4 = a1;
    if ( (*(a1 - 142) & 0x40) != 0 )
      _InterlockedAnd(a1 - 142, 0xFFFFFFBF);
    if ( (*((_DWORD *)a1 - 142) & 0x80u) != 0 )
      _InterlockedAnd(a1 - 142, 0xFFFFFF7F);
    if ( (*(a1 - 141) & 0x40000) != 0 )
      _InterlockedAnd(a1 - 141, 0xFFFBFFFF);
    while ( !(unsigned __int8)WfpAlepFreeRemoteEndpointsForEndpointContext((PKSPIN_LOCK)a1 - 77) )
      ;
    v5 = *((_QWORD *)a1 + 15);
    if ( v5 )
    {
      WfpAleDereferenceEndpoint(v5, 18);
      *((_QWORD *)a1 + 15) = 0LL;
    }
    v6 = a1 - 8;
    while ( *(volatile signed __int32 **)v6 != v6 )
    {
      if ( KeGetCurrentIrql() == 2 )
      {
        NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
      }
      else
      {
        NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
        if ( gWfpPerProContext )
        {
          v8 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v8 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v8 = 4;
        }
      }
      v9 = *(_QWORD **)v6;
      if ( *(volatile signed __int32 **)v6 != v6 )
      {
        if ( (volatile signed __int32 *)v9[1] != v6 || (v10 = *v9, *(_QWORD **)(*v9 + 8LL) != v9) )
          __fastfail(3u);
        *(_QWORD *)v6 = v10;
        *(_QWORD *)(v10 + 8) = v6;
        v11 = *((_BYTE *)v9 - 8) == 0;
        *((_BYTE *)v9 + 96) = 0;
        if ( v11 )
        {
          *((_BYTE *)v9 - 8) = 1;
          WfpAlepReleasePeerInformation();
        }
      }
      if ( gWfpPerProContext )
      {
        v12 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v12 == 4 )
          *v12 = 0;
      }
      NdisReleaseRWLock(gAleHashtableLock, &LockState);
    }
    a1 = v3;
    if ( gAleDebugEnabled )
    {
      v7 = *((_QWORD *)v4 - 58);
      if ( v7 != 0xBADBADFABADBADFAuLL )
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 4));
    }
    WfpAleDecrementWaitRef((__int64)(v2 - 122));
  }
  while ( v3 );
}
