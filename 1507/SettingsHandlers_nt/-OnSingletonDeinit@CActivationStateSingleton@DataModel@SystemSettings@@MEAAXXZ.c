/*
 * XREFs of ?OnSingletonDeinit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x18003DDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     McGenEventUnregister @ 0x18001BD98 (McGenEventUnregister.c)
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  _RTL_CRITICAL_SECTION *v6; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (__int64)&SystemSettings::DataModel::g_licensingDataLock,
    (__int64)&v6);
  McGenEventUnregister(&Microsoft_Windows_Security_SPP_UX_GenuineCenter_LoggingHandle);
  if ( *((_QWORD *)this + 225) )
    SLUnregisterWindowsEvent(L"msft:rm/event/licensingstatechanged");
  v2 = (void *)*((_QWORD *)this + 226);
  if ( v2 )
  {
    UnregisterWait(v2);
    *((_QWORD *)this + 226) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 225);
  if ( v3 )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 225) = 0LL;
  }
  if ( *((_QWORD *)this + 227) )
    SLUnregisterWindowsEvent(L"msft:rm/event/lastactivationresultchanged");
  v4 = (void *)*((_QWORD *)this + 228);
  if ( v4 )
  {
    UnregisterWait(v4);
    *((_QWORD *)this + 228) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 227);
  if ( v5 )
  {
    CloseHandle(v5);
    *((_QWORD *)this + 227) = 0LL;
  }
  operator delete(*((void **)this + 21));
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 230) = 0LL;
  *((_QWORD *)this + 231) = 0LL;
  *((_QWORD *)this + 232) = 0LL;
  *((_QWORD *)this + 233) = 0LL;
  *((_QWORD *)this + 234) = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v6);
}
