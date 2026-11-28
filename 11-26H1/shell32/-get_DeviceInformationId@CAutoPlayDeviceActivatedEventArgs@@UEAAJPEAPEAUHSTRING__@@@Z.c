/*
 * XREFs of ?get_DeviceInformationId@CAutoPlayDeviceActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180424C10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

HRESULT __fastcall CAutoPlayDeviceActivatedEventArgs::get_DeviceInformationId(HSTRING *this, HSTRING *a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
    return WindowsDuplicateString(this[9], a2);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x50,
    (int)"shell\\shell32\\autoplayhandler.cpp",
    (const char *)0x80004003LL);
  return -2147467261;
}
