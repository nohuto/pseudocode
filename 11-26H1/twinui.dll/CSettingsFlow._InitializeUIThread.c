/*
 * XREFs of ?_InitializeUIThread@CSettingsFlow@@IEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@CSettingsFlow@@UEAAJXZ
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 */

signed int __fastcall CSettingsFlow::_InitializeUIThread(CSettingsFlow *this)
{
  HANDLE EventW; // rax
  signed int result; // eax

  if ( *((_QWORD *)this + 15)
    || (EventW = CreateEventW(0LL, 1, 0, 0LL), (*((_QWORD *)this + 15) = EventW) != 0LL)
    || (result = ResultFromKnownLastError(), result >= 0) )
  {
    if ( SHCreateThread(s_RunThread, this, 8u, s_InitThread) )
    {
      return *((_QWORD *)this + 14) == 0LL ? 0x80004005 : 0;
    }
    result = ResultFromKnownLastError();
    if ( result >= 0 )
    {
      return *((_QWORD *)this + 14) == 0LL ? 0x80004005 : 0;
    }
  }
  return result;
}
