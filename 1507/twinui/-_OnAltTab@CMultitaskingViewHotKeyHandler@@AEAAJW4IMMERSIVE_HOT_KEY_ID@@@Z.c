/*
 * XREFs of ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18009FA9C
 * Callers:
 *     ?OnMessage@CMultitaskingViewHotKeyHandler@@UEAAJI_K_J@Z @ 0x180063D20 (-OnMessage@CMultitaskingViewHotKeyHandler@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$CMultitaskingViewTaskCallback@V_lambda_ab722a24dce5557c3c64f35ffbb51738_@@@@QEAA@AEBV_lambda_ab722a24dce5557c3c64f35ffbb51738_@@@Z @ 0x18009F8BC (--0-$CMultitaskingViewTaskCallback@V_lambda_ab722a24dce5557c3c64f35ffbb51738_@@@@QEAA@AEBV_lambd.c)
 *     _lambda_42b74404b992bd9d9317a13466107e94_::__lambda_42b74404b992bd9d9317a13466107e94_ @ 0x18009F930 (_lambda_42b74404b992bd9d9317a13466107e94_--__lambda_42b74404b992bd9d9317a13466107e94_.c)
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z @ 0x18009FC50 (-QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4Multitask.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_ShouldShowMTVAltTab@CMultitaskingViewHotKeyHandler@@AEAA_NXZ @ 0x1800D0D4C (-_ShouldShowMTVAltTab@CMultitaskingViewHotKeyHandler@@AEAA_NXZ.c)
 *     ?_UnregisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAXXZ @ 0x180134154 (-_UnregisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CMultitaskingViewHotKeyHandler::_OnAltTab(CMultitaskingViewHotKeyHandler *a1, int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdi
  int v6; // eax
  int v7; // edi
  __int64 v8; // rbx
  void *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, __int64, __int64); // rsi
  int v14; // eax
  __int64 v16; // rdx
  int v17[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  int v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v23; // [rsp+90h] [rbp+30h] BYREF
  __int64 v24; // [rsp+98h] [rbp+38h] BYREF

  if ( CMultitaskingViewHotKeyHandler::_ShouldShowMTVAltTab(a1) )
  {
    v18 = 0LL;
    v4 = *((_QWORD *)a1 + 8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 72LL))(v4, &v18);
    *(_QWORD *)v17 = 0LL;
    v5 = *((_QWORD *)a1 + 5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, int *))(*(_QWORD *)v5 + 72LL))(
           v5,
           0LL,
           &IID_IImmersiveMonitor,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           v17);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x9F,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
        (const char *)(unsigned int)v6);
      goto LABEL_13;
    }
    v24 = 0LL;
    v20 = *(_QWORD *)v17;
    v19 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v20);
    v21 = v18;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v21);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
    v8 = 0LL;
    v24 = 0LL;
    v9 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9
      && (v10 = CMultitaskingViewTaskCallback<_lambda_ab722a24dce5557c3c64f35ffbb51738_>::CMultitaskingViewTaskCallback<_lambda_ab722a24dce5557c3c64f35ffbb51738_>(
                  (__int64)v9,
                  (__int64)&v19)) != 0 )
    {
      v11 = v10 + 24;
    }
    else
    {
      v11 = 0LL;
    }
    v23 = v11;
    if ( v11 )
    {
      v23 = 0LL;
      v8 = v11;
      v24 = v11;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
      v7 = 0;
    }
    else
    {
      v7 = -2147024882;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x32,
        (__int64)"Shell\\twinui\\MultitaskingView\\idl\\MultitaskingViewTask.h",
        (const char *)0x8007000ELL);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
    }
    lambda_42b74404b992bd9d9317a13466107e94_::__lambda_42b74404b992bd9d9317a13466107e94_((__int64)&v19);
    if ( v7 < 0 )
    {
      v16 = 193LL;
    }
    else
    {
      v12 = *((_QWORD *)a1 + 7);
      v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 24LL);
      if ( v13 == CMultitaskingViewServiceProvider::QueueTask )
        v14 = CMultitaskingViewServiceProvider::QueueTask(v12, v8, 1LL);
      else
        v14 = v13(v12, v8, 1LL);
      v7 = v14;
      if ( v14 >= 0 )
        goto LABEL_12;
      v16 = 196LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
      (const char *)(unsigned int)v7);
LABEL_12:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    return (unsigned int)v7;
  }
  CMultitaskingViewHotKeyHandler::_UnregisterHotKeys(a1);
  return 0LL;
}
