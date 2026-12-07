/*
 * XREFs of ?s_ServiceStarted@CWaitForService@@CAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?Cleanup@CWaitForService@@QEAAXXZ
 *     ?PostInitializeComObjects@CDesktopManager@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWaitForService::s_ServiceStarted(SC_HANDLE *a1)
{
  _RTL_CRITICAL_SECTION *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_DWORD *)a1 + 6) )
  {
    v2 = &CDesktopManager::s_csDwmInstance;
    EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
    if ( CDesktopManager::s_pDesktopManagerInstance )
    {
      CDesktopManager::PostInitializeComObjects(CDesktopManager::s_pDesktopManagerInstance);
    }
    CGuard<CDwmCS>::~CGuard<CDwmCS>(&v2);
  }
  CWaitForService::Cleanup(a1 - 1);
}
