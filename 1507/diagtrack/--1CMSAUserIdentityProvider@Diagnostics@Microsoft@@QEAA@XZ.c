/*
 * XREFs of ??1CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x180004188
 * Callers:
 *     ??_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003E50 (--_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::CTriggerListener::_scalar_deleting_destructor__::_1_::dtor$4 @ 0x1800DE63F (_Microsoft--Diagnostics--CTriggerListener--_scalar_deleting_destructor__--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CTriggerListener::CTriggerListener_::_1_::dtor$4 @ 0x1800E2207 (_Microsoft--Diagnostics--CTriggerListener--CTriggerListener_--_1_--dtor$4.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180004584 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMSAUser.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::~CMSAUserIdentityProvider(
        _RTL_CRITICAL_SECTION *this)
{
  HMODULE SpinCount; // rcx
  HANDLE OwningThread; // rcx
  signed int LastError; // eax
  int v5; // edx
  unsigned int v6; // r8d
  unsigned __int64 v7; // rcx

  this[2].LockSemaphore = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  SpinCount = (HMODULE)this[2].SpinCount;
  if ( SpinCount )
  {
    if ( !FreeLibrary(SpinCount) )
    {
      LastError = GetLastError();
      v7 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v7 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v7, v5, v6);
      JUMPOUT(0x180004216LL);
    }
    this[2].SpinCount = 0LL;
  }
  OwningThread = this[1].OwningThread;
  if ( OwningThread )
  {
    operator delete(OwningThread);
    this[1].OwningThread = 0LL;
    this[1].LockSemaphore = 0LL;
    this[1].SpinCount = 0LL;
  }
  std::list<std::pair<std::wstring const,Microsoft::Diagnostics::MSAUserTicketData>>::clear(&this[1]);
  operator delete(this[1].DebugInfo);
  DeleteCriticalSection(this);
}
