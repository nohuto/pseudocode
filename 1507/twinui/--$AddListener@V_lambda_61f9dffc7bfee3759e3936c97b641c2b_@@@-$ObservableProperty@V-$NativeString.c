/*
 * XREFs of ??$AddListener@V_lambda_61f9dffc7bfee3759e3936c97b641c2b_@@@?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@QEAAJV_lambda_61f9dffc7bfee3759e3936c97b641c2b_@@PEAX@Z @ 0x18039B3C4
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@6PEAUISwitchThumbnailFactory@@@Z @ 0x18039C7B0 (-RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButto.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18007CBE0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPP.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$ObservablePropertyCallback@V_lambda_61f9dffc7bfee3759e3936c97b641c2b_@@@@AEAV_lambda_61f9dffc7bfee3759e3936c97b641c2b_@@AEAPEAX@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$ObservablePropertyCallback@V_lambda_61f9dffc7bfee3759e3936c97b641c2b_@@@@@12@AEAV_lambda_61f9dffc7bfee3759e3936c97b641c2b_@@AEAPEAX@Z @ 0x18039B704 (--$Make@V-$ObservablePropertyCallback@V_lambda_61f9dffc7bfee3759e3936c97b641c2b_@@@@AEAV_lambda_.c)
 */

__int64 __fastcall ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::AddListener<_lambda_61f9dffc7bfee3759e3936c97b641c2b_>(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 *v5; // rax
  IMalloc *v6; // r8
  int v7; // esi
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 *v10; // rax
  __int64 v11; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  v14 = a3;
  v15 = 0LL;
  v5 = (__int64 *)Microsoft::WRL::Details::Make<ObservablePropertyCallback<_lambda_61f9dffc7bfee3759e3936c97b641c2b_>,_lambda_61f9dffc7bfee3759e3936c97b641c2b_ &,void * &>(
                    &v14,
                    a2,
                    &v15);
  v7 = 0;
  v8 = *v5;
  *v5 = 0LL;
  v9 = a1[4];
  if ( v9 != a1[6]
    || (v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
               (__int64)(a1 + 3),
               v9 + 1,
               v6),
        v7 >= 0) )
  {
    v10 = (__int64 *)(a1[3] + 8 * a1[4]++);
    if ( v10 )
    {
      *v10 = 0LL;
      if ( v10 != &v15 )
      {
        *v10 = v8;
        v8 = 0LL;
      }
    }
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  v11 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v7 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4C,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h",
      (const char *)(unsigned int)v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (unsigned int)v7;
}
