/*
 * XREFs of _lambda_af0064fbb4297f9f62e97585b5ea19b2_::operator() @ 0x180392458
 * Callers:
 *     ?IconLoaded@?$CIconLoadingNotificationCallback@V_lambda_af0064fbb4297f9f62e97585b5ea19b2_@@@@UEAAXPEAUHBITMAP__@@@Z @ 0x180392780 (-IconLoaded@-$CIconLoadingNotificationCallback@V_lambda_af0064fbb4297f9f62e97585b5ea19b2_@@@@UEA.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ObservableProperty@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@@QEAAAEBV?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@AEBV123@@Z @ 0x18007CA8C (--4-$ObservableProperty@V-$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@@QEAAAEBV-$ComPtr@UIWICBitmap@@@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x1801BD45C (-Release@-$CTSmartObj@PEAUHBITMAP__@@V-$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ.c)
 */

int __fastcall lambda_af0064fbb4297f9f62e97585b5ea19b2_::operator()(_QWORD *a1, void *a2)
{
  __int64 v2; // rdi
  int v5; // eax
  __int64 *v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  void *v10; // [rsp+58h] [rbp+10h] BYREF

  v2 = a1[1];
  v9 = 0LL;
  v10 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v5 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, __int64, __int64 *))(*(_QWORD *)v2 + 168LL))(
         v2,
         a2,
         0LL,
         1LL,
         &v9);
  if ( v5 >= 0 )
  {
    v6 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 32LL))(*a1);
    ObservableProperty<Microsoft::WRL::ComPtr<IWICBitmap>>::operator=(v6, &v9);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA1,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release(&v10);
}
