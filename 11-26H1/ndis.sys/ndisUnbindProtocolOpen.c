/*
 * XREFs of ?ndisUnbindProtocolOpen@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     ?ndisUnbindEachProtocolOpenOnMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUNDISWATCHDOG__@@P6AXPEAU1@@Z$1?ndisFreeWatchdog@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@_J$0?0$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?MiniportSupportsReceiveThrottle@@YA_NPEBU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisBindUnbindPeriodicReceives@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_M_PERIODIC_RECEIVE_ACTION@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisFreeWatchdog@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisInvokeUnbindAdapter@@YAHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_BIND_CONTEXT@@@Z
 *     ?ndisMakeWatchdog@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUNDISWATCHDOG__@@P6AXPEAU1@@Z$1?ndisFreeWatchdog@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@_J$0?0$$T@details@wil@@@details@wil@@@wil@@PEAXK0K_K@Z
 *     ?ndisNotifyWmiBindUnbind@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReferenceProtocol@@YAEPEAU_NDIS_PROTOCOL_BLOCK@@W4_NDIS_PT_REFTAG@@@Z
 *     ?ndisWaitForEventThenDisarmWatchdog@@YAXPEAUNDISWATCHDOG__@@PEAU_KEVENT@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ?RELEASE_PROT_MUTEX@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUNDISWATCHDOG__@@P6AXPEAU1@@Z$1?ndisFreeWatchdog@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@_J$0?0$$T@details@wil@@@details@wil@@QEAAXPEAUNDISWATCHDOG__@@@Z
 *     ?WAIT_FOR_PROTO_MUTEX@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     NdisCloseAdapter
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisUnbindProtocolOpen(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OPEN_BLOCK *a2)
{
  _NDIS_PROTOCOL_BLOCK *ProtocolHandle; // r15
  bool v3; // r12
  KIRQL v6; // al
  KIRQL v7; // r13
  _KEVENT *WaitNetPnpEvent; // rbx
  bool v9; // zf
  void **p_ProcessingOpen; // r14
  __int64 v11; // rbx
  struct NDISWATCHDOG__ **Watchdog; // r13
  void **v13; // r12
  void *ProtocolBindingContext; // rdx
  __int64 v15; // rcx
  int v16; // edx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  _KEVENT v20; // [rsp+38h] [rbp-C8h] BYREF
  _KEVENT Event; // [rsp+50h] [rbp-B0h] BYREF
  _KEVENT v22; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v23[5]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v24; // [rsp+D0h] [rbp-30h]
  _KEVENT v25[4]; // [rsp+E0h] [rbp-20h] BYREF
  bool v26; // [rsp+150h] [rbp+50h]
  NTSTATUS v27; // [rsp+158h] [rbp+58h] BYREF
  struct NDISWATCHDOG__ *v28; // [rsp+160h] [rbp+60h] BYREF

  ProtocolHandle = a2->ProtocolHandle;
  v27 = 0;
  memset(v23, 0, sizeof(v23));
  v3 = 0;
  v24 = 0LL;
  memset(v25, 0, 48);
  memset(&Event, 0, sizeof(Event));
  memset(&v22, 0, sizeof(v22));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0xEu,
      (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
      a2);
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v26 = ndisReferenceProtocol(ProtocolHandle, 6u);
  WAIT_FOR_PROTO_MUTEX(ProtocolHandle);
  v6 = KeAcquireSpinLockRaiseToDpc(&ProtocolHandle->Ref.SpinLock);
  KeReleaseSpinLock(&ProtocolHandle->Ref.SpinLock, v6);
  v7 = KeAcquireSpinLockRaiseToDpc(&a2->SpinLock);
  a2->OpenFlags |= 0x10000u;
  if ( (a2->OpenFlags & 0x10) != 0 )
  {
    KeInitializeEvent(&v22, NotificationEvent, 0);
    a2->WaitNetPnpEvent = &v22;
  }
  WaitNetPnpEvent = a2->WaitNetPnpEvent;
  if ( a2->ProtocolHandle->MajorNdisVersion < 6u )
  {
    v3 = (a2->OpenFlags & 0x40000000) != 0;
  }
  a2->CloseCompleteEvent = &Event;
  KeReleaseSpinLock(&a2->SpinLock, v7);
  if ( WaitNetPnpEvent )
  {
    ndisWaitForKernelObject(WaitNetPnpEvent);
  }
  if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x20000) != 0 )
  {
    memset(&v20, 0, sizeof(v20));
    KeInitializeEvent(&v20, NotificationEvent, 0);
    v9 = a2->PendingAfNotifications == 0;
    a2->AfNotifyCompleteEvent = &v20;
    if ( !v9 )
    {
      ndisWaitForKernelObject(&v20);
    }
    a2->AfNotifyCompleteEvent = 0LL;
  }
  KeInitializeEvent(v25, NotificationEvent, 0);
  p_ProcessingOpen = &a1->ProcessingOpen;
  v11 = -1LL;
  a1->ProcessingOpen = a2;
  v19 = -1LL;
  if ( v3 )
  {
    DWORD2(v24) = 0;
    a2->UnsolicitedUnbindEvent = v25;
    a2->PendingLegacyUnbind = 1;
    NdisCloseAdapter(&v27, (__int64)a2);
LABEL_20:
    v13 = &a1->ProcessingOpen;
    goto LABEL_21;
  }
  if ( ProtocolHandle->MajorNdisVersion < 6u )
  {
    ProtocolBindingContext = a2->ProtocolBindingContext;
    a2->PendingLegacyUnbind = 1;
    ProtocolHandle->UnbindAdapterHandler(&v27, ProtocolBindingContext, v23);
    goto LABEL_20;
  }
  Watchdog = ndisMakeWatchdog(
               &v28,
               (unsigned int *)a2,
               4,
               ProtocolHandle->UnbindAdapterHandlerEx,
               ndisWatchdogPnPTimeout,
               0LL);
  v13 = &a1->ProcessingOpen;
  if ( &v19 != (__int64 *)Watchdog )
  {
    wil::details::unique_storage<wil::details::resource_policy<NDISWATCHDOG__ *,void (*)(NDISWATCHDOG__ *),&void ndisFreeWatchdog(NDISWATCHDOG__ *),wistd::integral_constant<unsigned __int64,1>,NDISWATCHDOG__ *,__int64,-1,std::nullptr_t>>::reset(
      (struct NDISWATCHDOG__ **)&v19,
      *Watchdog);
    *Watchdog = (struct NDISWATCHDOG__ *)-1LL;
    v13 = &a1->ProcessingOpen;
    v11 = v19;
  }
  wil::details::unique_storage<wil::details::resource_policy<NDISWATCHDOG__ *,void (*)(NDISWATCHDOG__ *),&void ndisFreeWatchdog(NDISWATCHDOG__ *),wistd::integral_constant<unsigned __int64,1>,NDISWATCHDOG__ *,__int64,-1,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<NDISWATCHDOG__ *,void (*)(NDISWATCHDOG__ *),&void ndisFreeWatchdog(NDISWATCHDOG__ *),wistd::integral_constant<unsigned __int64,1>,NDISWATCHDOG__ *,__int64,-1,std::nullptr_t>>(&v28);
  v27 = ndisInvokeUnbindAdapter(ProtocolHandle, a2, (struct _NDIS_BIND_CONTEXT *)v23);
LABEL_21:
  if ( v27 == STATUS_PENDING )
  {
    ndisWaitForEventThenDisarmWatchdog((struct NDISWATCHDOG__ *)v11, v25);
    p_ProcessingOpen = v13;
    v27 = DWORD2(v24);
  }
  *p_ProcessingOpen = 0LL;
  if ( v11 != -1 )
  {
    ndisFreeWatchdog((struct NDISWATCHDOG__ *)v11);
  }
  ndisNotifyWmiBindUnbind(a1, ProtocolHandle, 0);
  if ( !MiniportSupportsReceiveThrottle(a1) )
  {
    if ( ProtocolHandle->IsIPv4 )
    {
      v16 = 3;
LABEL_31:
      ndisBindUnbindPeriodicReceives(v15, v16);
      goto LABEL_32;
    }
    if ( ProtocolHandle->IsIPv6 || ProtocolHandle->IsNdisTest6 )
    {
      v16 = 4;
      goto LABEL_31;
    }
  }
LABEL_32:
  ndisWaitForKernelObject(&Event);
  RELEASE_PROT_MUTEX(ProtocolHandle);
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( v26 )
  {
    LOBYTE(v17) = 6;
    ndisDereferenceProtocol(ProtocolHandle, 0LL, v17, v18);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0xFu,
      (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids);
  }
}
