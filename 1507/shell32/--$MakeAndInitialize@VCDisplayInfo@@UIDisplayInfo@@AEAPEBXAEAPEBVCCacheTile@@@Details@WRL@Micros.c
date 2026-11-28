/*
 * XREFs of ??$MakeAndInitialize@VCDisplayInfo@@UIDisplayInfo@@AEAPEBXAEAPEBVCCacheTile@@@Details@WRL@Microsoft@@YAJPEAPEAUIDisplayInfo@@AEAPEBXAEAPEBVCCacheTile@@@Z @ 0x180144A3C
 * Callers:
 *     ?GetDisplayInfo@CShortcutInfo@@UEAAJPEAPEAUIDisplayInfo@@@Z @ 0x180144950 (-GetDisplayInfo@CShortcutInfo@@UEAAJPEAPEAUIDisplayInfo@@@Z.c)
 * Callees:
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800D5A70 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIProfileNotify@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180131280 (-Release@-$RuntimeClass@U-$InterfaceList@UIProfileNotify@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDisplayInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180144B90 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIDisplayInfo@@VNil@Details@WRL@Microsoft@@@Deta.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDisplayInfo,IDisplayInfo,void const * &,CCacheTile const * &>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  JumpListProvider *v6; // rax
  JumpListProvider *v7; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v8; // rdi
  __int64 (*v9)(); // rsi
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(JumpListProvider *, GUID *, _QWORD *); // rdi
  unsigned int Interface; // eax
  volatile int *v13; // rdx
  unsigned int v14; // edi
  __int64 (__fastcall *v15)(JumpListProvider *, volatile int *); // rsi

  *a1 = 0LL;
  v6 = (JumpListProvider *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v8 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v6 + 3) = 1;
    *(_QWORD *)v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDisplayInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v8 )
    {
      v9 = *(__int64 (**)())(*(_QWORD *)v8 + 8LL);
      if ( v9 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount();
      else
        ((void (__fastcall *)(struct Microsoft::WRL::Details::ModuleBase *))v9)(v8);
    }
    *(_QWORD *)v7 = &CDisplayInfo::`vftable';
    v10 = *a3;
    *((_QWORD *)v7 + 3) = *a2;
    *((_QWORD *)v7 + 2) = v10;
    v11 = **(__int64 (__fastcall ***)(JumpListProvider *, GUID *, _QWORD *))v7;
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDisplayInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDisplayInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v7,
                    &GUID_b8607cc1_80fe_4237_89e8_eb29c180b0a2,
                    a1);
    else
      Interface = v11(v7, &GUID_b8607cc1_80fe_4237_89e8_eb29c180b0a2, a1);
    v14 = Interface;
    v15 = *(__int64 (__fastcall **)(JumpListProvider *, volatile int *))(*(_QWORD *)v7 + 16LL);
    if ( v15 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProfileNotify,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProfileNotify,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v7,
        v13);
    else
      ((void (__fastcall *)(JumpListProvider *))v15)(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v14;
}
