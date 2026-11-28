/*
 * XREFs of ?RuntimeClassInitialize@DesktopNotificationFilter@@QEAAJXZ @ 0x1800BFBD8
 * Callers:
 *     ??$MakeAndInitialize@VDesktopNotificationFilter@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopNotificationFilter@@@Z @ 0x1800BFAB8 (--$MakeAndInitialize@VDesktopNotificationFilter@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopNot.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VDesktopNotificationFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F10C (-InternalRelease@-$ComPtr@VDesktopNotificationFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CheckFilterSettings@DesktopNotificationFilter@@AEAAJXZ @ 0x1800B8C74 (-CheckFilterSettings@DesktopNotificationFilter@@AEAAJXZ.c)
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x1800B8D60 (--$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAM.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BFD4C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$function@$$A6AXXZ@wistd@@QEAA@XZ @ 0x1800D5440 (--1-$function@$$A6AXXZ@wistd@@QEAA@XZ.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1800FBA18 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DesktopNotificationFilter::RuntimeClassInitialize(DesktopNotificationFilter *this)
{
  _QWORD *v1; // rsi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rcx
  ULONG v7; // r8d
  int v8; // eax
  wil::details *v9; // rcx
  struct wil::details::wnf_subscription_state_base *v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r9
  wil::details *v14; // [rsp+20h] [rbp-59h] BYREF
  DesktopNotificationFilter *v15; // [rsp+28h] [rbp-51h] BYREF
  DesktopNotificationFilter *v16[2]; // [rsp+30h] [rbp-49h] BYREF
  void **v17; // [rsp+40h] [rbp-39h] BYREF
  DesktopNotificationFilter *v18; // [rsp+48h] [rbp-31h] BYREF
  void ***v19; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v1 = (_QWORD *)((char *)this + 56);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 7);
  v3 = SHCreateLocalServer(
         &GUID_31143611_ac65_4568_ae76_8a9dad50ea88,
         1LL,
         &GUID_901dfb93_305e_4201_845a_3e4ff52d6ccd,
         v1);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v16[0] = this;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v16);
    v15 = this;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v15);
    v19 = 0LL;
    v17 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_2d5ad880bdc1f774c52b67b695163f5d_,0>,wistd::details::function_allocator<wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    v18 = this;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v18);
    v19 = &v17;
    v8 = wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(v6, (__int64)&v17, v7, &v14);
    v9 = 0LL;
    if ( v8 >= 0 )
      v9 = v14;
    v14 = v9;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (char *)this + 80,
      &v14);
    if ( v14 )
      wil::details::delete_wnf_subscription_state(v14, v10);
    wistd::function<void (void)>::~function<void (void)>(&v17);
    Microsoft::WRL::ComPtr<DesktopNotificationFilter>::InternalRelease(&v15);
    if ( *((_QWORD *)this + 10) )
    {
      DesktopNotificationFilter::CheckFilterSettings(this);
      v11 = (*(__int64 (__fastcall **)(_QWORD, DesktopNotificationFilter *, char *))(*(_QWORD *)*v1 + 48LL))(
              *v1,
              this,
              (char *)this + 72);
      v4 = v11;
      if ( v11 >= 0 )
      {
        v4 = 0;
LABEL_11:
        Microsoft::WRL::ComPtr<DesktopNotificationFilter>::InternalRelease(v16);
        return v4;
      }
      v13 = (unsigned int)v11;
      v12 = 34LL;
    }
    else
    {
      v4 = -2147467259;
      v12 = 28LL;
      v13 = 2147500037LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\notifications\\desktopfilter\\lib\\desktopfilter.cpp",
      (const char *)v13);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x12,
    (__int64)"shell\\twinui\\notifications\\desktopfilter\\lib\\desktopfilter.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
