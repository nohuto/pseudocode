/*
 * XREFs of ?ndisIfCreateOrUpdateInterface@@YAXAEBU_GUID@@@Z
 * Callers:
 *     ndisPnpRefresh
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?IFBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_IF_REFTAG@@@Z
 *     ?ndisIfDeregisterInterfaceEx@@YAXKW4CallRunMode@@@Z
 *     ?ndisIfFindInterfaceByInterfaceGuid@@YAPEAU_NDIS_IF_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisIfOpenInterfacePersistedStorage@@YAJAEBU_GUID@@AEAVKRegKey@@K@Z
 *     ?ndisLoadNetworkInterfaceFromPersistedState@@YAJAEBU_GUID@@AEAVKRegKey@@1@Z
 *     ndisIfUpdateIfBlockFromPersistedState
 *     NdisReferenceWithTag
 */

void __fastcall ndisIfCreateOrUpdateInterface(struct _GUID *a1)
{
  int ifIndex; // ebx
  int v3; // eax
  KIRQL v4; // bp
  struct _NDIS_IF_BLOCK *InterfaceByInterfaceGuid; // rax
  struct _NDIS_IF_BLOCK *v6; // rsi
  __int64 v7; // r8
  struct NdisNetworkInterfacePersistedState *v8; // r9
  KIRQL v9; // bl
  KIRQL v10; // di
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF
  struct KRegKey v12; // [rsp+50h] [rbp+18h] BYREF

  ifIndex = 0;
  Handle = 0LL;
  v3 = ndisIfOpenInterfacePersistedStorage(a1, (struct KRegKey *)&Handle);
  if ( (int)(v3 + 0x80000000) < 0 || v3 == -1073741772 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    InterfaceByInterfaceGuid = ndisIfFindInterfaceByInterfaceGuid(a1);
    v6 = InterfaceByInterfaceGuid;
    if ( InterfaceByInterfaceGuid )
    {
      NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)InterfaceByInterfaceGuid->RefCountTracker, 0xFu);
      ++v6->Ref;
    }
    KeReleaseSpinLock(&ndisIfListLock, v4);
    if ( Handle )
    {
      if ( v6 )
      {
        ndisIfUpdateIfBlockFromPersistedState(v6, (struct KRegKey *)&Handle, v7, v8);
        v9 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
        IFBLOCK_DECREMENT_REF(v6, 0xFu);
        KeReleaseSpinLock(&ndisIfListLock, v9);
      }
      else
      {
        v12.m_ptr = 0LL;
        ndisLoadNetworkInterfaceFromPersistedState(a1, (struct KRegKey *)&Handle, &v12);
        wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v12.m_ptr);
      }
    }
    else if ( v6 )
    {
      v10 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
      if ( v6->Source == NdisIfBlockSourcePersistedNetSetup )
      {
        ifIndex = v6->ifIndex;
      }
      IFBLOCK_DECREMENT_REF(v6, 0xFu);
      KeReleaseSpinLock(&ndisIfListLock, v10);
      if ( ifIndex )
      {
        ndisIfDeregisterInterfaceEx(ifIndex, RunAsynchronous);
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Handle);
  }
  else if ( Handle )
  {
    ZwClose(Handle);
  }
}
