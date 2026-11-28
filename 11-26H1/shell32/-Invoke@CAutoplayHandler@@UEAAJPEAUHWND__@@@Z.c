/*
 * XREFs of ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x180288B40
 * Callers:
 *     <none>
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800EBED4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x180289290 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 *     ?InitializeAutoPlayForegroundControl@@YAXXZ @ 0x1803524F4 (-InitializeAutoPlayForegroundControl@@YAXXZ.c)
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x180356A28 (-s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z.c)
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x180421734 (-GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAutoplayHandler::Invoke(CAutoplayHandler *this, HWND a2)
{
  int DeviceProperties; // ebx
  LSTATUS v5; // eax
  __int64 v6; // rax
  unsigned int v7; // eax
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  signed int LastError; // eax
  unsigned int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  __int128 v16; // [rsp+50h] [rbp-9h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+7h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+Fh] BYREF
  IUnknown *pUnk; // [rsp+70h] [rbp+17h] BYREF
  LPVOID v20; // [rsp+78h] [rbp+1Fh] BYREF
  void *ppv; // [rsp+80h] [rbp+27h] BYREF

  if ( *((_QWORD *)this + 12) )
  {
    v20 = 0LL;
    DeviceProperties = GetDeviceProperties(*((LPCWSTR *)this + 11), &v20);
    if ( DeviceProperties >= 0 )
    {
      pv = 0LL;
      DeviceProperties = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, LPVOID *))(*(_QWORD *)v20 + 48LL))(
                           v20,
                           L"DeviceHandlers",
                           &pv);
      if ( DeviceProperties >= 0 )
      {
        hKey = 0LL;
        v5 = RegCreateKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
               0,
               0LL,
               0,
               0x20006u,
               0LL,
               &hKey,
               0LL);
        DeviceProperties = v5;
        if ( v5 > 0 )
          DeviceProperties = (unsigned __int16)v5 | 0x80070000;
        if ( DeviceProperties >= 0 )
        {
          if ( StrCmpW(*((PCWSTR *)this + 2), L"MSDoDxp") )
          {
            ppv = 0LL;
            if ( SHCoCreateInstance(
                   0LL,
                   &CLSID_AutoplayDeviceEventHandlerInfo,
                   0LL,
                   &GUID_a3a970ab_3b21_413b_a9bd_6507927f5623,
                   &ppv) >= 0 )
            {
              v16 = *(_OWORD *)((char *)this + 168);
              DeviceProperties = (*(__int64 (__fastcall **)(void *, __int128 *, CAutoplayHandler *))(*(_QWORD *)ppv + 48LL))(
                                   ppv,
                                   &v16,
                                   this);
              if ( DeviceProperties >= 0 )
                DeviceProperties = SHRegSetDWORD(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", 1);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
          }
          else
          {
            LODWORD(pUnk) = 0;
            DeviceProperties = CDeviceEventHandler::s_LaunchDXP(
                                 (const struct _GUID *)((char *)this + 168),
                                 *((const unsigned __int16 **)this + 11),
                                 *((const unsigned __int16 **)this + 12),
                                 0,
                                 (int *)&pUnk);
            if ( DeviceProperties >= 0 )
            {
              if ( (_DWORD)pUnk )
              {
                ppv = 0LL;
                if ( SHCoCreateInstance(
                       0LL,
                       &CLSID_AutoplayDeviceEventHandlerInfo,
                       0LL,
                       &GUID_a3a970ab_3b21_413b_a9bd_6507927f5623,
                       &ppv) >= 0 )
                {
                  pUnk = 0LL;
                  v16 = *(_OWORD *)((char *)this + 168);
                  if ( (*(int (__fastcall **)(void *, __int128 *, IUnknown **))(*(_QWORD *)ppv + 40LL))(
                         ppv,
                         &v16,
                         &pUnk) >= 0
                    && ((int (__fastcall *)(IUnknown *, _QWORD))pUnk->lpVtbl[5].AddRef)(pUnk, *((_QWORD *)this + 11)) >= 0 )
                  {
                    ((void (__fastcall *)(IUnknown *, HWND))pUnk->lpVtbl[7].Release)(pUnk, a2);
                  }
                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pUnk);
                }
                wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
              }
              DeviceProperties = SHRegSetDWORD(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", 0);
            }
          }
          RegCloseKey(hKey);
        }
        CoTaskMemFree(pv);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
    return (unsigned int)DeviceProperties;
  }
  if ( !g_pAutoPlayForegroundControl )
    InitializeAutoPlayForegroundControl();
  v20 = &g_csAutoPlayForegroundControl;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoPlayForegroundControl);
  if ( g_pAutoPlayForegroundControl )
  {
    v6 = *(_QWORD *)g_pAutoPlayForegroundControl;
    if ( *((_DWORD *)this + 52) )
    {
      v7 = (*(__int64 (**)(void))(v6 + 24))();
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v9 = 10LL;
LABEL_34:
        WPP_SF_d(v8[2], v9, &WPP_d0e3f207877f30507f8dfac6107936a0_Traceguids, v7);
      }
    }
    else
    {
      v7 = (*(__int64 (**)(void))(v6 + 32))();
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v9 = 11LL;
        goto LABEL_34;
      }
    }
  }
  LeaveCriticalSection(&g_csAutoPlayForegroundControl);
  if ( *((_DWORD *)this + 52) )
  {
    DeviceProperties = 0;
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
                         (char *)this + 144,
                         0LL,
                         4LL,
                         2LL,
                         &GUID_c1fb73d0_ec3a_4ba2_b512_8cdb9187b6d1,
                         &pUnk);
    if ( DeviceProperties >= 0 )
    {
      v11 = CoAllowSetForegroundWindow(pUnk, 0LL);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_d0e3f207877f30507f8dfac6107936a0_Traceguids, v11);
      DeviceProperties = ((__int64 (__fastcall *)(IUnknown *, _QWORD))pUnk->lpVtbl[1].QueryInterface)(
                           pUnk,
                           *((_QWORD *)this + 10));
      if ( DeviceProperties >= 0 )
      {
        v20 = 0LL;
        v12 = ((__int64 (__fastcall *)(IUnknown *, GUID *, LPVOID *))pUnk->lpVtbl->QueryInterface)(
                pUnk,
                &GUID_cfcc809f_295d_42e8_9ffc_424b33c487e6,
                &v20);
        v13 = *((_QWORD *)this + 11);
        if ( v12 < 0 )
          v14 = ((__int64 (__fastcall *)(IUnknown *, __int64, const WCHAR *, const WCHAR *))pUnk->lpVtbl[1].AddRef)(
                  pUnk,
                  v13,
                  &pszStart,
                  L"DeviceArrival");
        else
          v14 = (*(__int64 (__fastcall **)(LPVOID, __int64, const WCHAR *, const WCHAR *, HWND))(*(_QWORD *)v20 + 48LL))(
                  v20,
                  v13,
                  &pszStart,
                  L"DeviceArrival",
                  a2);
        DeviceProperties = v14;
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pUnk);
  }
  return (unsigned int)DeviceProperties;
}
