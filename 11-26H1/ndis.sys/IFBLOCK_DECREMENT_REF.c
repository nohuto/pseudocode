/*
 * XREFs of ?IFBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_IF_REFTAG@@@Z
 * Callers:
 *     ?ndisIfAliasChange@@YAJPEBU_UNICODE_STRING@@0@Z
 *     ?ndisIfCreateOrUpdateInterface@@YAXAEBU_GUID@@@Z
 *     ?ndisIfDeregisterInterfaceEx@@YAXKW4CallRunMode@@@Z
 *     ?ndisIfSetIfDescr@@YAHPEAU_NDIS_IF_DESCR_INFORMATION@@@Z
 *     ?ndisMUpdateHiddenFlag@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_N@Z
 *     ?ndisNsiGetAllIfRcvAddress@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetAllTimestampingInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetIfRcvAddress@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 *     ?ndisNsiSetInterfaceInformation@@YAJPEAU_NM_REQUEST_SET_PARAMETER@@@Z
 *     ndisIfDetachMiniportBlock
 *     ndisIfRegisterInterfaceEx
 *     ndisIfUpdateExternalInterface
 *     ndisNsiQueuedTimestampingChangeNotification
 * Callees:
 *     ?ndisIfDeleteStackEntries@@YAXPEAU_NDIS_IF_BLOCK@@@Z
 *     ?ndisIfFreeIfIndex@@YAXK@Z
 *     ?NETWORKBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_NETWORK_BLOCK@@@Z
 *     Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline
 *     NdisDereferenceWithTag
 *     NdisFreeRefCount
 */

void __fastcall IFBLOCK_DECREMENT_REF(struct _NDIS_IF_BLOCK *a1, unsigned __int8 a2)
{
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v6; // rdx
  _LIST_ENTRY *v7; // rcx
  _LIST_ENTRY *v8; // rdx
  _LIST_ENTRY *v9; // rcx
  NDIS_REFCOUNT_HANDLE__ *RefCountTracker; // rcx
  _IF_COUNTED_STRING_LH *ifL2NetworkInfo; // rcx
  struct _NDIS_IF_RCV_ADDRESS *ifRcvAddressTable; // rcx
  _KEVENT *AsyncEvent; // rcx
  _KEVENT *PendingDeletionComplete; // rcx

  NdisDereferenceWithTag((ULONG_PTR)a1->RefCountTracker, a2);
  if ( a1->Ref-- == 1 )
  {
    ndisIfDeleteStackEntries(a1);
    Flink = a1->Link.Flink;
    if ( Flink->Blink != &a1->Link )
    {
      goto LABEL_19;
    }
    Blink = a1->Link.Blink;
    if ( Blink->Flink != &a1->Link )
    {
      goto LABEL_19;
    }
    Blink->Flink = Flink;
    Flink->Blink = Blink;
    v6 = a1->ProviderLink.Flink;
    if ( v6->Blink != &a1->ProviderLink
      || (v7 = a1->ProviderLink.Blink, v7->Flink != &a1->ProviderLink)
      || (v7->Flink = v6, v6->Blink = v7, v8 = a1->NetworkLink.Flink, v8->Blink != &a1->NetworkLink)
      || (v9 = a1->NetworkLink.Blink, v9->Flink != &a1->NetworkLink) )
    {
LABEL_19:
      __fastfail(3u);
    }
    v9->Flink = v8;
    v8->Blink = v9;
    NETWORKBLOCK_DECREMENT_REF(a1->Network);
    ndisIfFreeIfIndex(a1->ifIndex);
    RefCountTracker = a1->RefCountTracker;
    --ndisInterfaceCount;
    NdisFreeRefCount(RefCountTracker);
    ifL2NetworkInfo = a1->ifL2NetworkInfo;
    a1->RefCountTracker = 0LL;
    if ( ifL2NetworkInfo )
    {
      ExFreePoolWithTag(ifL2NetworkInfo, 0);
      a1->ifL2NetworkInfo = 0LL;
    }
    ifRcvAddressTable = a1->ifRcvAddressTable;
    if ( ifRcvAddressTable )
    {
      ExFreePoolWithTag(ifRcvAddressTable, 0);
      a1->ifRcvAddressTable = 0LL;
      *(_QWORD *)&a1->ifRcvAddressCount = 0LL;
    }
    AsyncEvent = a1->AsyncEvent;
    if ( AsyncEvent )
    {
      KeSetEvent(AsyncEvent, 0, 0);
    }
    if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
    {
      PendingDeletionComplete = a1->PendingDeletionComplete;
      if ( PendingDeletionComplete )
      {
        KeSetEvent(PendingDeletionComplete, 0, 0);
      }
    }
    ExFreePoolWithTag(a1, 0);
  }
}
