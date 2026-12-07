/*
 * XREFs of ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CImmersiveMonitor::SubscribeToServices(RTL_SRWLOCK *this)
{
  int CallbackArray; // esi
  struct IObjectArray *v3; // rcx
  RTL_SRWLOCK *v5; // r15
  unsigned int i; // r14d
  CCriticalFailureHandler *v7; // rcx
  struct IObjectArray *v8; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v13[2]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v14[2]; // [rsp+48h] [rbp-10h] BYREF
  int v15; // [rsp+90h] [rbp+38h] BYREF
  unsigned int v16; // [rsp+98h] [rbp+40h] BYREF
  struct IObjectArray *v17; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+50h] BYREF

  v17 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 12, &v17);
  if ( CallbackArray >= 0 )
  {
    v5 = this - 9;
    v13[0] = &CNonLockingImmersiveMonitor::`vftable'{for `IServiceProvider'};
    v13[1] = &CNonLockingImmersiveMonitor::`vftable'{for `IImmersiveMonitor'};
    v14[0] = (unsigned __int64)this & -(__int64)(this != (RTL_SRWLOCK *)72);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v14);
    v16 = 0;
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v17->lpVtbl->GetCount)(v17, &v16);
    v15 = CallbackArray;
    for ( i = 0; CallbackArray >= 0; ++i )
    {
      if ( i >= v16 )
      {
        break;
      }
      v12 = 0LL;
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v17->lpVtbl->GetAt)(
             v17,
             i,
             &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
             &v12) >= 0 )
      {
        CallbackArray = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v12 + 32LL))(v12, v13);
        v15 = CallbackArray;
      }
      v18 = 0LL;
      if ( CallbackArray >= 0 )
      {
        v8 = v17;
        GetAt = v17->lpVtbl->GetAt;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
               v8,
               i,
               &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
               &v18) >= 0 )
        {
          CallbackArray = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK *))(*(_QWORD *)v18 + 24LL))(v18, v5);
          v15 = CallbackArray;
        }
      }
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v7, &v15);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        CallbackArray = v15;
      }
      if ( CallbackArray < 0 && CallbackArray != -2147024882 && CallbackArray != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v7,
          &v15,
          L"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
          1026,
          0LL);
        CallbackArray = v15;
      }
      v10 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      v11 = v12;
      if ( v12 )
      {
        v12 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  }
  v3 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v3->lpVtbl->Release)(v3);
  }
  return (unsigned int)CallbackArray;
}
