/*
 * XREFs of ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateMultitaskingViewWithFilter@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1CreateMultitaskingViewHost@MultitaskingViewTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_CreateDCompMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_CreateXamlMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@PEAPEAUIMultitaskingViewHost@@PEA_K@Z
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?EnsureXamlCoreForThreadIfNeeded@CMultitaskingViewManager@@AEAAJXZ
 *     ?GetMTVHostKind@@YA?AW4MultitaskingViewHostKind@@W4MULTITASKING_VIEW_TYPES@@@Z
 *     ?IsRemoteAppSession@@YA_NXZ
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@CreateMultitaskingViewHost@MultitaskingViewTelemetry@@QEAAXW4MULTITASKING_VIEW_TYPES@@@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMultitaskingViewManager::_CreateMTVHost(
        __int64 a1,
        int a2,
        void *a3,
        const char *a4,
        struct IMultitaskingViewManagerInternal *a5)
{
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  int XamlMTVHost; // eax
  DWORD v17; // edx
  __int64 v18; // rcx
  void **v20; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v21[272]; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v22; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v23[48]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  *(_QWORD *)a5 = 0LL;
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v20,
    (__int64)"CreateMultitaskingViewHost");
  v20 = &MultitaskingViewTelemetry::CreateMultitaskingViewHost::`vftable';
  MultitaskingViewTelemetry::CreateMultitaskingViewHost::StartActivity((__int64)&v20, a2);
  if ( (unsigned int)(a2 - 1) <= 1 )
  {
    goto LABEL_7;
  }
  if ( a2 == 4 )
  {
    if ( (int)CMultitaskingViewManager::_FindMTVHost(a1, 4, 1, 0LL, 0LL) >= 0 )
    {
      v9 = -2147483635;
      v10 = 2147483661LL;
      v11 = 611LL;
      goto LABEL_14;
    }
LABEL_9:
    if ( IsRemoteAppSession() && (a2 & 2) != 0 )
    {
      v9 = -2147024846;
LABEL_23:
      MultitaskingViewTelemetry::CreateMultitaskingViewHost::~CreateMultitaskingViewHost((volatile signed __int32 **)&v20);
      return v9;
    }
    v12 = CMultitaskingViewManager::EnsureXamlCoreForThreadIfNeeded((CMultitaskingViewManager *)a1);
    v9 = v12;
    if ( v12 >= 0 )
    {
      if ( (unsigned int)GetMTVHostKind(a2, v13, v14, v15) == 1 )
      {
        XamlMTVHost = CMultitaskingViewManager::_CreateXamlMTVHost((_QWORD *)a1, a2, a3, a4, a5);
      }
      else
      {
        XamlMTVHost = CMultitaskingViewManager::_CreateDCompMTVHost(a1, a2, (_QWORD **)a3, (__int64)a4, a5);
      }
      v9 = XamlMTVHost;
      if ( XamlMTVHost >= 0 && a2 == 2 )
      {
        v18 = *(_QWORD *)(a1 + 248);
        if ( v18 )
        {
          *(_DWORD *)(a1 + 336) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 24LL))(v18, 4LL);
        }
      }
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &v20,
        v17);
      goto LABEL_23;
    }
    v10 = (unsigned int)v12;
    v11 = 629LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      (const char *)v10);
    goto LABEL_23;
  }
  if ( ((a2 - 8) & 0xFFFFFFF7) == 0 )
  {
LABEL_7:
    if ( (int)CMultitaskingViewManager::_FindMTVHost(a1, a2, 0, 0LL, 0LL) >= 0 )
    {
      v9 = -2147483635;
      v10 = 2147483661LL;
      v11 = 617LL;
      goto LABEL_14;
    }
    goto LABEL_9;
  }
  v9 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    601LL,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
    (const char *)0x80070057LL);
  v20 = &MultitaskingViewTelemetry::CreateMultitaskingViewHost::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v20);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v23);
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v22);
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v21);
  return v9;
}
