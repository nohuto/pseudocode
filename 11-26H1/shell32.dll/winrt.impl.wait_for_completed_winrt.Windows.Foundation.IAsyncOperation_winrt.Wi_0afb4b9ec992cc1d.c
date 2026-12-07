/*
 * XREFs of ??$wait_for_completed@U?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@1@I@Z
 * Callers:
 *     ?GetDisplayMonitorInfoForMonitors@@YA?AV?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEBV?$unordered_set@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@V?$allocator@PEAUHMONITOR__@@@3@@2@@Z
 * Callees:
 *     ??$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WaitForSingleObject_0
 *     WINRT_IMPL_CloseHandle
 *     WINRT_IMPL_CreateEventW
 */

__int64 __fastcall winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection>>(
        __int64 *a1)
{
  HANDLE EventW; // rax
  _DWORD *v3; // rdi
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  void *v6; // rcx
  __int64 v7; // rcx
  signed int v8; // eax
  __int64 v9; // rax
  unsigned int v10; // ebx
  _DWORD *v12; // [rsp+20h] [rbp-40h] BYREF
  __int128 v13; // [rsp+28h] [rbp-38h]
  _DWORD *v14; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-20h] BYREF
  __int128 v16; // [rsp+48h] [rbp-18h]

  LODWORD(v12) = 0;
  v13 = 0LL;
  EventW = WINRT_IMPL_CreateEventW(0LL, 1, 0, 0LL);
  v3 = (_DWORD *)winrt::check_pointer<void>((__int64)EventW, (winrt *)&v12);
  v12 = v3;
  *(_QWORD *)&v13 = 0LL;
  v4 = operator new(0x20uLL);
  v5 = v4;
  v14 = v4;
  if ( v4 )
  {
    v4[2] = 1;
    v6 = v3;
    v3 = 0LL;
    *((_QWORD *)v4 + 2) = v6;
    v4[6] = 0;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v4 = ___7__delegate_U__AsyncOperationCompletedHandler_UDisplayMonitorInfoCollection_Shell_UI_WindowsUdk_winrt___Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_U__IAsyncOperation_UDisplayMonitorInfoCollection_Shell_UI_WindowsUdk_winrt___Foundation_Windows_winrt___impl_4_YA_A_PAEBU__IAsyncOperation_UDisplayMonitorInfoCollection_Shell_UI_WindowsUdk_winrt___234_I_Z__impl_winrt__6B_;
    v12 = v4;
    *(_QWORD *)&v13 = v4 + 4;
  }
  else
  {
    v5 = 0LL;
    v12 = 0LL;
    *(_QWORD *)&v13 = 0LL;
  }
  if ( v3 )
  {
    WINRT_IMPL_CloseHandle(v3);
  }
  v7 = *a1;
  v15 = 0;
  v16 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v7 + 48LL))(v7, v5);
  winrt::check_hresult((signed int *)&v14, v8, &v15);
  WaitForSingleObject_0(*(HANDLE *)((unsigned __int64)(v5 + 4) & -(__int64)(v5 != 0LL)), 0xFFFFFFFF);
  v9 = (__int64)(v5 + 6);
  if ( !v5 )
  {
    v9 = 8LL;
  }
  v10 = *(_DWORD *)v9;
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v12);
  return v10;
}
