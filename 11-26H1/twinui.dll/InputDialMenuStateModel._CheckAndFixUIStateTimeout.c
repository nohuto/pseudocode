/*
 * XREFs of ?_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z
 * Callers:
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ
 * Callees:
 *     ?_ResetViewToDestroyedState@InputDialMenuStateModel@@AEAAXXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall InputDialMenuStateModel::_CheckAndFixUIStateTimeout(LARGE_INTEGER *this, bool *a2)
{
  DWORD LowPart; // eax
  LARGE_INTEGER SystemTime; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0;
  LowPart = this[46].LowPart;
  if ( LowPart == 3 || LowPart == 1 )
  {
    SystemTime.QuadPart = 0LL;
    NtQuerySystemTime(&SystemTime);
    if ( SystemTime.QuadPart - this[47].QuadPart > 20000000 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        "na",
        1597,
        "Resetting view state due to a timeout. Stuck viewState=%d",
        this[46].LowPart);
      InputDialMenuStateModel::_ResetViewToDestroyedState(this);
      (*(void (__fastcall **)(LARGE_INTEGER))(*(_QWORD *)this[45].QuadPart + 112LL))(this[45]);
      *a2 = 1;
    }
  }
}
