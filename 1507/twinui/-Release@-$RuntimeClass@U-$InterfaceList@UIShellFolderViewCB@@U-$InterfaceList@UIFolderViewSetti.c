/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIShellFolderViewCB@@U?$InterfaceList@UIFolderViewSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012C630
 * Callers:
 *     ??$MakeAndInitialize@VCStartMenuFolderViewCB@@UIShellFolderViewCB@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolderViewCB@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18012C51C (--$MakeAndInitialize@VCStartMenuFolderViewCB@@UIShellFolderViewCB@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolderViewCB@@@WRL@Microsoft@@IEAAKXZ @ 0x18012C5D4 (-InternalRelease@-$ComPtr@UIShellFolderViewCB@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellFolderViewCB@@U?$InterfaceList@UIFolderViewSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801525A0 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellFolderViewCB@@U-$InterfaceList@UIFo_ea_1801525A0.c)
 * Callees:
 *     ??_GCStartMenuFolderViewCB@@UEAAPEAXI@Z @ 0x18012C770 (--_GCStartMenuFolderViewCB@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellFolderViewCB,Microsoft::WRL::Details::InterfaceList<IFolderViewSettings,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CStartMenuFolderViewCB *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  void *(__fastcall *v4)(CStartMenuFolderViewCB *__hidden, unsigned int); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CStartMenuFolderViewCB *)((char *)this + 20), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(void *(__fastcall **)(CStartMenuFolderViewCB *__hidden, unsigned int))(*(_QWORD *)this + 32LL);
      if ( v4 == CStartMenuFolderViewCB::`scalar deleting destructor' )
        CStartMenuFolderViewCB::`scalar deleting destructor'(this, v3 + 1);
      else
        v4(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
