/*
 * XREFs of ??$As@UISnapAssistControllerPrivate@@@?$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISnapAssistControllerPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800DE968
 * Callers:
 *     ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ @ 0x1800CD010 (-PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ.c)
 *     ?UnsubscribeFromServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800FB410 (-UnsubscribeFromServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCSnapAssistControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DEE00 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCSnapAssistControllerBase@@VNil@Details@WRL@Mic.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ISnapAssistController>::As<ISnapAssistControllerPrivate>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 v4; // r9
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rsi

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  v5 = *a1;
  v6 = **v5;
  if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CSnapAssistControllerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CSnapAssistControllerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             v5,
             &GUID_c60c7e8a_f650_4afb_917b_8d93242dbc36,
             a2,
             v4);
  else
    return v6(v5, &GUID_c60c7e8a_f650_4afb_917b_8d93242dbc36, a2);
}
