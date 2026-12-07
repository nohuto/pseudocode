/*
 * XREFs of RtlLookupElementGenericTableAvl
 * Callers:
 *     IopCleanupFileObjectIosbRange
 *     PiCMGetRelatedDeviceInstance
 *     PiControlGetDeviceInterfaceEnabled
 *     PiControlGetSetDeviceStatus
 *     PiDcHandleDeviceEvent
 *     PiDmGetObject
 *     PiDmLookupObject
 *     PiDmObjectGetCachedObjectProperty
 *     PiDqQueryApplyObjectEvent
 *     PiGetRelatedDevice
 *     PiLookupInDDBCache
 *     PiPnpRtlObjectActionCallback
 *     PiPnpRtlObjectEventWorker
 *     PiSwFindBusRelations
 *     PiSwFindSwDevice
 *     PiSwStopDestroy
 *     PiUpdateDriverDBCache
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PopDirectedDripsUmMarkTestDevices
 *     PopPowerRequestTableLookupEntry
 *     SshpCacheLookupBlocker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

PVOID __stdcall RtlLookupElementGenericTableAvl(PRTL_AVL_TABLE Table, PVOID Buffer)
{
  _RTL_BALANCED_LINKS *i; // rbx
  int v5; // eax
  int v6; // ecx
  _RTL_BALANCED_LINKS *v7; // rbx
  PVOID result; // rax

  if ( Table->NumberGenericTableElements )
  {
    for ( i = Table->BalancedRoot.RightChild; ; i = i->LeftChild )
    {
      while ( 1 )
      {
        v5 = guard_dispatch_icall_no_overrides((__int64)Table, Buffer, &i[1]);
        if ( !v5 )
        {
          break;
        }
        if ( v5 != 1 )
        {
          v6 = 1;
          goto LABEL_10;
        }
        if ( !i->RightChild )
        {
          v6 = 3;
          goto LABEL_10;
        }
        i = i->RightChild;
      }
      if ( !i->LeftChild )
      {
        break;
      }
    }
    v6 = 2;
  }
  else
  {
    i = 0LL;
    v6 = 0;
  }
LABEL_10:
  v7 = i + 1;
  result = 0LL;
  if ( v6 == 1 )
  {
    return v7;
  }
  return result;
}
