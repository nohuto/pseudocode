/*
 * XREFs of ??$MakeAndInitialize@VCAppInfoEnumerator@@UIAppInfoEnumerator@@AEBQEAVCCacheInstance@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppInfoEnumerator@@AEBQEAVCCacheInstance@@@Z @ 0x1800C573C
 * Callers:
 *     ?GetAppInfoEnumerator@CAppResolverDataLayer@@UEAAJPEAPEAUIAppInfoEnumerator@@@Z @ 0x1800C81F0 (-GetAppInfoEnumerator@CAppResolverDataLayer@@UEAAJPEAPEAUIAppInfoEnumerator@@@Z.c)
 * Callees:
 *     ?Release@CCacheInstance@@QEAAJXZ @ 0x1800A5FF0 (-Release@CCacheInstance@@QEAAJXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAppInfoEnumerator@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C5850 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIAppInfoEnumerator@@VNil@Details@WRL@Microsoft@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppInfoEnumerator@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C58C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppInfoEnumerator@@VNil@Details@WRL@Microsoft@@@Detai.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800D5A70 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppInfoEnumerator,IAppInfoEnumerator,CCacheInstance * const &>(
        _QWORD *a1,
        volatile signed __int32 **a2)
{
  int v2; // edi
  CAppInfoEnumerator *v5; // rax
  CAppInfoEnumerator *v6; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v7; // rsi
  void (__fastcall *v8)(struct Microsoft::WRL::Details::ModuleBase *); // rbp
  volatile signed __int32 *v9; // rsi
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(CAppInfoEnumerator *, GUID *, _QWORD *); // rdi
  unsigned int Interface; // eax
  unsigned int v13; // edi
  __int64 (__fastcall *v14)(CAppInfoEnumerator *); // rsi

  v2 = 0;
  *a1 = 0LL;
  v5 = (CAppInfoEnumerator *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v7 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v5 + 3) = 1;
    *(_QWORD *)v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppInfoEnumerator,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v7 )
    {
      v8 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v7 + 8LL);
      if ( (char *)v8 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount(v7);
      else
        v8(v7);
    }
    *((_QWORD *)v6 + 2) = 0LL;
    *(_QWORD *)v6 = &CAppInfoEnumerator::`vftable';
    *((_QWORD *)v6 + 3) = 0LL;
    v9 = *a2;
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 3) = v9;
    _InterlockedIncrement(v9);
    v10 = *(_QWORD *)(*((_QWORD *)v6 + 3) + 32LL);
    if ( v10 )
      v2 = *(_DWORD *)(v10 + 40);
    *((_DWORD *)v6 + 5) = v2;
    v11 = **(__int64 (__fastcall ***)(CAppInfoEnumerator *, GUID *, _QWORD *))v6;
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppInfoEnumerator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppInfoEnumerator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v6,
                    &GUID_1137af1e_0bf4_4afa_9821_69932c7b8db9,
                    a1);
    else
      Interface = v11(v6, &GUID_1137af1e_0bf4_4afa_9821_69932c7b8db9, a1);
    v13 = Interface;
    v14 = *(__int64 (__fastcall **)(CAppInfoEnumerator *))(*(_QWORD *)v6 + 16LL);
    if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppInfoEnumerator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppInfoEnumerator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
    else
      v14(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v13;
}
