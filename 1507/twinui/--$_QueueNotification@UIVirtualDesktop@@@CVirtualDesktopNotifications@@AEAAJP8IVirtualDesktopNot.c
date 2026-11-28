/*
 * XREFs of ??$_QueueNotification@UIVirtualDesktop@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@Z @ 0x1804EBA8C
 * Callers:
 *     ?VirtualDesktopCreated@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1804EC030 (-VirtualDesktopCreated@-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications.c)
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180037274 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$QueueTask@V_lambda_1ea4059dd3f89e490b954ac383dbb803_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_1ea4059dd3f89e490b954ac383dbb803_@@@Z @ 0x1804EB910 (--$QueueTask@V_lambda_1ea4059dd3f89e490b954ac383dbb803_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_1ea4059dd3f89e490b954ac383dbb803_::__lambda_1ea4059dd3f89e490b954ac383dbb803_ @ 0x1804EBCA0 (_lambda_1ea4059dd3f89e490b954ac383dbb803_--__lambda_1ea4059dd3f89e490b954ac383dbb803_.c)
 */

__int64 __fastcall CVirtualDesktopNotifications::_QueueNotification<IVirtualDesktop>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  int CallbackArray; // eax
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  volatile int *v11; // rdx
  __int64 (*v13)(); // [rsp+20h] [rbp-20h] BYREF
  struct IObjectArray *v14; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  struct IObjectArray *v17; // [rsp+58h] [rbp+18h] BYREF

  v17 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v17);
  CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 48), &v17);
  v6 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    v7 = (unsigned int)CallbackArray;
    v8 = 93LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      (const char *)v7);
    goto LABEL_6;
  }
  v13 =  IVirtualDesktopNotification::`vcall'{24,{flat}};
  v14 = v17;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v14);
  v15 = *a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v15);
  v6 = Windows::Internal::ComTaskPool::QueueTask<_lambda_1ea4059dd3f89e490b954ac383dbb803_>(
         v10,
         v9,
         *(_DWORD *)(a1 + 96),
         &v13);
  lambda_1ea4059dd3f89e490b954ac383dbb803_::__lambda_1ea4059dd3f89e490b954ac383dbb803_(&v13);
  if ( v6 < 0 )
  {
    v7 = (unsigned int)v6;
    v8 = 109LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v17);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(a3, v11);
  return (unsigned int)v6;
}
