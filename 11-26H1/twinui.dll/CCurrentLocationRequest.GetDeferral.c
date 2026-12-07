/*
 * XREFs of ?GetDeferral@CCurrentLocationRequest@@UEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_GetDeferral@VCCurrentLocationRequestDeferral@@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CCurrentLocationRequest::GetDeferral(
        CCurrentLocationRequest *this,
        struct Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral **a2,
        __int64 a3)
{
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_FileSavePickerUI_TargetFileRequest_Defer,
      a3,
      1u,
      &v6);
  }
  *a2 = 0LL;
  if ( *((_BYTE *)this + 32) )
  {
    return 2147483662LL;
  }
  else
  {
    return CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::_GetDeferral<CCurrentLocationRequestDeferral>(
             (__int64)this + 16,
             a2);
  }
}
