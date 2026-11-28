/*
 * XREFs of ?RuntimeClassInitialize@CFeedbackUIController@@QEAAJXZ @ 0x18026B5C0
 * Callers:
 *     ??$MakeAndInitialize@VCFeedbackUIController@@UIFeedbackUIController@@@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackUIController@@@Z @ 0x18026B10C (--$MakeAndInitialize@VCFeedbackUIController@@UIFeedbackUIController@@@Details@WRL@Microsoft@@YAJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCFeedbackUIElement@@UIFeedbackUIElement@@AEAPEAUIFeedbackUIController@@@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackUIElement@@AEAPEAUIFeedbackUIController@@@Z @ 0x18026B7B0 (--$MakeAndInitialize@VCFeedbackUIElement@@UIFeedbackUIElement@@AEAPEAUIFeedbackUIController@@@De.c)
 */

__int64 __fastcall CFeedbackUIController::RuntimeClassInitialize(CFeedbackUIController *this)
{
  _QWORD *v2; // rsi
  int v3; // ebx
  __int64 (__fastcall ***v5)(_QWORD, GUID *, _QWORD *); // [rsp+40h] [rbp+8h] BYREF
  CFeedbackUIController *v6; // [rsp+48h] [rbp+10h] BYREF
  CFeedbackUIController *v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = this;
  if ( this )
    (*(void (__fastcall **)(CFeedbackUIController *))(*(_QWORD *)this + 8LL))(this);
  v2 = (_QWORD *)((char *)this + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  v5 = 0LL;
  v6 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CFeedbackUIElement,IFeedbackUIElement,IFeedbackUIController * &>(
         &v5,
         &v6);
  if ( v3 >= 0 )
    v3 = (**v5)(v5, &GUID_efb5a70c_eeff_483e_9962_01d8856943cc, v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 24LL))(*v2);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v3;
}
