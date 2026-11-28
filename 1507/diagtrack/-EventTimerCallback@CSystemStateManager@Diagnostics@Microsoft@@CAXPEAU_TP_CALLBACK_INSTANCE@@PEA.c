/*
 * XREFs of ?EventTimerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18002A220
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z @ 0x180029E50 (-CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002A000 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSystemStateManager::EventTimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_TIMER a3)
{
  _RTL_CRITICAL_SECTION *v4; // r14
  __int64 ***v5; // rdi
  __int64 **i; // rbx
  wil *v7; // rcx
  unsigned int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v4 = (_RTL_CRITICAL_SECTION *)(a2 + 8);
    EnterCriticalSection((LPCRITICAL_SECTION)(a2 + 8));
    v5 = (__int64 ***)*((_QWORD *)a2 + 6);
    for ( i = *v5; i != (__int64 **)v5; i = (__int64 **)*i )
    {
      if ( *((_BYTE *)i[3] + 64) )
      {
        if ( Microsoft::Diagnostics::CSystemStateManager::CheckTimerExpired(
               (Microsoft::Diagnostics::CSystemStateManager *)a2,
               i[2]) )
        {
          *((_BYTE *)i[3] + 64) = 0;
          SetEvent(i[2]);
        }
      }
    }
    LeaveCriticalSection(v4);
    Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup((Microsoft::Diagnostics::CSystemStateManager *)a2);
  }
  catch ( ... )
  {
    v8 = wil::ResultFromCaughtException(v7);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      500LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
      (const char *)v8);
  }
}
