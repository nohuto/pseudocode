/*
 * XREFs of ??$AppliedPolicyForView@AEAY0BI@$$CBGAEAPEAUHWND__@@AEAPEBGAEAPEBGAEAKAEBJAEBJAEBJAEBJ@GamingPosturePositionerTelemetryProvider@@SAXAEAY0BI@$$CBGAEAPEAUHWND__@@AEAPEBG2AEAKAEBJ444@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_450e21c83cecf74cf647a38861b3f151__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_::_Do_call
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U1@U1@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@33AEBU?$_tlgWrapperByVal@$03@@5555@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall GamingPosturePositionerTelemetryProvider::AppliedPolicyForView<unsigned short const (&)[24],HWND__ * &,unsigned short const * &,unsigned short const * &,unsigned long &,long const &,long const &,long const &,long const &>(
        __int64 a1,
        __int64 *a2,
        const WCHAR **a3,
        const WCHAR **a4,
        int *a5,
        int *a6,
        int *a7,
        unsigned int *a8,
        _DWORD *a9)
{
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r9
  int v14; // ecx
  unsigned int v16; // [rsp+78h] [rbp-1h] BYREF
  int v17; // [rsp+7Ch] [rbp+3h] BYREF
  int v18; // [rsp+80h] [rbp+7h] BYREF
  int v19; // [rsp+84h] [rbp+Bh] BYREF
  const WCHAR *v20; // [rsp+88h] [rbp+Fh] BYREF
  const WCHAR *v21; // [rsp+90h] [rbp+17h] BYREF
  __int64 v22; // [rsp+98h] [rbp+1Fh] BYREF
  const WCHAR *v23; // [rsp+A0h] [rbp+27h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+3Fh] BYREF

  v24 = a1;
  v12 = GamingPosturePositionerTelemetryProvider::Provider(a1);
  if ( *(_DWORD *)v12 > 5u )
  {
    LODWORD(v24) = *a9;
    v16 = *a8;
    v17 = *a7;
    v18 = *a6;
    v14 = *a5;
    v20 = *a4;
    v21 = *a3;
    v22 = *a2;
    v23 = L"PositionView disallowed";
    v19 = v14;
    LODWORD(v12) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     (__int64)v12,
                     byte_180861C95,
                     v16,
                     v13,
                     &v23,
                     (__int64)&v22,
                     &v21,
                     &v20,
                     (__int64)&v19,
                     (__int64)&v18,
                     (__int64)&v17,
                     (__int64)&v16,
                     (__int64)&v24);
  }
  return (int)v12;
}
