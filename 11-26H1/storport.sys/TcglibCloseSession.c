/*
 * XREFs of TcglibCloseSession
 * Callers:
 *     RaidActivateTcgLocking
 *     RaidAssignTcgNamespaceLockingObject
 *     RaidAssignTcgRangeLockingObject
 *     RaidDeassignTcgLockingObject
 *     RaidEraseTcgLockingObject
 *     RaidFillTcgAuthKey
 *     RaidGetTcgLockingObject
 *     RaidGetTcgLockingObjectMetadata
 *     RaidGetTcgLockingObjects
 *     RaidRevertTcgConfiguration
 *     RaidSetTcgLockingObject
 *     RaidSetTcgLockingObjectAuthKey
 *     RaidSetTcgLockingObjectMetadata
 *     RaidSetTcgSpAuthorityKey
 * Callees:
 *     TcglibpAllocateRequestResources
 *     TcglibpCheckError
 *     TcglibpCloseSession
 */

__int64 __fastcall TcglibCloseSession(volatile __int32 *a1, __int64 a2)
{
  int RequestResources; // r8d
  __int32 v5; // ebp

  RequestResources = 0;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 28), 1, 0) == 1 )
  {
    return (unsigned int)-2147483631;
  }
  else
  {
    v5 = _InterlockedExchange((volatile __int32 *)a2, 3);
    if ( v5 == 2 )
    {
      if ( !*(_QWORD *)(a2 + 40)
        && !*(_QWORD *)(a2 + 48)
        && (RequestResources = TcglibpAllocateRequestResources(
                                 *(_DWORD **)a1,
                                 1,
                                 *(_WORD *)(a2 + 24),
                                 2048,
                                 (__int64 *)(a2 + 40),
                                 (__int64 *)(a2 + 48)),
            RequestResources < 0)
        || (RequestResources = TcglibpCloseSession((__int64)a1, a2), RequestResources < 0) )
      {
        RequestResources = TcglibpCheckError((_DWORD **)a1, (volatile __int32 *)a2, RequestResources);
      }
    }
    _InterlockedExchange((volatile __int32 *)(a2 + 28), 0);
    if ( ((v5 - 1) & 0xFFFFFFFC) != 0 || v5 == 3 )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
      *((_QWORD *)a1 + 2) = 0LL;
      _InterlockedExchange(a1 + 2, 0);
    }
  }
  return (unsigned int)RequestResources;
}
