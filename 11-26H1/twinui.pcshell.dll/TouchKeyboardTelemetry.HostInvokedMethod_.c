/*
 * XREFs of ?HostInvokedMethod_@TouchKeyboardTelemetry@@QEAAXPEBG00AEBURect@Foundation@Windows@@10U_GUID@@_N3333300000000333H3@Z
 * Callers:
 *     ??$HostInvokedMethod@PEBGPEBGAEAY07$$CBGAEAURect@Foundation@Windows@@AEBU123@AEAY07$$CBGAEBU_GUID@@_N_N_N_NAEB_NAEB_NPEBGPEBGPEBGPEBGPEBGPEBGPEBGPEBG_NAEA_NAEAU?$atomic@_N@std@@HAEA_N@TouchKeyboardTelemetry@@SAX$$QEAPEBG0AEAY07$$CBGAEAURect@Foundation@Windows@@AEBU123@1AEBU_GUID@@$$QEA_N555AEB_N6000000005AEA_NAEAU?$atomic@_N@std@@$$QEAH7@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U3@U3@U3@U2@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@U5@U5@U5@U5@U5@U2@U2@U2@U2@U2@U2@U2@U2@U5@U5@U5@U3@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@44AEBU?$_tlgWrapperByVal@$03@@55555554AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@777774444444477757@Z
 *     ?get@?$static_lazy@VTouchKeyboardTraceLogging@@@details@wil@@QEAAPEAVTouchKeyboardTraceLogging@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

void __fastcall TouchKeyboardTelemetry::HostInvokedMethod_(
        TouchKeyboardTelemetry *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const struct Windows::Foundation::Rect *a5,
        const struct Windows::Foundation::Rect *a6,
        const unsigned __int16 *a7,
        struct _GUID *a8,
        bool a9,
        bool a10,
        bool a11,
        bool a12,
        bool a13,
        bool a14,
        const unsigned __int16 *a15,
        const unsigned __int16 *a16,
        const unsigned __int16 *a17,
        const unsigned __int16 *a18,
        const unsigned __int16 *a19,
        const unsigned __int16 *a20,
        const unsigned __int16 *a21,
        const unsigned __int16 *a22,
        bool a23,
        bool a24,
        bool a25,
        int a26,
        bool a27)
{
  __int64 *v30; // rax
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // r10
  float v34; // xmm0_4
  float v35; // xmm1_4
  float v36; // xmm0_4
  float v37; // xmm1_4
  bool v38; // [rsp+138h] [rbp-80h] BYREF
  bool v39; // [rsp+139h] [rbp-7Fh] BYREF
  bool v40; // [rsp+13Ah] [rbp-7Eh] BYREF
  bool v41; // [rsp+13Bh] [rbp-7Dh] BYREF
  bool v42; // [rsp+13Ch] [rbp-7Ch] BYREF
  bool v43; // [rsp+13Dh] [rbp-7Bh] BYREF
  bool v44; // [rsp+13Eh] [rbp-7Ah] BYREF
  bool v45; // [rsp+13Fh] [rbp-79h] BYREF
  bool v46[4]; // [rsp+140h] [rbp-78h] BYREF
  int v47; // [rsp+144h] [rbp-74h] BYREF
  float v48; // [rsp+148h] [rbp-70h] BYREF
  float v49; // [rsp+14Ch] [rbp-6Ch] BYREF
  int v50; // [rsp+150h] [rbp-68h] BYREF
  float v51; // [rsp+154h] [rbp-64h] BYREF
  float v52; // [rsp+158h] [rbp-60h] BYREF
  float v53; // [rsp+15Ch] [rbp-5Ch] BYREF
  int v54; // [rsp+160h] [rbp-58h] BYREF
  float v55; // [rsp+164h] [rbp-54h] BYREF
  const WCHAR *v56; // [rsp+168h] [rbp-50h] BYREF
  const WCHAR *v57; // [rsp+170h] [rbp-48h] BYREF
  const WCHAR *v58; // [rsp+178h] [rbp-40h] BYREF
  const WCHAR *v59; // [rsp+180h] [rbp-38h] BYREF
  const WCHAR *v60; // [rsp+188h] [rbp-30h] BYREF
  const WCHAR *v61; // [rsp+190h] [rbp-28h] BYREF
  const WCHAR *v62; // [rsp+198h] [rbp-20h] BYREF
  const WCHAR *v63; // [rsp+1A0h] [rbp-18h] BYREF
  struct _GUID *v64; // [rsp+1A8h] [rbp-10h] BYREF
  const WCHAR *v65; // [rsp+1B0h] [rbp-8h] BYREF
  const WCHAR *v66; // [rsp+1B8h] [rbp+0h] BYREF
  const WCHAR *v67; // [rsp+1C0h] [rbp+8h] BYREF
  const WCHAR *v68; // [rsp+1C8h] [rbp+10h] BYREF
  __int64 v69; // [rsp+1D0h] [rbp+18h] BYREF
  TouchKeyboardTelemetry *v70; // [rsp+1E8h] [rbp+30h] BYREF

  v70 = this;
  v30 = wil::details::static_lazy<TouchKeyboardTraceLogging>::get(
          (__int64)this,
          (void (__cdecl *)())_lambda_1ac898bd3d40bc28a50fe4f0aa1b56f0_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v30[1] > 5u )
  {
    if ( tlgKeywordOn(v30[1], 0x400000000000LL) )
    {
      LOBYTE(v70) = a27;
      v34 = *((float *)a6 + 3) + *((float *)a6 + 1);
      v35 = *((float *)a6 + 2) + *(float *)a6;
      v47 = a26;
      v38 = a25;
      v39 = a24;
      v40 = a23;
      v56 = a22;
      v57 = a21;
      v58 = a20;
      v59 = a19;
      v60 = a18;
      v61 = a17;
      v62 = a16;
      v63 = a15;
      v41 = a14;
      v42 = a13;
      v43 = a12;
      v44 = a11;
      v45 = a10;
      v46[0] = a9;
      v64 = a8;
      v65 = a7;
      v50 = *((_DWORD *)a6 + 1);
      v51 = *(float *)a6;
      v48 = v34;
      v49 = v35;
      v36 = *((float *)a5 + 3) + *((float *)a5 + 1);
      v37 = *((float *)a5 + 2) + *(float *)a5;
      v54 = *((_DWORD *)a5 + 1);
      v55 = *(float *)a5;
      v52 = v36;
      v53 = v37;
      v66 = a4;
      v67 = a3;
      v68 = a2;
      v69 = 0x2000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v33,
        byte_18085BC2B,
        v31,
        v32,
        (__int64)&v69,
        &v68,
        &v67,
        &v66,
        (__int64)&v55,
        (__int64)&v54,
        (__int64)&v53,
        (__int64)&v52,
        (__int64)&v51,
        (__int64)&v50,
        (__int64)&v49,
        (__int64)&v48,
        &v65,
        (__int64 *)&v64,
        (__int64)v46,
        (__int64)&v45,
        (__int64)&v44,
        (__int64)&v43,
        (__int64)&v42,
        (__int64)&v41,
        &v63,
        &v62,
        &v61,
        &v60,
        &v59,
        &v58,
        &v57,
        &v56,
        (__int64)&v40,
        (__int64)&v39,
        (__int64)&v38,
        (__int64)&v47,
        (__int64)&v70);
    }
  }
}
