/*
 * XREFs of ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@AEAPEBXAEAPEBVCCacheShortcut@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfo@@AEAPEBXAEAPEBVCCacheShortcut@@@Z @ 0x1800C38CC
 * Callers:
 *     ?GetPinnableShortcut@CAppInfo@@UEAAJPEAPEAUIShortcutInfo@@@Z @ 0x1800D8D40 (-GetPinnableShortcut@CAppInfo@@UEAAJPEAPEAUIShortcutInfo@@@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C55C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Det.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C5630 (-Release@-$RuntimeClass@U-$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WR.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800D5A70 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShortcutInfo,IShortcutInfo,void const * &,CCacheShortcut const * &>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v8; // rdi
  void (__fastcall *v9)(struct Microsoft::WRL::Details::ModuleBase *); // rsi
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(_QWORD *, GUID *, _QWORD *); // rdi
  unsigned int Interface; // eax
  unsigned int v13; // edi
  __int64 (__fastcall *v14)(LPVOID); // rsi

  *a1 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v8 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v6 + 3) = 1;
    *v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShortcutInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v8 )
    {
      v9 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v8 + 8LL);
      if ( (char *)v9 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount(v8);
      else
        v9(v8);
    }
    v7[2] = 0LL;
    v7[3] = 0LL;
    *v7 = &CShortcutInfo::`vftable';
    v10 = *a3;
    v7[3] = *a2;
    v7[2] = v10;
    v11 = *(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v7;
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v7,
                    &GUID_196a4b4f_4540_47fb_b4fb_c8ed348552a0,
                    a1);
    else
      Interface = v11(v7, &GUID_196a4b4f_4540_47fb_b4fb_c8ed348552a0, a1);
    v13 = Interface;
    v14 = *(__int64 (__fastcall **)(LPVOID))(*v7 + 16LL);
    if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7);
    else
      v14(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v13;
}
