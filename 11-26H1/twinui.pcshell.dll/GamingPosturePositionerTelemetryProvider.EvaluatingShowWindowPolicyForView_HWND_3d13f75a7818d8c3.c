/*
 * XREFs of ??$EvaluatingShowWindowPolicyForView@AEAPEAUHWND__@@AEAPEBGAEAPEBGAEAKAEBI@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAPEBG1AEAKAEBI@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_561bdfa3023437196c4db234bebf1bd3__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_::_Do_call
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall GamingPosturePositionerTelemetryProvider::EvaluatingShowWindowPolicyForView<HWND__ * &,unsigned short const * &,unsigned short const * &,unsigned long &,unsigned int const &>(
        __int64 *a1,
        const WCHAR **a2,
        const WCHAR **a3,
        unsigned int *a4,
        int *a5)
{
  const struct _tlgProvider_t *v9; // rax
  const WCHAR *v10; // r8
  __int64 v11; // r9
  int v12; // r11d
  int v14; // [rsp+50h] [rbp-28h] BYREF
  int v15; // [rsp+54h] [rbp-24h] BYREF
  const WCHAR *v16; // [rsp+58h] [rbp-20h] BYREF
  const WCHAR *v17; // [rsp+60h] [rbp-18h] BYREF
  __int64 v18; // [rsp+68h] [rbp-10h] BYREF

  v9 = GamingPosturePositionerTelemetryProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v9 > 5u )
  {
    v10 = *a3;
    v11 = *a4;
    v17 = *a2;
    v12 = *a5;
    v18 = *a1;
    v14 = v12;
    v15 = v11;
    v16 = v10;
    LODWORD(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    (__int64)v9,
                    byte_180861721,
                    (__int64)v10,
                    v11,
                    (__int64)&v18,
                    &v17,
                    &v16,
                    (__int64)&v15,
                    (__int64)&v14);
  }
  return (int)v9;
}
