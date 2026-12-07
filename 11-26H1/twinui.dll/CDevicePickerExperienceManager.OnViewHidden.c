/*
 * XREFs of ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@VCDevicePickerExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_2f42bd0917f59d2b31106a960af0065c_::__lambda_2f42bd0917f59d2b31106a960af0065c_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2f42bd0917f59d2b31106a960af0065c___
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDevicePickerExperienceManager::OnViewHidden(
        CDevicePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  const struct _tlgProvider_t *v3; // rax
  HANDLE v4; // r15
  signed int Error; // eax
  char *v6; // rdi
  int v7; // eax
  __int64 v8; // rbx
  __int64 v9; // rcx
  void *v11; // [rsp+20h] [rbp-30h] BYREF
  char v12; // [rsp+28h] [rbp-28h]
  char *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14[2]; // [rsp+38h] [rbp-18h] BYREF
  char v15; // [rsp+48h] [rbp-8h]
  char *v16; // [rsp+70h] [rbp+20h] BYREF

  v3 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v3 > 5u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v3,
      byte_18046F57A,
      0LL);
  }
  SingleViewLightDismissHelper::UnregisterWithLightDismiss((CDevicePickerExperienceManager *)((char *)this + 24));
  if ( *((_QWORD *)this + 9) && *((_DWORD *)this + 26) )
  {
    v11 = 0LL;
    v12 = 0;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &v11,
      0LL);
    v4 = OpenProcess(0x100000u, 0, *((_DWORD *)this + 26));
    v11 = v4;
    if ( v4 )
    {
      v6 = (char *)this - 48;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x17u,
          (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids,
          Error);
        v6 = (char *)this - 48;
LABEL_11:
        v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 15) + 40LL))(*((_QWORD *)v6 + 15));
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Bu,
            (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids,
            v7);
        }
LABEL_18:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
        *((_DWORD *)this + 26) = 0;
        Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&v11);
        return 0LL;
      }
      v6 = (char *)this - 48;
      if ( Error < 0 )
      {
        goto LABEL_11;
      }
    }
    v16 = v6;
    Microsoft::WRL::ComPtr<CDevicePickerExperienceManager>::InternalAddRef((__int64 *)&v16);
    v16 = (char *)*((_QWORD *)this + 9);
    v8 = (__int64)v16;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
    v13 = v6;
    Microsoft::WRL::ComPtr<CDevicePickerExperienceManager>::InternalAddRef((__int64 *)&v13);
    v14[0] = v8;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v14);
    v14[1] = (__int64)v4;
    v11 = 0LL;
    v15 = 0;
    v12 = 1;
    Windows::Internal::ComTaskPool::QueueTask__lambda_2f42bd0917f59d2b31106a960af0065c___(v9, (__int64)&v13);
    lambda_2f42bd0917f59d2b31106a960af0065c_::__lambda_2f42bd0917f59d2b31106a960af0065c_((__int64)&v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    if ( v6 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::Release((__int64)v6);
    }
    goto LABEL_18;
  }
  return 0LL;
}
