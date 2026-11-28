/*
 * XREFs of ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18003DEC0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventRegister @ 0x180008EB0 (McGenEventRegister.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x180039F6C (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802432F4 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::OnSingletonInit(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  HANDLE EventW; // rax
  signed int LastError; // eax
  bool v4; // sf
  signed int v5; // eax
  bool v6; // sf
  int v7; // eax
  HANDLE v8; // rax
  signed int v9; // eax
  __int64 v10; // rdx
  signed int v11; // ebx
  signed int v12; // eax
  int v13; // eax
  char *v14; // rax
  char *v15; // rsi
  _RTL_CRITICAL_SECTION *v17; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (__int64)&SystemSettings::DataModel::g_licensingDataLock,
    (__int64)&v17);
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 225) = EventW;
  if ( EventW )
    goto LABEL_8;
  LastError = GetLastError();
  v4 = LastError < 0;
  if ( LastError > 0 )
    v4 = 1;
  if ( !v4 )
  {
LABEL_8:
    if ( RegisterWaitForSingleObject(
           (PHANDLE)this + 226,
           *((HANDLE *)this + 225),
           SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack,
           (char *)this - 40,
           0xFFFFFFFF,
           0) )
    {
      goto LABEL_9;
    }
    v5 = GetLastError();
    v6 = v5 < 0;
    if ( v5 > 0 )
      v6 = 1;
    if ( !v6 )
    {
LABEL_9:
      v7 = SLRegisterWindowsEvent(L"msft:rm/event/licensingstatechanged", *((_QWORD *)this + 225));
      if ( v7 < 0 )
        CProviderUtils::LogError(v7, 0x1C2Eu);
    }
  }
  v8 = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 227) = v8;
  if ( v8 )
    goto LABEL_18;
  v9 = GetLastError();
  v11 = v9;
  if ( v9 > 0 )
    v11 = (unsigned __int16)v9 | 0x80070000;
  if ( v11 >= 0 )
  {
LABEL_18:
    if ( RegisterWaitForSingleObject(
           (PHANDLE)this + 228,
           *((HANDLE *)this + 227),
           SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack,
           (char *)this - 40,
           0xFFFFFFFF,
           0) )
    {
      goto LABEL_19;
    }
    v12 = GetLastError();
    v11 = v12;
    if ( v12 > 0 )
      v11 = (unsigned __int16)v12 | 0x80070000;
    if ( v11 >= 0 )
    {
LABEL_19:
      v13 = SLRegisterWindowsEvent(L"msft:rm/event/lastactivationresultchanged", *((_QWORD *)this + 227));
      v11 = v13;
      if ( v13 < 0 )
        CProviderUtils::LogError(v13, 0x1C2Eu);
    }
  }
  McGenEventRegister(
    &Microsoft_Windows_Security_SPP_UX_GenuineCenter,
    v10,
    &Microsoft_Windows_Security_SPP_UX_GenuineCenter_Context,
    &Microsoft_Windows_Security_SPP_UX_GenuineCenter_LoggingHandle);
  v14 = (char *)operator new(0x64CuLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v14;
  if ( v14 )
    memset_0(v14 + 8, 0, 0x644uLL);
  else
    v15 = 0LL;
  *((_QWORD *)this + 21) = v15;
  if ( v15 )
  {
    *((_BYTE *)this + 1880) = 0;
    SystemSettings::DataModel::CActivationStateSingleton::DetermineInitialState((SystemSettings::DataModel::CActivationStateSingleton *)((char *)this - 40));
  }
  else
  {
    v11 = -2147024882;
    CProviderUtils::LogError(-2147024882, 0x1C32u);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v17);
  return (unsigned int)v11;
}
