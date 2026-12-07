/*
 * XREFs of StorMFNDAttemptSwitchToUserPrivilege
 * Callers:
 *     StorMFNDChildPFControl
 *     StorMFNDNameSpaceReadWrite
 *     StorMFNDNSPageMapControl
 *     StorQueryMFNDChildPFQueuesState
 *     StorQueryMFNDNamespacePageMap
 *     StorResetMFND
 *     StorSetMFNDChildPFCommandPermission
 *     StorSetMFNDChildPFGlobalProperty
 *     StorSetMFNDChildPFQoS
 *     StorSetMFNDChildPFQoSStatisticsProperty
 *     StorSetMFNDChildPFQueuesState
 *     StorSetMFNDChildPFSettings
 *     StorSetMFNDMigrationQoS
 *     StorSetMFNDOperationInfo
 * Callees:
 *     StorSetMFNDOperationPrivilege
 */

__int64 __fastcall StorMFNDAttemptSwitchToUserPrivilege(__int64 a1)
{
  signed __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  unsigned int v5; // ebx

  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 6224) + 128LL));
  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 6224) + 120LL), 0xFFFFFFFFFFFFFFFFuLL);
  v3 = *(_QWORD *)(a1 + 6224);
  v4 = v2 - 1;
  if ( v4 )
  {
    if ( v4 < 1 )
    {
      *(_DWORD *)(v3 + 8) |= 4u;
      v5 = -1073741595;
    }
    else if ( *(_DWORD *)(v3 + 32) == 1 )
    {
      v5 = 0;
    }
    else
    {
      *(_DWORD *)(v3 + 8) |= 2u;
      v5 = -1073741436;
    }
  }
  else
  {
    v5 = 0;
    if ( *(_DWORD *)(v3 + 32) )
    {
      v5 = StorSetMFNDOperationPrivilege(a1, 0);
    }
    else
    {
      *(_DWORD *)(v3 + 8) |= 2u;
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 6224) + 128LL));
  return v5;
}
