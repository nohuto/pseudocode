/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIEnumIDList@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F9FB0
 * Callers:
 *     ??$MakeAndInitialize@VCAppsFolderEnumIDList@@UIEnumIDList@@QEAVCAppsFolder@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEBQEAVCAppsFolder@@AEAK@Z @ 0x1800F9E44 (--$MakeAndInitialize@VCAppsFolderEnumIDList@@UIEnumIDList@@QEAVCAppsFolder@@AEAK@Details@WRL@Mic.c)
 * Callees:
 *     ??_GCAppsFolderEnumIDList@@UEAAPEAXI@Z @ 0x1800FBD40 (--_GCAppsFolderEnumIDList@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnumIDList,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CAppsFolderEnumIDList *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  void *(__fastcall *v4)(CAppsFolderEnumIDList *__hidden, unsigned int); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CAppsFolderEnumIDList *)((char *)this + 12), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(void *(__fastcall **)(CAppsFolderEnumIDList *__hidden, unsigned int))(*(_QWORD *)this + 56LL);
      if ( v4 == CAppsFolderEnumIDList::`scalar deleting destructor' )
        CAppsFolderEnumIDList::`scalar deleting destructor'(this, v3 + 1);
      else
        v4(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
