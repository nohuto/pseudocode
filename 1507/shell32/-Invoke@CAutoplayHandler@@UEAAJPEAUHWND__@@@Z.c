/*
 * XREFs of ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x1802D6880
 * Callers:
 *     <none>
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     SHExtCoCreateInstance @ 0x1800BA100 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?InitializeAutoPlayForegroundControl@@YAXXZ @ 0x18026C594 (-InitializeAutoPlayForegroundControl@@YAXXZ.c)
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x180271684 (-s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z.c)
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x1802D4EB0 (-GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x1802D76C0 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 */

__int64 __fastcall CAutoplayHandler::Invoke(CAutoplayHandler *this, HWND a2)
{
  int DeviceProperties; // esi
  const WCHAR *v5; // rcx
  LSTATUS v6; // eax
  __int128 v7; // xmm0
  __int64 v8; // rax
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  signed int LastError; // eax
  unsigned int v13; // eax
  int v14; // eax
  int v16[4]; // [rsp+50h] [rbp-49h] BYREF
  __int128 v17; // [rsp+60h] [rbp-39h] BYREF
  __int128 v18; // [rsp+70h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-19h] BYREF
  HKEY hKey; // [rsp+88h] [rbp-11h] BYREF
  IUnknown *pUnk; // [rsp+90h] [rbp-9h] BYREF
  __int64 v22; // [rsp+98h] [rbp-1h] BYREF
  BOOL SecuritySet[2]; // [rsp+A0h] [rbp+7h] BYREF
  void *ppv; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+B0h] [rbp+17h] BYREF
  BOOL v26[2]; // [rsp+B8h] [rbp+1Fh] BYREF

  DeviceProperties = 0;
  if ( *((_QWORD *)this + 12) )
  {
    v5 = (const WCHAR *)*((_QWORD *)this + 11);
    *(_QWORD *)v26 = 0LL;
    DeviceProperties = GetDeviceProperties(v5, (LPVOID *)v26);
    if ( DeviceProperties >= 0 )
    {
      pv = 0LL;
      DeviceProperties = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, LPVOID *))(**(_QWORD **)v26 + 48LL))(
                           *(_QWORD *)v26,
                           L"DeviceHandlers",
                           &pv);
      if ( DeviceProperties >= 0 )
      {
        v6 = RegCreateKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
               0,
               0LL,
               0,
               0x20006u,
               0LL,
               &hKey,
               0LL);
        DeviceProperties = v6;
        if ( v6 > 0 )
          DeviceProperties = (unsigned __int16)v6 | 0x80070000;
        if ( DeviceProperties >= 0 )
        {
          if ( StrCmpW(*((PCWSTR *)this + 2), L"MSDoDxp") )
          {
            *(_QWORD *)SecuritySet = 0LL;
            if ( SHCoCreateInstance(
                   0LL,
                   &CLSID_AutoplayDeviceEventHandlerInfo,
                   0LL,
                   &GUID_a3a970ab_3b21_413b_a9bd_6507927f5623,
                   (void **)SecuritySet) >= 0 )
            {
              v17 = *(_OWORD *)((char *)this + 168);
              DeviceProperties = (*(__int64 (__fastcall **)(_QWORD, __int128 *, CAutoplayHandler *))(**(_QWORD **)SecuritySet + 48LL))(
                                   *(_QWORD *)SecuritySet,
                                   &v17,
                                   this);
              if ( DeviceProperties >= 0 )
                DeviceProperties = SHRegSetDWORDW(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", 1);
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
          }
          else
          {
            DeviceProperties = CDeviceEventHandler::s_LaunchDXP(
                                 (const struct _GUID *)((char *)this + 168),
                                 *((char **)this + 11),
                                 *((const unsigned __int16 **)this + 12),
                                 0,
                                 v16);
            if ( DeviceProperties >= 0 )
            {
              if ( v16[0] )
              {
                ppv = 0LL;
                if ( SHCoCreateInstance(
                       0LL,
                       &CLSID_AutoplayDeviceEventHandlerInfo,
                       0LL,
                       &GUID_a3a970ab_3b21_413b_a9bd_6507927f5623,
                       &ppv) >= 0 )
                {
                  v7 = *(_OWORD *)((char *)this + 168);
                  v22 = 0LL;
                  v18 = v7;
                  if ( (*(int (__fastcall **)(void *, __int128 *, __int64 *))(*(_QWORD *)ppv + 40LL))(ppv, &v18, &v22) >= 0
                    && (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 128LL))(v22, *((_QWORD *)this + 11)) >= 0 )
                  {
                    (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v22 + 184LL))(v22, a2);
                  }
                  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v22);
                }
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
              }
              DeviceProperties = SHRegSetDWORDW(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", 0);
            }
          }
          RegCloseKey(hKey);
        }
        CoTaskMemFree(pv);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v26);
    return (unsigned int)DeviceProperties;
  }
  if ( !g_pAutoPlayForegroundControl )
    InitializeAutoPlayForegroundControl();
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoPlayForegroundControl);
  if ( g_pAutoPlayForegroundControl )
  {
    v8 = *(_QWORD *)g_pAutoPlayForegroundControl;
    if ( *((_DWORD *)this + 52) )
    {
      v9 = (*(__int64 (__fastcall **)(struct ITrustedComponentForegroundControl *))(v8 + 24))(g_pAutoPlayForegroundControl);
      v10 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      {
        v11 = 10LL;
LABEL_34:
        WPP_SF_d(*(_QWORD *)(v10 + 16), v11, &WPP_31733ede351c53a424ec4c935867de95_Traceguids, v9);
      }
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(struct ITrustedComponentForegroundControl *))(v8 + 32))(g_pAutoPlayForegroundControl);
      v10 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      {
        v11 = 11LL;
        goto LABEL_34;
      }
    }
  }
  LeaveCriticalSection(&g_csAutoPlayForegroundControl);
  if ( *((_DWORD *)this + 52) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 2);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)CAutoplayHandler::ActivateForDeviceAutoPlayThreadProc,
            this,
            0x2Au,
            0LL) )
    {
      LastError = GetLastError();
      DeviceProperties = LastError;
      if ( LastError > 0 )
        DeviceProperties = (unsigned __int16)LastError | 0x80070000;
      CAutoplayHandler::Release(this);
    }
  }
  else
  {
    pUnk = 0LL;
    DeviceProperties = SHExtCoCreateInstance(
                         (const struct _GUID *)this + 9,
                         0LL,
                         4u,
                         2u,
                         &GUID_c1fb73d0_ec3a_4ba2_b512_8cdb9187b6d1,
                         (LPVOID *)&pUnk);
    if ( DeviceProperties >= 0 )
    {
      v13 = CoAllowSetForegroundWindow(pUnk, 0LL);
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 12LL, &WPP_31733ede351c53a424ec4c935867de95_Traceguids, v13);
      DeviceProperties = ((__int64 (__fastcall *)(IUnknown *, _QWORD))pUnk->lpVtbl[1].QueryInterface)(
                           pUnk,
                           *((_QWORD *)this + 10));
      if ( DeviceProperties >= 0 )
      {
        v25 = 0LL;
        v14 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))pUnk->lpVtbl->QueryInterface)(
                pUnk,
                &GUID_cfcc809f_295d_42e8_9ffc_424b33c487e6,
                &v25) < 0
            ? ((__int64 (__fastcall *)(IUnknown *, _QWORD, const WCHAR *, const WCHAR *))pUnk->lpVtbl[1].AddRef)(
                pUnk,
                *((_QWORD *)this + 11),
                &pvParam,
                L"DeviceArrival")
            : (*(unsigned __int64 (__fastcall **)(__int64, _QWORD, const WCHAR *, const WCHAR *, HWND))(*(_QWORD *)v25 + 48LL))(
                v25,
                *((_QWORD *)this + 11),
                &pvParam,
                L"DeviceArrival",
                a2);
        DeviceProperties = v14;
        if ( v25 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
    }
    if ( pUnk )
      ((void (__fastcall *)(IUnknown *))pUnk->lpVtbl->Release)(pUnk);
  }
  return (unsigned int)DeviceProperties;
}
