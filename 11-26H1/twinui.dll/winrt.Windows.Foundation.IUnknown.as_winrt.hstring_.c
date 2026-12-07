/*
 * XREFs of ??$as@Uhstring@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 * Callers:
 *     ?TryGetXmlContentFromPropertySet@WindowsTip@UI@Internal@Windows@@YA?AV?$optional@Uhstring@winrt@@@std@@AEBU?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@4winrt@@V?$basic_string_view@GU?$char_traits@G@std@@@6@@Z
 * Callees:
 *     ??$as@U?$IReference@Uhstring@winrt@@@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??0hresult_no_interface@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?Value@?$consume_Windows_Foundation_IReference@U?$IReference@Uhstring@winrt@@@Foundation@Windows@winrt@@Uhstring@4@@impl@winrt@@QEBA@XZ
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=1
volatile signed __int32 **__fastcall winrt::Windows::Foundation::IUnknown::as<winrt::hstring>(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        volatile signed __int32 **a2)
{
  __int64 *v3; // rax
  const struct winrt::impl::slim_source_location *v5; // rax
  _BYTE pExceptionObject[24]; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v7[40]; // [rsp+40h] [rbp-28h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64 *); // [rsp+70h] [rbp+8h] BYREF
  __int64 v9; // [rsp+80h] [rbp+18h] BYREF

  v8 = *a1;
  if ( !v8 )
  {
    v5 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v7);
    winrt::hresult_no_interface::hresult_no_interface((winrt::hresult_no_interface *)pExceptionObject, v5);
    throw (winrt::hresult_no_interface *)pExceptionObject;
  }
  v3 = winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Foundation::IReference<winrt::hstring>>(&v8, &v9);
  winrt::impl::consume_Windows_Foundation_IReference<winrt::Windows::Foundation::IReference<winrt::hstring>,winrt::hstring>::Value(
    v3,
    a2);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v9);
  return a2;
}
