/*
 * XREFs of ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z
 *     ?InitializeAutoPlayForegroundControl@@YAXXZ
 *     ?Release@CAutoplayHandler@@UEAAKXZ
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAutoplayHandler::Invoke(CAutoplayHandler *this, HWND a2)
{
  int DeviceProperties; // ebx
  LSTATUS v5; // eax
  __int64 v6; // rax
  int v7; // eax
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  unsigned __int16 v9; // dx
  signed int LastError; // eax
  HRESULT v11; // eax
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
        {
          DeviceProperties = (unsigned __int16)v5 | 0x80070000;
        }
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
              {
                DeviceProperties = SHRegSetDWORD(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", 1);
              }
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
          }
          else
          {
            LODWORD(pUnk) = 0;
            DeviceProperties = CDeviceEventHandler::s_LaunchDXP(
                                 (const struct _GUID *)((char *)this + 168),
                                 *((unsigned __int16 **)this + 11),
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
  {
    InitializeAutoPlayForegroundControl();
  }
  v20 = &g_csAutoPlayForegroundControl;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoPlayForegroundControl);
  if ( g_pAutoPlayForegroundControl )
  {
    v6 = *(_QWORD *)g_pAutoPlayForegroundControl;
    if ( *((_DWORD *)this + 52) )
    {
      v7 = (*(__int64 (**)(void))(v6 + 24))();
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        v9 = 10;
LABEL_34:
        WPP_SF_d(v8->Logger, v9, (__int64)&WPP_d0e3f207877f30507f8dfac6107936a0_Traceguids, v7);
      }
    }
    else
    {
      v7 = (*(__int64 (**)(void))(v6 + 32))();
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        v9 = 11;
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
      {
        DeviceProperties = (unsigned __int16)LastError | 0x80070000;
      }
      CAutoplayHandler::Release(this);
    }
  }
  else
  {
    pUnk = 0LL;
    DeviceProperties = SHExtCoCreateInstance(
                         (__int64)this + 144,
                         0LL,
                         4LL,
                         2LL,
                         (__int64)&GUID_c1fb73d0_ec3a_4ba2_b512_8cdb9187b6d1,
                         (__int64)&pUnk);
    if ( DeviceProperties >= 0 )
    {
      v11 = CoAllowSetForegroundWindow(pUnk, 0LL);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_d0e3f207877f30507f8dfac6107936a0_Traceguids, v11);
      }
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
        {
          v14 = ((__int64 (__fastcall *)(IUnknown *, __int64, const WCHAR *, const WCHAR *))pUnk->lpVtbl[1].AddRef)(
                  pUnk,
                  v13,
                  &pszStart,
                  L"DeviceArrival");
        }
        else
        {
          v14 = (*(__int64 (__fastcall **)(LPVOID, __int64, const WCHAR *, const WCHAR *, HWND))(*(_QWORD *)v20 + 48LL))(
                  v20,
                  v13,
                  &pszStart,
                  L"DeviceArrival",
                  a2);
        }
        DeviceProperties = v14;
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pUnk);
  }
  return (unsigned int)DeviceProperties;
}
