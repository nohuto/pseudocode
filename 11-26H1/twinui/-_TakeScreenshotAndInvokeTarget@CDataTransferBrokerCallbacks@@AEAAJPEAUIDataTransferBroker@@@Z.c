/*
 * XREFs of ?_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1802F4134
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___::Run @ 0x1802F3560 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?TakeSharableScreenshot@ScreenShooter@@SAJPEAUHWND__@@PEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180125644 (-TakeSharableScreenshot@ScreenShooter@@SAJPEAUHWND__@@PEAPEAUIDataProviderHandler@DataTransfer@A.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_TakeScreenshotAndInvokeTarget(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2)
{
  int v4; // edi
  __int64 *v5; // rsi
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64 *, __int64, struct Windows::ApplicationModel::DataTransfer::IDataProviderHandler *); // rdi
  __int64 *v8; // rsi
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64 *, __int64, struct Windows::ApplicationModel::DataTransfer::IDataProviderHandler *); // rdi
  struct Windows::ApplicationModel::DataTransfer::IDataProviderHandler *v12; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-40h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h]

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  v4 = ScreenShooter::TakeSharableScreenshot(*((HWND *)this + 18), &v12);
  if ( v4 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
    v5 = (__int64 *)*((_QWORD *)this + 11);
    v6 = *v5;
    v14 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64 *, __int64, struct Windows::ApplicationModel::DataTransfer::IDataProviderHandler *))(v6 + 120);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Shell IDList Array", 0x13u, 0x12u);
    v4 = v7(v5, v14, v12);
    if ( v4 >= 0 )
    {
      v8 = (__int64 *)*((_QWORD *)this + 11);
      v9 = *v8;
      v14 = 0LL;
      v10 = *(__int64 (__fastcall **)(__int64 *, __int64, struct Windows::ApplicationModel::DataTransfer::IDataProviderHandler *))(v9 + 120);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Bitmap", 7u, 6u);
      v4 = v10(v8, v14, v12);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(struct IDataTransferBroker *))(*(_QWORD *)a2 + 192LL))(a2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v4;
}
