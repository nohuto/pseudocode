/*
 * XREFs of ?AddImmersiveItemsFromTDL@OneCoreAppsFolder@@YAJPEAUIObjectCollection@@@Z @ 0x180282C90
 * Callers:
 *     ?GetStartMenuAppItemsEnumerator@CAppsFolder@@QEAAJPEAPEAUIEnumObjects@@@Z @ 0x1800F9AD0 (-GetStartMenuAppItemsEnumerator@CAppsFolder@@QEAAJPEAPEAUIEnumObjects@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_c5dc911d8f6fc5b8cd85c1bdf9be41dd_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_c5dc911d8f6fc5b8cd85c1bdf9be41dd_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_c5dc911d8f6fc5b8cd85c1bdf9be41dd_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_c5dc911d8f6fc5b8cd85c1bdf9be41dd_@@@Z @ 0x1802827DC (--$Make@V-$CTaskWrapper@V_lambda_c5dc911d8f6fc5b8cd85c1bdf9be41dd_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall OneCoreAppsFolder::AddImmersiveItemsFromTDL(OneCoreAppsFolder *this, struct IObjectCollection *a2)
{
  DWORD CurrentThreadId; // ebp
  Windows::Internal::ComTaskPool::CRemoteTask **v3; // rax
  Windows::Internal::ComTaskPool::CRemoteTask *v4; // rbx
  __int64 v5; // rsi
  HRESULT v6; // ebx
  volatile int *v7; // rdx
  __int64 result; // rax
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v12; // [rsp+70h] [rbp+18h] BYREF

  v10 = 0;
  *(_QWORD *)&v9 = &v10;
  *((_QWORD *)&v9 + 1) = this;
  CurrentThreadId = GetCurrentThreadId();
  v3 = (Windows::Internal::ComTaskPool::CRemoteTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c5dc911d8f6fc5b8cd85c1bdf9be41dd_>,_lambda_c5dc911d8f6fc5b8cd85c1bdf9be41dd_ const &>(
                                                         &v11,
                                                         &v9);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v11;
  v12 = v4;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = Windows::Internal::ComTaskPool::RunTask(0, 0x20u, CurrentThreadId, 0, (IUnknown *)v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v12, v7);
  result = v10;
  if ( v6 < 0 )
    return (unsigned int)v6;
  return result;
}
