/*
 * XREFs of ??_GCAppsFolderPropertyStoreFactory@@UEAAPEAXI@Z @ 0x18002B670
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

CAppsFolderPropertyStoreFactory *__fastcall CAppsFolderPropertyStoreFactory::`scalar deleting destructor'(
        CAppsFolderPropertyStoreFactory *this,
        char a2)
{
  void *v3; // rcx
  volatile int *v5; // rdx
  __int64 v6; // rdi

  *(_QWORD *)this = &CAppsFolderPropertyStoreFactory::`vftable';
  v3 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  CoTaskMemFree(v3);
  v6 = *((_QWORD *)this + 2);
  if ( v6 )
  {
    *((_QWORD *)this + 2) = 0LL;
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v6 + 100), v5) )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v6 + 48) + 32LL))(v6 + 48, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
