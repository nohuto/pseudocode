/*
 * XREFs of ?IconLoaded@?$CIconLoadingNotificationCallback@V_lambda_e46e8091d457631d824766c9ae94d9d3_@@@@UEAAXPEAUHBITMAP__@@@Z @ 0x18007C9D0
 * Callers:
 *     ?_SendMessageCallback@CWindowIconLoader@@IEAAXPEAUSendMessageCallbackInfo@1@PEAUHICON__@@@Z @ 0x18007D070 (-_SendMessageCallback@CWindowIconLoader@@IEAAXPEAUSendMessageCallbackInfo@1@PEAUHICON__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ObservableProperty@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@@QEAAAEBV?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@AEBV123@@Z @ 0x18007CA8C (--4-$ObservableProperty@V-$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@@QEAAAEBV-$ComPtr@UIWICBitmap@@@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall CIconLoadingNotificationCallback<_lambda_e46e8091d457631d824766c9ae94d9d3_>::IconLoaded(
        __int64 a1,
        void *a2)
{
  __int64 v2; // rdi
  int v5; // eax
  __int64 v6; // rax
  int result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v5 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, __int64, __int64 *))(*(_QWORD *)v2 + 168LL))(
         v2,
         a2,
         0LL,
         1LL,
         &v9);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x82,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
      (const char *)(unsigned int)v5);
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16));
    ObservableProperty<Microsoft::WRL::ComPtr<IWICBitmap>>::operator=(v6, &v9);
  }
  result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( a2 )
    return DeleteObject(a2);
  return result;
}
