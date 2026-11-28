/*
 * XREFs of ?Initialize@CFileInUseRestartManager@@QEAAJPEAUIShellItem@@@Z @ 0x1803C001C
 * Callers:
 *     ?CFileInUseRestartManager_Create@@YAJPEAUIShellItem@@PEAPEAUIFileIsInUse@@@Z @ 0x1803BFAB4 (-CFileInUseRestartManager_Create@@YAJPEAUIShellItem@@PEAPEAUIFileIsInUse@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFileInUseRestartManager::Initialize(LPWSTR *this, struct IShellItem *a2)
{
  int v3; // ebx
  signed int started; // eax
  signed int v5; // eax
  signed int List; // eax
  UINT v7; // r8d
  unsigned int i; // edi
  RM_PROCESS_INFO *__attribute__((__org_arrdim(0,0))) v9; // rsi
  signed int v10; // eax
  RM_PROCESS_INFO *__attribute__((__org_arrdim(0,0))) rgAffectedApps; // [rsp+40h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-51h] BYREF
  DWORD pSessionHandle; // [rsp+50h] [rbp-49h] BYREF
  UINT pnProcInfoNeeded; // [rsp+54h] [rbp-45h] BYREF
  UINT pnProcInfo; // [rsp+58h] [rbp-41h] BYREF
  DWORD dwRebootReasons; // [rsp+5Ch] [rbp-3Dh] BYREF
  LPCWSTR rgsFileNames; // [rsp+60h] [rbp-39h] BYREF
  WCHAR strSessionKey[40]; // [rsp+70h] [rbp-29h] BYREF

  v3 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(
         a2,
         2147844096LL,
         &pv);
  if ( v3 >= 0 )
  {
    pSessionHandle = -1;
    started = RmStartSession(&pSessionHandle, 0, strSessionKey);
    v3 = started;
    if ( started > 0 )
      v3 = (unsigned __int16)started | 0x80070000;
    if ( v3 >= 0 )
    {
      rgsFileNames = (LPCWSTR)pv;
      v5 = RmRegisterResources(pSessionHandle, 1u, &rgsFileNames, 0, 0LL, 0, 0LL);
      v3 = v5;
      if ( v5 > 0 )
        v3 = (unsigned __int16)v5 | 0x80070000;
      if ( v3 >= 0 )
      {
        pnProcInfo = 0;
        List = RmGetList(pSessionHandle, &pnProcInfoNeeded, &pnProcInfo, 0LL, &dwRebootReasons);
        v3 = List;
        if ( List > 0 )
          v3 = (unsigned __int16)List | 0x80070000;
        v7 = pnProcInfoNeeded;
        for ( i = 0; i < 5; ++i )
        {
          if ( v3 != -2147024662 || !v7 )
            break;
          rgAffectedApps = 0LL;
          pnProcInfo = v7;
          if ( is_mul_ok(v7, 0x29CuLL) )
          {
            v3 = CTCoAllocPolicy::Alloc((void *)v7, 1, 668LL * v7, (void **)&rgAffectedApps);
            if ( v3 >= 0 )
            {
              v9 = rgAffectedApps;
              v10 = RmGetList(pSessionHandle, &pnProcInfoNeeded, &pnProcInfo, rgAffectedApps, &dwRebootReasons);
              v3 = v10;
              if ( v10 > 0 )
                v3 = (unsigned __int16)v10 | 0x80070000;
              if ( v3 >= 0 && pnProcInfo )
                v3 = SHStrDupW(v9->strAppName, this + 2);
              CoTaskMemFree(v9);
            }
            v7 = pnProcInfoNeeded;
          }
          else
          {
            v3 = -2147024362;
          }
        }
      }
      RmEndSession(pSessionHandle);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v3;
}
