/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180046710
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x1800D1F00 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800273F8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18002D97C (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z @ 0x1800C388C (-GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1803775EC (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveMonitor::PerformDelayedInitialization(RTL_SRWLOCK *this)
{
  int CallbackArray; // esi
  unsigned int i; // r14d
  struct IObjectArray *v4; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  __int64 *v6; // rax
  CCriticalFailureHandler *v7; // rcx
  __int64 v8; // rcx
  struct IObjectArray *v9; // rcx
  unsigned __int64 *v11; // [rsp+28h] [rbp-18h]
  unsigned __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  int v13; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+38h] BYREF
  struct IObjectArray *v15; // [rsp+80h] [rbp+40h] BYREF
  __int64 v16; // [rsp+88h] [rbp+48h] BYREF

  v15 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 12, &v15);
  if ( CallbackArray >= 0 )
  {
    v14 = 0;
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v15->lpVtbl->GetCount)(v15, &v14);
    for ( i = 0; CallbackArray >= 0; ++i )
    {
      if ( i >= v14 )
        break;
      v16 = 0LL;
      v4 = v15;
      GetAt = v15->lpVtbl->GetAt;
      v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v16);
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
             v4,
             i,
             &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
             v6) >= 0 )
      {
        CallbackArray = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 40LL))(v16);
        v13 = CallbackArray;
        v7 = (CCriticalFailureHandler *)i;
        v12 = i;
        if ( !CRVPrivate::cfhImmersiveShellStartup )
        {
          CCriticalFailureHandler::GetFakeFailure((CCriticalFailureHandler *)i, &v13);
          CRVPrivate::cfhImmersiveShellStartup = 1;
          CallbackArray = v13;
        }
        if ( CallbackArray < 0 && CallbackArray != -2147024882 && CallbackArray != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v7,
            &v13,
            L"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
            0x417u,
            &v12,
            v11);
          CallbackArray = v13;
        }
      }
      v8 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  v9 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)CallbackArray;
}
