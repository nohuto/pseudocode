/*
 * XREFs of ??$ReleasingPrimaryView@AEAPEAUHWND__@@AEAPEBGAEAPEBGAEAKAEB_NAEB_NAEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAPEBG1AEAKAEB_N3AEAJ444@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_030443309e8fdde3675dd2b4bd97a83e__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_tagRECT_::_Do_call
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U4@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@65555@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall GamingPosturePositionerTelemetryProvider::ReleasingPrimaryView<HWND__ * &,unsigned short const * &,unsigned short const * &,unsigned long &,bool const &,bool const &,long &,long &,long &,long &>(
        __int64 *a1,
        const WCHAR **a2,
        const WCHAR **a3,
        int *a4,
        char *a5,
        char *a6,
        int *a7,
        int *a8,
        unsigned int *a9,
        int *a10)
{
  const struct _tlgProvider_t *v14; // rax
  int v15; // r11d
  __int64 v16; // r8
  char v17; // cl
  char v19; // [rsp+78h] [rbp-19h] BYREF
  _BYTE v20[3]; // [rsp+79h] [rbp-18h] BYREF
  int v21; // [rsp+7Ch] [rbp-15h] BYREF
  int v22; // [rsp+80h] [rbp-11h] BYREF
  int v23; // [rsp+84h] [rbp-Dh] BYREF
  int v24; // [rsp+88h] [rbp-9h] BYREF
  int v25; // [rsp+8Ch] [rbp-5h] BYREF
  const WCHAR *v26; // [rsp+90h] [rbp-1h] BYREF
  const WCHAR *v27; // [rsp+98h] [rbp+7h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+Fh] BYREF

  v14 = GamingPosturePositionerTelemetryProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v14 > 5u )
  {
    v15 = *a10;
    v16 = *a9;
    v23 = *a8;
    v24 = *a7;
    v21 = v15;
    v22 = v16;
    v19 = *a6;
    v17 = *a5;
    v25 = *a4;
    v26 = *a3;
    v27 = *a2;
    v28 = *a1;
    v20[0] = v17;
    LODWORD(v14) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     (__int64)v14,
                     byte_18086235D,
                     v16,
                     (__int64)a9,
                     (__int64)&v28,
                     &v27,
                     &v26,
                     (__int64)&v25,
                     (__int64)v20,
                     (__int64)&v19,
                     (__int64)&v24,
                     (__int64)&v23,
                     (__int64)&v22,
                     (__int64)&v21);
  }
  return (int)v14;
}
