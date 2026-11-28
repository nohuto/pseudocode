/*
 * XREFs of _lambda_932fabe70d9c42a2969d1b7f629c55e7_::operator() @ 0x1802D8440
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___::Run @ 0x1802D8B70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x1800FB7B4 (--0-$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V-$ComPtr@UIEnterpriseIdChangeNoti.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x1802D82DC (--0Iterator@-$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V-$ComPtr@UIEnterpriseIdC.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x1802D87A8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V-$ComPtr@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_932fabe70d9c42a2969d1b7f629c55e7_::operator()(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v4; // [rsp+20h] [rbp-40h] BYREF
  int v5; // [rsp+28h] [rbp-38h]
  int v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7[2]; // [rsp+38h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-18h] BYREF
  __int64 v9[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+10h] BYREF

  details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>(
    (__int64)&v4,
    *(_QWORD *)a1);
  details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::Iterator::Iterator(
    (__int64)&v6,
    (__int64)&v4,
    0);
  details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::Iterator::Iterator(
    (__int64)&v8,
    (__int64)&v4,
    v5);
  while ( v6 != v8 || v7[1] != v9[1] )
  {
    v2 = v7[0];
    v10 = v7[0];
    if ( v7[0] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7[0] + 8LL))(v7[0]);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 32LL))(v2, *(unsigned int *)(a1 + 8));
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
    ++v6;
    details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::Iterator::GetCurrentObject(&v6);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v9);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v7);
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v4);
}
