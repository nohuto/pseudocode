/*
 * XREFs of ??$_QueueNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@2@Z @ 0x1804EBB68
 * Callers:
 *     ??$_ForwardVirtualDesktopNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@IEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@Z00@Z @ 0x1804EBA2C (--$_ForwardVirtualDesktopNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@IEAAJP.c)
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180037274 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_e890a2cd24c5ee7457cfb41c87ec3945_::_lambda_e890a2cd24c5ee7457cfb41c87ec3945_ @ 0x18039B8E0 (_lambda_e890a2cd24c5ee7457cfb41c87ec3945_--_lambda_e890a2cd24c5ee7457cfb41c87ec3945_.c)
 *     ??$QueueTask@V_lambda_e890a2cd24c5ee7457cfb41c87ec3945_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_e890a2cd24c5ee7457cfb41c87ec3945_@@@Z @ 0x1804EB9AC (--$QueueTask@V_lambda_e890a2cd24c5ee7457cfb41c87ec3945_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_e890a2cd24c5ee7457cfb41c87ec3945_::__lambda_e890a2cd24c5ee7457cfb41c87ec3945_ @ 0x1804EBCC8 (_lambda_e890a2cd24c5ee7457cfb41c87ec3945_--__lambda_e890a2cd24c5ee7457cfb41c87ec3945_.c)
 */

__int64 __fastcall CVirtualDesktopNotifications::_QueueNotification<IVirtualDesktop,IVirtualDesktop>(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  int CallbackArray; // eax
  int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  volatile int *v14; // rdx
  volatile int *v15; // rdx
  _QWORD v17[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct IObjectArray *v19; // [rsp+70h] [rbp+8h] BYREF
  __int64 v20; // [rsp+78h] [rbp+10h] BYREF

  v20 = a2;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v19);
  CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 48), &v19);
  v8 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    v9 = (unsigned int)CallbackArray;
    v10 = 93LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      (const char *)v9);
    goto LABEL_6;
  }
  v11 = lambda_e890a2cd24c5ee7457cfb41c87ec3945_::_lambda_e890a2cd24c5ee7457cfb41c87ec3945_(v17, &v20, &v19, a3, a4);
  v8 = Windows::Internal::ComTaskPool::QueueTask<_lambda_e890a2cd24c5ee7457cfb41c87ec3945_>(
         v13,
         v12,
         *(_DWORD *)(a1 + 96),
         (__int64)v11);
  lambda_e890a2cd24c5ee7457cfb41c87ec3945_::__lambda_e890a2cd24c5ee7457cfb41c87ec3945_(v17);
  if ( v8 < 0 )
  {
    v9 = (unsigned int)v8;
    v10 = 109LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v19);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(a3, v14);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(a4, v15);
  return (unsigned int)v8;
}
