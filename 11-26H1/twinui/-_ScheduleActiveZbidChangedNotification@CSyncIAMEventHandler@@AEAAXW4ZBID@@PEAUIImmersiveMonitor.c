/*
 * XREFs of ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x18004B5A0
 * Callers:
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x18002C090 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18002D97C (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180049E7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 result; // rax
  int v9; // r14d
  __int64 v10; // rdi
  struct IObjectArray *v11; // rsi
  int v12; // r15d
  _QWORD *v13; // rax
  __int64 v14; // rbx
  struct IObjectArray *v15; // rcx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-40h]
  struct IObjectArray *v17; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h] BYREF
  int v19; // [rsp+48h] [rbp-28h]
  int v20; // [rsp+4Ch] [rbp-24h]
  __int64 v21; // [rsp+50h] [rbp-20h]
  int v22; // [rsp+58h] [rbp-18h]
  struct IObjectArray *v23; // [rsp+60h] [rbp-10h] BYREF
  int v24; // [rsp+68h] [rbp-8h]
  int v25; // [rsp+B0h] [rbp+40h] BYREF
  int v26; // [rsp+B8h] [rbp+48h]

  v26 = a2;
  v17 = 0LL;
  result = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 128), &v17);
  if ( (int)result >= 0 )
  {
    v25 = 0;
    result = ((__int64 (__fastcall *)(struct IObjectArray *, int *))v17->lpVtbl->GetCount)(v17, &v25);
    if ( (int)result >= 0 )
    {
      if ( v25 )
      {
        v9 = *(_DWORD *)(a1 + 112);
        v10 = *(_QWORD *)(a1 + 120);
        if ( v10 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
        v11 = v17;
        v19 = v9;
        v20 = a2;
        v21 = a3;
        v22 = a4;
        v23 = v17;
        if ( v17 )
          ((void (__fastcall *)(struct IObjectArray *))v17->lpVtbl->AddRef)(v17);
        v12 = v25;
        v24 = v25;
        CurrentThreadId = GetCurrentThreadId();
        v13 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
        v14 = (__int64)v13;
        if ( v13 )
        {
          Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v13);
          *(_DWORD *)(v14 + 20) = v26;
          *(_DWORD *)(v14 + 16) = v9;
          *(_QWORD *)(v14 + 24) = a3;
          *(_DWORD *)(v14 + 32) = a4;
          *(_QWORD *)(v14 + 40) = v11;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v14 + 40));
          *(_DWORD *)(v14 + 48) = v12;
          *(_QWORD *)v14 = &off_1803CE3A0;
        }
        else
        {
          v14 = 0LL;
        }
        v18 = v14;
        SHTaskPoolQueueTask(0LL, 2LL, CurrentThreadId, 0LL, v14, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        result = Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
        if ( v10 )
          result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
  v15 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    return ((__int64 (__fastcall *)(struct IObjectArray *))v15->lpVtbl->Release)(v15);
  }
  return result;
}
