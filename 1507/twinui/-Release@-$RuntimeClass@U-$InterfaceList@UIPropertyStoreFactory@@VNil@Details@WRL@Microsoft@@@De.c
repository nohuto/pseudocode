/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIPropertyStoreFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002F2E0
 * Callers:
 *     ??$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppItemPropertyStoreFactory@@@12@$$QEAPEAUIShellItem@@@Z @ 0x1803CDC84 (--$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCA.c)
 *     ??1?$ComPtr@VCAppItemPropertyStoreFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x1803CE3C0 (--1-$ComPtr@VCAppItemPropertyStoreFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CE6B0 (-BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPropertyStoreFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        _QWORD *a1,
        volatile int *a2)
{
  unsigned int result; // eax
  unsigned int v4; // ebp
  CAppsFolderPropertyStoreFactory *(__fastcall *v5)(CAppsFolderPropertyStoreFactory *, char); // rbx
  void *v6; // rcx
  volatile int *v7; // rdx
  __int64 v8; // rdi

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)a1 + 12), a2);
  v4 = result;
  if ( !result )
  {
    if ( a1 )
    {
      v5 = *(CAppsFolderPropertyStoreFactory *(__fastcall **)(CAppsFolderPropertyStoreFactory *, char))(*a1 + 40LL);
      if ( v5 == CAppsFolderPropertyStoreFactory::`scalar deleting destructor' )
      {
        *a1 = &CAppsFolderPropertyStoreFactory::`vftable';
        v6 = (void *)a1[3];
        a1[3] = 0LL;
        CoTaskMemFree(v6);
        v8 = a1[2];
        if ( v8 )
        {
          a1[2] = 0LL;
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v8 + 100), v7) )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v8 + 48) + 32LL))(v8 + 48, v4 + 1);
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
        }
        *((_DWORD *)a1 + 3) = -1073741823;
        operator delete(a1);
      }
      else
      {
        v5((CAppsFolderPropertyStoreFactory *)a1, 1);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    return v4;
  }
  return result;
}
