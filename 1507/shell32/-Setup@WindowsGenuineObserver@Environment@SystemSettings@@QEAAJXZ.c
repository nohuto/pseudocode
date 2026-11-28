/*
 * XREFs of ?Setup@WindowsGenuineObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1800A4C58
 * Callers:
 *     ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x1800A23B0 (-Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::WindowsGenuineObserver::Setup(HANDLE *Context)
{
  HANDLE EventW; // rax
  HRESULT Error; // ebx

  EventW = CreateEventW(0LL, 0, 0, 0LL);
  *Context = EventW;
  if ( EventW || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( RegisterWaitForSingleObject(
           Context + 1,
           *Context,
           (WAITORTIMERCALLBACK)SystemSettings::Environment::WindowsGenuineObserver::s_GenuineEventCallback,
           Context,
           0xFFFFFFFF,
           0)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      Error = SLRegisterEvent(0LL, L"msft:rm/event/policychanged", &WINDOWS_SLID, *Context);
      if ( Error >= 0 )
        SetEvent(*Context);
    }
  }
  return (unsigned int)Error;
}
