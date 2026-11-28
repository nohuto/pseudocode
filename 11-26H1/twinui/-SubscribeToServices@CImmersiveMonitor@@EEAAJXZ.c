/*
 * XREFs of ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180046080
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x1800D1F00 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18002D97C (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z @ 0x1800C388C (-GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1803775EC (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned __int64 *v12; // [rsp+28h] [rbp-30h]
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v15[2]; // [rsp+48h] [rbp-10h] BYREF
  int v16; // [rsp+90h] [rbp+38h] BYREF
  unsigned int v17; // [rsp+98h] [rbp+40h] BYREF
  struct IObjectArray *v18; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+50h] BYREF

  v18 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 12, &v18);
  if ( CallbackArray >= 0 )
  {
    v5 = this - 9;
    v14[0] = &CNonLockingImmersiveMonitor::`vftable'{for `IServiceProvider'};
    v14[1] = &CNonLockingImmersiveMonitor::`vftable'{for `IImmersiveMonitor'};
    v15[0] = (unsigned __int64)this & -(__int64)(this != (RTL_SRWLOCK *)72);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v15);
    v17 = 0;
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v18->lpVtbl->GetCount)(v18, &v17);
    v16 = CallbackArray;
    for ( i = 0; CallbackArray >= 0; ++i )
    {
      if ( i >= v17 )
        break;
      v13 = 0LL;
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v18->lpVtbl->GetAt)(
             v18,
             i,
             &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
             &v13) >= 0 )
      {
        CallbackArray = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v13 + 32LL))(v13, v14);
        v16 = CallbackArray;
      }
      v19 = 0LL;
      if ( CallbackArray >= 0 )
      {
        v8 = v18;
        GetAt = v18->lpVtbl->GetAt;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
               v8,
               i,
               &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
               &v19) >= 0 )
        {
          CallbackArray = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK *))(*(_QWORD *)v19 + 24LL))(v19, v5);
          v16 = CallbackArray;
        }
      }
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v7, &v16);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        CallbackArray = v16;
      }
      if ( CallbackArray < 0 && CallbackArray != -2147024882 && CallbackArray != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v7,
          &v16,
          L"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
          0x402u,
          0LL,
          v12);
        CallbackArray = v16;
      }
      v10 = v19;
      if ( v19 )
      {
        v19 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      v11 = v13;
      if ( v13 )
      {
        v13 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  }
  v3 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v3->lpVtbl->Release)(v3);
  }
  return (unsigned int)CallbackArray;
}
