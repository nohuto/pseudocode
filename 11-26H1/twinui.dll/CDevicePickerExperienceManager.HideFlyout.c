/*
 * XREFs of ?HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ
 * Callers:
 *     ?OnDismiss@CDevicePickerExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$InvokeDelegates@V_lambda_a7428e73c493a650848f8fee1cf1632b_@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_a7428e73c493a650848f8fee1cf1632b_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Close@CDevicePickerExperienceManager@@UEAAJXZ
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDevicePickerExperienceManager::HideFlyout(CDevicePickerExperienceManager *this)
{
  const struct _tlgProvider_t *v2; // rax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v3; // rdx
  int (__fastcall ***v4)(ExperienceManagerUtils *, GUID *, __int64 *); // rcx
  HWND v5; // rax
  signed int LastError; // eax
  bool v7; // sf
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v8; // rdx
  volatile signed __int32 *v9; // rbx
  unsigned int v10; // ebx
  _QWORD v12[2]; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v13; // [rsp+60h] [rbp+30h] BYREF
  RTL_SRWLOCK *v14; // [rsp+68h] [rbp+38h] BYREF
  CDevicePickerExperienceManager *v15; // [rsp+70h] [rbp+40h] BYREF
  __int64 v16; // [rsp+78h] [rbp+48h] BYREF

  v2 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v2 > 5u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v2,
      byte_18046F762,
      0LL);
  }
  v4 = (int (__fastcall ***)(ExperienceManagerUtils *, GUID *, __int64 *))*((_QWORD *)this + 23);
  if ( v4 )
  {
    v5 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(v4, v3);
    if ( v5 )
    {
      if ( !SetParent(v5, 0LL) )
      {
        LastError = GetLastError();
        v7 = LastError < 0;
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
          v7 = LastError < 0;
        }
        if ( v7
          && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          WPP_SF_d(
            WPP_GLOBAL_Control->Logger,
            0xFu,
            (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids,
            LastError);
        }
      }
    }
  }
  v16 = 0LL;
  v15 = this;
  v13 = 0LL;
  wil::AcquireSRWLockExclusive(&v14, (RTL_SRWLOCK *)this + 17);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
    &v13,
    (volatile signed __int32 **)this + 16);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
  v9 = v13;
  if ( v13 )
  {
    v12[0] = &v15;
    v12[1] = &v16;
    Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_a7428e73c493a650848f8fee1cf1632b_,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>(
      v12,
      v13,
      (RTL_SRWLOCK *)this + 16);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v9);
  }
  v10 = CSingleViewShellExperience::DestroyView((CDevicePickerExperienceManager *)((char *)this + 160), v8);
  CDevicePickerExperienceManager::Close((CDevicePickerExperienceManager *)((char *)this + 24));
  return v10;
}
