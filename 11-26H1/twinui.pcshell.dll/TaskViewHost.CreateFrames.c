/*
 * XREFs of ?CreateFrames@TaskViewHost@@AEAAJXZ
 * Callers:
 *     ?Show@TaskViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z
 * Callees:
 *     ??0?$ObjectArrayAdapterImpl@UIGameFocusEvents@@V?$ComPtr@UIGameFocusEvents@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??DIterator@?$ObjectArrayAdapterImpl@UIApplicationViewChangeListener@@V?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@@details@@QEAA?AV?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@XZ
 *     ?AreVirtualDesktopsEnabled@@YA_NXZ
 *     ?begin@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?CreateFrameForMonitor@TaskViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?end@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall TaskViewHost::CreateFrames(TaskViewHost *this)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  struct IImmersiveMonitor *v7; // rcx
  signed int v8; // eax
  int v9; // eax
  int v10; // esi
  struct IImmersiveMonitor *v11; // rbx
  int FrameForMonitor; // eax
  struct tagRECT v14; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v15; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-18h] BYREF
  __int128 v18; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  struct IImmersiveMonitor *v20; // [rsp+90h] [rbp+30h] BYREF
  struct IObjectArray *v21; // [rsp+98h] [rbp+38h] BYREF
  struct IImmersiveMonitor *v22; // [rsp+A0h] [rbp+40h] BYREF

  v21 = 0LL;
  v2 = (__int64 *)*((_QWORD *)this + 29);
  v3 = *v2;
  v21 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, struct IObjectArray **))(v3 + 112))(v2, &v21);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 594LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_26;
  }
  if ( AreVirtualDesktopsEnabled() )
  {
    v7 = (struct IImmersiveMonitor *)*((_QWORD *)this + 22);
    if ( v7 )
    {
      v22 = 0LL;
      v17 = 0;
      v18 = 0LL;
      v8 = (**(__int64 (__fastcall ***)(struct IImmersiveMonitor *, void *, struct IImmersiveMonitor **))v7)(
             v7,
             &winrt::impl::guid_v<IDesktopVirtualDesktopDataSource>,
             &v22);
      winrt::check_hresult((signed int *)&v20, v8, &v17);
      v7 = v22;
      v20 = v22;
    }
    else
    {
      v20 = 0LL;
    }
    v9 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v7 + 24LL))(v7);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        602LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
        (const char *)(unsigned int)v9);
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v20);
      goto LABEL_26;
    }
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v20);
  }
  if ( *((_QWORD *)this + 41) == *((_QWORD *)this + 40) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  v10 = 0;
  v4 = ((__int64 (__fastcall *)(struct IObjectArray *, char *))v21->lpVtbl->GetCount)(v21, (char *)this + 744);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 611LL;
    goto LABEL_14;
  }
  details::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents>>::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents>>(
    &v14,
    v21);
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::begin(
    (__int64)&v14,
    (__int64)&v15);
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::end(
    (__int64)&v14,
    (__int64)&v17);
  while ( 1 )
  {
    if ( v15 == v17 && v16[1] == *((_QWORD *)&v18 + 1) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14.left);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
      return 0LL;
    }
    details::ObjectArrayAdapterImpl<IApplicationViewChangeListener,Microsoft::WRL::ComPtr<IApplicationViewChangeListener>>::Iterator::operator*(
      (__int64)&v15,
      &v22);
    LODWORD(v20) = 0;
    v11 = v22;
    if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, struct IImmersiveMonitor **))(*(_QWORD *)v22 + 48LL))(
           v22,
           &v20) >= 0 )
    {
      if ( (_DWORD)v20 )
      {
        FrameForMonitor = TaskViewHost::CreateFrameForMonitor(this, v11);
        v5 = FrameForMonitor;
        if ( FrameForMonitor < 0 )
        {
          break;
        }
      }
    }
    if ( (unsigned int)++v10 <= *((_DWORD *)this + 186) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    ++v15;
    details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::GetCurrentObject(&v15);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    617LL,
    (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
    (const char *)(unsigned int)FrameForMonitor);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14.left);
LABEL_26:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
  return v5;
}
