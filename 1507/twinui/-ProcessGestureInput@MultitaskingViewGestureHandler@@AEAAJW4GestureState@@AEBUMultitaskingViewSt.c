/*
 * XREFs of ?ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@I@Z @ 0x18038113C
 * Callers:
 *     ?ContinueSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z @ 0x180380D80 (-ContinueSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z.c)
 *     ?FinishSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z @ 0x180380ED0 (-FinishSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z.c)
 *     ?StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z @ 0x1803814B0 (-StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeMultitaskingViewTaskCallback@V_lambda_a931fa58229774ee0b81011b56588505_@@@@YAJPEAPEAUIMultitaskingViewTaskCallback@@AEBV_lambda_a931fa58229774ee0b81011b56588505_@@@Z @ 0x180380840 (--$MakeMultitaskingViewTaskCallback@V_lambda_a931fa58229774ee0b81011b56588505_@@@@YAJPEAPEAUIMul.c)
 *     _lambda_a931fa58229774ee0b81011b56588505_::__lambda_a931fa58229774ee0b81011b56588505_ @ 0x180380964 (_lambda_a931fa58229774ee0b81011b56588505_--__lambda_a931fa58229774ee0b81011b56588505_.c)
 *     ?DetermineGestureAction@MultitaskingViewGestureHandlerHelpers@@YA?AW4GestureAction@1@W4GestureDirection@1@_NW4MULTITASKING_VIEW_TYPES@@@Z @ 0x180380E5C (-DetermineGestureAction@MultitaskingViewGestureHandlerHelpers@@YA-AW4GestureAction@1@W4GestureDi.c)
 *     ?GetTimestampForPointerInput@MultitaskingViewGestureHandler@@AEBA_KI@Z @ 0x180381070 (-GetTimestampForPointerInput@MultitaskingViewGestureHandler@@AEBA_KI@Z.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler::ProcessGestureInput(__int64 a1, int a2, char *a3, UINT32 a4)
{
  __int64 v4; // rdi
  int v9; // eax
  int MultitaskingViewTask; // ebx
  __int64 v11; // rbx
  int v12; // r8d
  int v13; // r12d
  int v14; // r15d
  __int64 v15; // rsi
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  int v21[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v22; // [rsp+40h] [rbp-40h]
  __int64 v23; // [rsp+48h] [rbp-38h] BYREF
  __int64 v24; // [rsp+50h] [rbp-30h] BYREF
  __int64 v25; // [rsp+58h] [rbp-28h] BYREF
  __int64 v26; // [rsp+60h] [rbp-20h] BYREF
  int v27; // [rsp+68h] [rbp-18h]
  int v28; // [rsp+6Ch] [rbp-14h]
  __int64 v29; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  __int64 v31; // [rsp+B0h] [rbp+30h] BYREF

  v4 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, int *))(*(_QWORD *)v4 + 72LL))(
         v4,
         0LL,
         &IID_IImmersiveMonitor,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         v21);
  MultitaskingViewTask = v9;
  if ( v9 >= 0 )
  {
    v11 = *(_QWORD *)(a1 + 32);
    v23 = v11;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v23);
    v12 = *(_DWORD *)(a1 + 68);
    v13 = 0;
    v20 = 0LL;
    if ( (int)abs32(*(_DWORD *)(a1 + 64)) <= (int)abs32(v12) )
    {
      if ( v12 )
      {
        LOBYTE(v13) = v12 > 0;
        ++v13;
      }
    }
    else
    {
      LOBYTE(v13) = *(_DWORD *)(a1 + 64) > 0;
      v13 += 3;
    }
    if ( a2 == 3 )
    {
      v14 = 0;
      if ( (a3[4] & 1) != 0 )
        v14 = 7;
    }
    else
    {
      v14 = MultitaskingViewGestureHandlerHelpers::DetermineGestureAction(v13, *a3, *((_DWORD *)a3 + 1));
    }
    if ( v14 == 6 )
    {
      if ( MultitaskingViewGestureHandler::GetTimestampForPointerInput((MultitaskingViewGestureHandler *)a1, a4)
         - *(_QWORD *)(a1 + 104) < *(_QWORD *)(a1 + 120) )
        goto LABEL_27;
      goto LABEL_21;
    }
    if ( v14 != 3 || *(_DWORD *)(a1 + 96) != 2 )
    {
      if ( v14 != 1 )
        goto LABEL_20;
      if ( *(_DWORD *)(a1 + 96) != 4 )
      {
LABEL_21:
        v15 = *(_QWORD *)(a1 + 40);
        v31 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 72LL))(v15, &v31);
        v22 = *(_QWORD *)(a1 + 64);
        v24 = v22;
        v25 = v11;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v25);
        v26 = *(_QWORD *)v21;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v26);
        v29 = v31;
        v27 = v14;
        v28 = v13;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v29);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
        MultitaskingViewTask = MakeMultitaskingViewTaskCallback<_lambda_a931fa58229774ee0b81011b56588505_>(
                                 &v20,
                                 (__int64)&v24);
        lambda_a931fa58229774ee0b81011b56588505_::__lambda_a931fa58229774ee0b81011b56588505_(&v24);
        if ( MultitaskingViewTask < 0 )
        {
          v16 = (unsigned int)MultitaskingViewTask;
          v17 = 380LL;
LABEL_25:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v17,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
            (const char *)v16);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
LABEL_28:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
          goto LABEL_29;
        }
        v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 24) + 24LL))(
                *(_QWORD *)(a1 + 24),
                v20,
                1LL);
        MultitaskingViewTask = v18;
        if ( v18 < 0 )
        {
          v16 = (unsigned int)v18;
          v17 = 381LL;
          goto LABEL_25;
        }
        *(_DWORD *)(a1 + 96) = v14;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
LABEL_27:
        v31 = 0LL;
        MultitaskingViewTask = 0;
        *(_QWORD *)(a1 + 64) = 0LL;
        goto LABEL_28;
      }
    }
    v14 = 0;
LABEL_20:
    if ( !v14 )
      goto LABEL_27;
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x123,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
    (const char *)(unsigned int)v9);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
  return (unsigned int)MultitaskingViewTask;
}
