/*
 * XREFs of ?FullScreenVisibilityChanged@CPerMonitorDesktopVisibilityService@@UEAAJH@Z @ 0x180041590
 * Callers:
 *     _lambda_081674924eed1d3b0f9dba6585963fe9_::operator() @ 0x180060CC0 (_lambda_081674924eed1d3b0f9dba6585963fe9_--operator().c)
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180037274 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ??$QueueTask@V_lambda_c694622e6005efc5e4f98152f6d35a26_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_c694622e6005efc5e4f98152f6d35a26_@@@Z @ 0x1800613A0 (--$QueueTask@V_lambda_c694622e6005efc5e4f98152f6d35a26_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_c694622e6005efc5e4f98152f6d35a26_::__lambda_c694622e6005efc5e4f98152f6d35a26_ @ 0x1800614E0 (_lambda_c694622e6005efc5e4f98152f6d35a26_--__lambda_c694622e6005efc5e4f98152f6d35a26_.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CPerMonitorDesktopVisibilityService::FullScreenVisibilityChanged(
        CPerMonitorDesktopVisibilityService *this,
        int a2)
{
  int v4; // esi
  int CallbackArray; // eax
  HRESULT v6; // ebx
  void **GITSitePtr; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // rdx
  void *v12; // [rsp+20h] [rbp-20h] BYREF
  struct IObjectArray *v13; // [rsp+28h] [rbp-18h] BYREF
  int v14; // [rsp+30h] [rbp-10h]
  void *v15; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  void *ppvOut; // [rsp+60h] [rbp+20h] BYREF
  struct IObjectArray *v18; // [rsp+70h] [rbp+30h] BYREF
  char v19; // [rsp+78h] [rbp+38h] BYREF

  if ( !*((_DWORD *)this + 22) )
    return 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((char *)this + 104, &v19);
  v4 = a2 == 0;
  if ( v4 == *((_DWORD *)this + 24) )
  {
LABEL_7:
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v19);
    return 0LL;
  }
  v18 = 0LL;
  *((_DWORD *)this + 24) = v4;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v18);
  CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)this + 5, &v18);
  v6 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x71,
      (unsigned int)"shell\\twinui\\apppositioner\\lib\\desktopvisibility.cpp",
      (const char *)(unsigned int)CallbackArray,
      (int)v12);
  }
  else
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CPerMonitorDesktopVisibilityService *)((char *)this - 88), &v12);
    v6 = IUnknown_QueryService(
           (IUnknown *)*GITSitePtr,
           &IID_IImmersiveMonitor,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
    if ( v6 < 0 )
    {
      v11 = 117LL;
    }
    else
    {
      v13 = v18;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v13);
      v15 = ppvOut;
      v14 = v4;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v15);
      v6 = Windows::Internal::ComTaskPool::QueueTask<_lambda_c694622e6005efc5e4f98152f6d35a26_>(
             v9,
             v8,
             *((unsigned int *)this + 23),
             &v13);
      lambda_c694622e6005efc5e4f98152f6d35a26_::__lambda_c694622e6005efc5e4f98152f6d35a26_(&v13);
      if ( v6 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v18);
        goto LABEL_7;
      }
      v11 = 136LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\apppositioner\\lib\\desktopvisibility.cpp",
      (const char *)(unsigned int)v6,
      (int)v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v18);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v19);
  return (unsigned int)v6;
}
