/*
 * XREFs of ?RegistryChangeCallback@CRegistryChangeHandler@CPlayToReceiverManager@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x180135FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038040 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x18006ABD0 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CPlayToReceiverManager::CRegistryChangeHandler::RegistryChangeCallback(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_WAIT a3)
{
  __int64 (__fastcall *v5)(Microsoft::WRL::Details::WeakReferenceImpl *, struct _GUID *, struct IInspectable **); // rdi
  int v6; // eax
  struct IInspectable *v7; // rdi
  char v8; // bp
  volatile int *v9; // rdx
  unsigned int (__fastcall *v10)(LPSTREAM *, volatile int *); // rbx
  struct IInspectable *v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = 0LL;
  v5 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *, struct _GUID *, struct IInspectable **))(**((_QWORD **)a2 + 2) + 24LL);
  if ( v5 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
    v6 = Microsoft::WRL::Details::WeakReferenceImpl::Resolve(
           *((Microsoft::WRL::Details::WeakReferenceImpl **)a2 + 2),
           &GUID_eea98900_b370_4714_b7b1_d72ebf05c938,
           &v11);
  else
    v6 = v5(*((Microsoft::WRL::Details::WeakReferenceImpl **)a2 + 2), &GUID_eea98900_b370_4714_b7b1_d72ebf05c938, &v11);
  v7 = v11;
  if ( v6 >= 0 && v11 )
  {
    ((void (__fastcall *)(struct IInspectable *))v11->lpVtbl[1].QueryInterface)(v11);
    v7 = v11;
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v7 )
  {
    v11 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v7->lpVtbl->Release)(v7);
  }
  if ( v8 )
  {
    CloseThreadpoolWait(a3);
    v10 = *(unsigned int (__fastcall **)(LPSTREAM *, volatile int *))(*(_QWORD *)a2 + 16LL);
    if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (LPSTREAM *)a2,
        v9);
    else
      ((void (__fastcall *)(PVOID))v10)(a2);
  }
}
