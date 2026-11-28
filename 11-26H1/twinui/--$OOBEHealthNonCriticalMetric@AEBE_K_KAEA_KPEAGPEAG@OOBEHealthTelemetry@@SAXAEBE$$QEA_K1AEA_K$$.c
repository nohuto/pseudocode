/*
 * XREFs of ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x1803A0A38
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1803A1280 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U2@U2@U?$_tlgWrapSz@G@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@44AEBU?$_tlgWrapSz@G@@5@Z @ 0x180008944 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@U2@U2@U-$_tlgWrapSz@G@@U3@@-$_tlgWrit.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z @ 0x1803A44B0 (-get@-$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z.c)
 */

char __fastcall OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        const WCHAR **a5,
        const WCHAR **a6)
{
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  const WCHAR *v13; // rcx
  const WCHAR *v15; // [rsp+50h] [rbp-30h] BYREF
  const WCHAR *v16; // [rsp+58h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h] BYREF
  __int64 v19; // [rsp+70h] [rbp-10h] BYREF
  __int64 v20; // [rsp+90h] [rbp+10h] BYREF

  v20 = a1;
  v9 = wil::details::static_lazy<OOBEHealthLogging>::get(
         a1,
         _lambda_08f1c82b29815a719613edbe5441fd5f_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v9 + 8) > 5u )
  {
    LOBYTE(v9) = tlgKeywordOn(*(_QWORD *)(v9 + 8), 0x200000000000LL);
    if ( (_BYTE)v9 )
    {
      LOBYTE(v20) = 14;
      v15 = *a6;
      v13 = *a5;
      v17 = *a4;
      v18 = *a3;
      v19 = *a2;
      v16 = v13;
      LOBYTE(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                     v12,
                     (__int64)&unk_180488399,
                     v10,
                     v11,
                     (__int64)&v20,
                     (__int64)&v19,
                     (__int64)&v18,
                     (__int64)&v17,
                     &v16,
                     &v15);
    }
  }
  return v9;
}
