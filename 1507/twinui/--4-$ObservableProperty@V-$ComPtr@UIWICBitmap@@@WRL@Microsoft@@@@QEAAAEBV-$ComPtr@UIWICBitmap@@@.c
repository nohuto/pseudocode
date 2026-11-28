/*
 * XREFs of ??4?$ObservableProperty@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@@QEAAAEBV?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@AEBV123@@Z @ 0x18007CA8C
 * Callers:
 *     ?IconLoaded@?$CIconLoadingNotificationCallback@V_lambda_e46e8091d457631d824766c9ae94d9d3_@@@@UEAAXPEAUHBITMAP__@@@Z @ 0x18007C9D0 (-IconLoaded@-$CIconLoadingNotificationCallback@V_lambda_e46e8091d457631d824766c9ae94d9d3_@@@@UEA.c)
 *     ?RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIIconLoaderNotifications@@PEAUIIconLoadingFunctions@@@Z @ 0x18007D1F0 (-RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIIco.c)
 *     _lambda_af0064fbb4297f9f62e97585b5ea19b2_::operator() @ 0x180392458 (_lambda_af0064fbb4297f9f62e97585b5ea19b2_--operator().c)
 * Callees:
 *     ?Run@?$ObservablePropertyCallback@V_lambda_74f09e33168e027a958b6b4dade44e34_@@@@UEAAXXZ @ 0x18007CE80 (-Run@-$ObservablePropertyCallback@V_lambda_74f09e33168e027a958b6b4dade44e34_@@@@UEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 *__fastcall ObservableProperty<Microsoft::WRL::ComPtr<IWICBitmap>>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx
  _QWORD *v5; // rbx
  _QWORD *v6; // rbp
  void (__fastcall *v8)(_QWORD); // r14

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v4 = *a1;
    *a1 = v2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = (_QWORD *)a1[1];
  v6 = &v5[a1[2]];
  while ( v5 != v6 )
  {
    v8 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 24LL);
    if ( (char *)v8 == (char *)ObservablePropertyCallback<_lambda_74f09e33168e027a958b6b4dade44e34_>::Run )
      ObservablePropertyCallback<_lambda_74f09e33168e027a958b6b4dade44e34_>::Run(*v5);
    else
      v8(*v5);
    ++v5;
  }
  return a1;
}
