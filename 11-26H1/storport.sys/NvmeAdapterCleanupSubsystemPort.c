/*
 * XREFs of NvmeAdapterCleanupSubsystemPort
 * Callers:
 *     NvmeAdapterCreateAddSubsystemPort
 *     NvmeAdapterRemoveHostGateway
 *     NvmeAdapterRemoveSubsystemPort
 *     NvmeAdapterRemoveSubsystemPortMiniport
 * Callees:
 *     NvmeAdapterDisconnectControllerInternal
 *     NvmeAdapterSendControlRemoveSubsystemPort
 */

void __fastcall NvmeAdapterCleanupSubsystemPort(__int64 a1, char a2, __int64 *a3)
{
  __int64 v3; // rbx
  __int64 v7; // rcx
  _QWORD **v8; // rdx
  _QWORD *v9; // rax
  _QWORD *v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rax

  v3 = *a3;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite((PERESOURCE)(v3 + 632), 1u);
  while ( 1 )
  {
    v7 = *a3;
    v8 = (_QWORD **)(*a3 + 608);
    v9 = *v8;
    if ( *v8 == v8 )
    {
      break;
    }
    if ( (_QWORD **)v9[1] != v8 || (v10 = (_QWORD *)*v9, *(_QWORD **)(*v9 + 8LL) != v9) )
    {
      __fastfail(3u);
    }
    *v8 = v10;
    v10[1] = v8;
    v11 = (__int64)(v9 - 8);
    --*(_DWORD *)(v7 + 624);
    v12 = v9[9];
    if ( (v12 & 8) == 0 )
    {
      *(_DWORD *)(v11 + 568) = 3;
      *(_QWORD *)(v11 + 136) = v12 | 8;
      NvmeAdapterDisconnectControllerInternal(a1, v11, (const char *)(v7 + 60), 1);
    }
  }
  ExReleaseResourceLite((PERESOURCE)(v7 + 632));
  KeLeaveCriticalRegion();
  if ( a2 )
  {
    NvmeAdapterSendControlRemoveSubsystemPort(a1, *a3);
  }
  ExDeleteResourceLite((PERESOURCE)(*a3 + 632));
  ExFreeCacheAwareRundownProtection(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*a3 + 40));
  ExFreePoolWithTag((PVOID)*a3, 'FNaR');
  *a3 = 0LL;
}
