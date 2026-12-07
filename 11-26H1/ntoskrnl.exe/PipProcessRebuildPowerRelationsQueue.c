/*
 * XREFs of PipProcessRebuildPowerRelationsQueue
 * Callers:
 *     IoDuplicateDependency
 *     IoResolveDependency
 *     IoSetDependency
 *     PnpDeleteAllDependencyRelations
 *     PnpNewDeviceNodeDependencyCheck
 *     PnpSurpriseRemovedDeviceNodeDependencyCheck
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PipCheckIfAllProvidersHaveDevnodes
 *     PipDereferenceDependencyNode
 *     PipIsDeviceReadyForPowerRelations
 *     PiQueryPowerRelations
 *     PnpAcquireDependencyRelationsLock
 *     PnpAcquirePowerRelationsQueueLock
 *     PnpReleaseDependencyRelationsLock
 *     PnpReleasePowerRelationsQueueLock
 */

void PipProcessRebuildPowerRelationsQueue()
{
  __int64 *i; // rbx
  _QWORD *v1; // rsi
  __int64 v2; // rdi
  __int64 v3; // rax
  __int64 *v4; // rcx
  __int64 *v5; // rax

LABEL_1:
  PnpAcquireDependencyRelationsLock(1);
  PnpAcquirePowerRelationsQueueLock();
  for ( i = (__int64 *)PiRebuildPowerRelationsQueue; ; i = (__int64 *)v2 )
  {
    if ( i == &PiRebuildPowerRelationsQueue )
    {
      goto LABEL_3;
    }
    v1 = (_QWORD *)*(i - 3);
    v2 = *i;
    if ( !v1 )
    {
      break;
    }
    if ( PipIsDeviceReadyForPowerRelations(*(i - 3)) && PipCheckIfAllProvidersHaveDevnodes((__int64)(i - 9)) )
    {
      v3 = *i;
      if ( *(__int64 **)(*i + 8) != i )
      {
        goto LABEL_11;
      }
      v4 = (__int64 *)i[1];
      if ( (__int64 *)*v4 != i )
      {
        goto LABEL_11;
      }
      *v4 = v3;
      *(_QWORD *)(v3 + 8) = v4;
      i[1] = (__int64)i;
      *i = (__int64)i;
      PipDereferenceDependencyNode((__int64)(i - 9));
      PnpReleasePowerRelationsQueueLock();
      PnpReleaseDependencyRelationsLock();
      PiQueryPowerRelations(*(_QWORD *)(v1[39] + 40LL), 1);
      ObfDereferenceObjectWithTag(v1, 'DpnP');
      goto LABEL_1;
    }
  }
  if ( *(__int64 **)(v2 + 8) != i || (v5 = (__int64 *)i[1], (__int64 *)*v5 != i) )
  {
LABEL_11:
    __fastfail(3u);
  }
  *v5 = v2;
  *(_QWORD *)(v2 + 8) = v5;
  i[1] = (__int64)i;
  *i = (__int64)i;
  PipDereferenceDependencyNode((__int64)(i - 9));
LABEL_3:
  PnpReleasePowerRelationsQueueLock();
  PnpReleaseDependencyRelationsLock();
}
