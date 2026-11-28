/*
 * XREFs of WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0099280
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0059BD0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C005A478 (WfpAleEndpointTeardownHandler.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C005D67C (WfpAleDecrementWaitRef.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C0099304 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAlepReleasePeerInformation @ 0x1C0149550 (WfpAlepReleasePeerInformation.c)
 */

__int64 __fastcall WfpAlepEndpointCleanupWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rbx
  __int64 **v4; // rdi
  __int64 result; // rax
  __int64 *v6; // rax
  __int64 v7; // rcx
  _SLIST_ENTRY *v8; // rcx
  bool v9; // zf
  struct _LOCK_STATE_EX v10; // [rsp+30h] [rbp+8h] BYREF

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 72;
    if ( (v3[4] & 0x40) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v3 + 8, 0xFFFFFFBF);
    if ( (*((_DWORD *)v3 + 8) & 0x80u) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v3 + 8, 0xFFFFFF7F);
    if ( (*((_DWORD *)v3 + 9) & 0x40000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v3 + 9, 0xFFFBFFFF);
    while ( !(unsigned __int8)WfpAlepFreeRemoteEndpointsForEndpointContext(v3) )
      ;
    v4 = (__int64 **)(v3 + 68);
    while ( *v4 != (__int64 *)v4 )
    {
      WfpAcquireFastWriteLock(&gAleHashtableLock, &v10);
      if ( *v4 != (__int64 *)v4 )
      {
        v6 = *v4;
        v7 = **v4;
        if ( (__int64 **)(*v4)[1] != v4 || *(__int64 **)(v7 + 8) != v6 )
          __fastfail(3u);
        *v4 = (__int64 *)v7;
        *(_QWORD *)(v7 + 8) = v4;
        v8 = (_SLIST_ENTRY *)(v6 - 1);
        v9 = *((_BYTE *)v6 - 8) == 0;
        *((_BYTE *)v6 + 96) = 0;
        if ( v9 )
        {
          LOBYTE(v8->Next) = 1;
          WfpAlepReleasePeerInformation(v8);
        }
      }
      WfpReleaseFastWriteLock(&gAleHashtableLock, &v10);
    }
    result = WfpAleDecrementWaitRef((__int64)(v3 + 13));
  }
  while ( a1 );
  return result;
}
