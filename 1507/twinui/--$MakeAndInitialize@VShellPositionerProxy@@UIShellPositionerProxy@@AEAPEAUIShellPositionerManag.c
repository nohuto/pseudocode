/*
 * XREFs of ??$MakeAndInitialize@VShellPositionerProxy@@UIShellPositionerProxy@@AEAPEAUIShellPositionerManager@@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellPositionerProxy@@AEAPEAUIShellPositionerManager@@AEAPEAUIApplicationView@@@Z @ 0x18007A5A0
 * Callers:
 *     ?GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerProxy@@@Z @ 0x1800358A0 (-GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPr.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIShellPositionerProxy@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007A6D0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIShellPositionerProxy@@VNil@Details@WRL@Microso.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerProxy@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007A750 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerProxy@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?RuntimeClassInitialize@ShellPositionerProxy@@QEAAJPEAUIShellPositionerManager@@PEAUIApplicationView@@@Z @ 0x18007A884 (-RuntimeClassInitialize@ShellPositionerProxy@@QEAAJPEAUIShellPositionerManager@@PEAUIApplication.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ShellPositionerProxy,IShellPositionerProxy,IShellPositionerManager * &,IApplicationView * &>(
        _QWORD *a1,
        struct IShellPositionerManager **a2,
        struct IApplicationView **a3)
{
  ShellPositionerProxy *v6; // rdi
  ShellPositionerProxy *v7; // rax
  ShellPositionerProxy *v8; // rbx
  int v9; // ebx
  __int64 (__fastcall *v10)(ShellPositionerProxy *, GUID *, _QWORD *); // rbx
  int Interface; // eax
  __int64 (__fastcall *v12)(ShellPositionerProxy *); // rsi

  *a1 = 0LL;
  v6 = 0LL;
  v7 = (ShellPositionerProxy *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 3) = 1;
    *(_QWORD *)v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerProxy,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v8 = &ShellPositionerProxy::`vftable';
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = 0LL;
    v6 = v8;
    v9 = ShellPositionerProxy::RuntimeClassInitialize(v8, *a2, *a3);
    if ( v9 >= 0 )
    {
      v10 = **(__int64 (__fastcall ***)(ShellPositionerProxy *, GUID *, _QWORD *))v6;
      if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      v6,
                      &GUID_95e1216b_c9d8_4d0c_aa1b_19a86de9aa5b,
                      a1);
      else
        Interface = v10(v6, &GUID_95e1216b_c9d8_4d0c_aa1b_19a86de9aa5b, a1);
      v9 = Interface;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v6 )
  {
    v12 = *(__int64 (__fastcall **)(ShellPositionerProxy *))(*(_QWORD *)v6 + 16LL);
    if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
    else
      v12(v6);
  }
  return (unsigned int)v9;
}
