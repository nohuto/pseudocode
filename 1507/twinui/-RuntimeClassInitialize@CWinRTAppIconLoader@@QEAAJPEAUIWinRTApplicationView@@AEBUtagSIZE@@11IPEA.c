/*
 * XREFs of ?RuntimeClassInitialize@CWinRTAppIconLoader@@QEAAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAUIIconLoaderNotifications@@@Z @ 0x18039FBE4
 * Callers:
 *     ??$MakeAndInitialize@VCWinRTAppIconLoader@@V1@AEAPEAUIWinRTApplicationView@@AEBUtagSIZE@@AEBU3@AEBU3@AEAIAEAPEAUIIconLoaderNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVCWinRTAppIconLoader@@AEAPEAUIWinRTApplicationView@@AEBUtagSIZE@@22AEAIAEAPEAUIIconLoaderNotifications@@@Z @ 0x18039F788 (--$MakeAndInitialize@VCWinRTAppIconLoader@@V1@AEAPEAUIWinRTApplicationView@@AEBUtagSIZE@@AEBU3@A.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_46f6bb8d64323076a0e88027c0cd78f9_::__lambda_46f6bb8d64323076a0e88027c0cd78f9_ @ 0x1802181E0 (_lambda_46f6bb8d64323076a0e88027c0cd78f9_--__lambda_46f6bb8d64323076a0e88027c0cd78f9_.c)
 *     ??$QueueTask@V_lambda_687c2eb5d28efcfd08586b6d5b953f62_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_687c2eb5d28efcfd08586b6d5b953f62_@@@Z @ 0x18039F884 (--$QueueTask@V_lambda_687c2eb5d28efcfd08586b6d5b953f62_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_687c2eb5d28efcfd08586b6d5b953f62_::_lambda_687c2eb5d28efcfd08586b6d5b953f62_ @ 0x18039F8FC (_lambda_687c2eb5d28efcfd08586b6d5b953f62_--_lambda_687c2eb5d28efcfd08586b6d5b953f62_.c)
 *     ??0CAsyncLoadResult@CWinRTAppIconLoader@@QEAA@PEAUIIconLoaderNotifications@@@Z @ 0x18039F9FC (--0CAsyncLoadResult@CWinRTAppIconLoader@@QEAA@PEAUIIconLoaderNotifications@@@Z.c)
 */

__int64 __fastcall CWinRTAppIconLoader::RuntimeClassInitialize(
        IAgileReference *this,
        struct IWinRTApplicationView *a2,
        struct tagSIZE *a3,
        struct tagSIZE *a4,
        struct tagSIZE *a5,
        unsigned int a6,
        struct IIconLoaderNotifications *a7)
{
  IAgileReference *v9; // rbx
  CWinRTAppIconLoader::CAsyncLoadResult *v10; // rax
  IUnknown *v11; // rax
  int AgileReference; // esi
  IAgileReference *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  struct IWinRTApplicationView *v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19[7]; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  IAgileReference *ppAgileReference; // [rsp+B0h] [rbp+30h] BYREF
  IAgileReference *v22; // [rsp+B8h] [rbp+38h] BYREF

  ppAgileReference = this;
  v18 = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v18);
  v9 = 0LL;
  v10 = (CWinRTAppIconLoader::CAsyncLoadResult *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v11 = (IUnknown *)CWinRTAppIconLoader::CAsyncLoadResult::CAsyncLoadResult(v10, a7);
    v9 = (IAgileReference *)v11;
    if ( v11 )
    {
      v22 = 0LL;
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_00000000_0000_0000_c000_000000000046,
                         v11,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v13 = ppAgileReference;
      }
      else
      {
        v13 = 0LL;
        v22 = ppAgileReference;
      }
      if ( v13 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v13->Release)(v13);
      }
      if ( AgileReference >= 0 )
      {
        ppAgileReference = v9;
        v15 = lambda_687c2eb5d28efcfd08586b6d5b953f62_::_lambda_687c2eb5d28efcfd08586b6d5b953f62_(
                (__int64)v19,
                &v18,
                (const struct AgileGitPtr *)&v22,
                &ppAgileReference,
                a3,
                a4,
                a5,
                &a6);
        AgileReference = Windows::Internal::ComTaskPool::QueueTask<_lambda_687c2eb5d28efcfd08586b6d5b953f62_>(v16, v15);
        lambda_46f6bb8d64323076a0e88027c0cd78f9_::__lambda_46f6bb8d64323076a0e88027c0cd78f9_(v19);
        if ( AgileReference >= 0 )
        {
LABEL_13:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          goto LABEL_15;
        }
        v14 = 62LL;
      }
      else
      {
        v14 = 56LL;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
        (const char *)(unsigned int)AgileReference);
      goto LABEL_13;
    }
  }
  AgileReference = -2147024882;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x36,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
    (const char *)0x8007000ELL);
LABEL_15:
  if ( v9 )
    ((void (__fastcall *)(IAgileReference *))v9->Release)(v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)AgileReference;
}
