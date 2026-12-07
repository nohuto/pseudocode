/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapSz@D@@U2@U3@U3@U3@U2@U3@U3@U3@U3@U1@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapSz@D@@455545555353@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@35AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z
 *     ?Provider@FeatureLogging@details@wil@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     WLGetTSActivityId
 */

void __fastcall wil::details::FeatureLoggingHook(
        wil::details *this,
        unsigned __int16 *a2,
        const struct FEATURE_LOGGED_TRAITS *a3,
        const struct FEATURE_ERROR *a4,
        int *a5,
        const enum wil_ReportingKind *a6,
        const enum wil_VariantReportingKind *a7,
        __int64 a8)
{
  int v9; // r14d
  int v11; // r15d
  _DWORD *v12; // rdx
  __int64 v13; // rcx
  const struct _tlgProvider_t *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  const struct _tlgProvider_t *v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // ecx
  __int64 v24; // rcx
  const struct _tlgProvider_t *v25; // rax
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // eax
  int v29; // eax
  __int64 v30; // rcx
  const struct _tlgProvider_t *v31; // rax
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // ecx
  int v35; // eax
  _WORD v36[2]; // [rsp+B0h] [rbp-80h] BYREF
  int v37; // [rsp+B4h] [rbp-7Ch] BYREF
  int v38; // [rsp+B8h] [rbp-78h] BYREF
  int v39; // [rsp+BCh] [rbp-74h] BYREF
  int v40; // [rsp+C0h] [rbp-70h] BYREF
  int v41; // [rsp+C4h] [rbp-6Ch] BYREF
  __int64 v42; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v43; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v44; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v45; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v46; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v47; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v48; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v49; // [rsp+100h] [rbp-30h] BYREF
  __int64 v50; // [rsp+108h] [rbp-28h] BYREF
  __int64 v51; // [rsp+110h] [rbp-20h] BYREF
  __int64 v52; // [rsp+118h] [rbp-18h] BYREF
  __int64 v53[2]; // [rsp+120h] [rbp-10h] BYREF
  int v54[4]; // [rsp+130h] [rbp+0h] BYREF

  v9 = (int)a4;
  v11 = (int)this;
  v12 = (_DWORD *)wil::details::static_lazy<wil::details::FeatureLogging>::get(
                    (__int64)this,
                    (void (__cdecl *)())_lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)[1];
  if ( v12 && *v12 )
  {
    if ( a5 )
    {
      *(_OWORD *)v53 = 0LL;
      WLGetTSActivityId(v53);
      v14 = wil::details::FeatureLogging::Provider(v13);
      if ( *(_DWORD *)v14 > 5u && tlgKeywordOn((__int64)v14, 2LL, v15, v14) )
      {
        v17 = *a5;
        v43 = a8;
        LOBYTE(v36[0]) = v9 != 0;
        v38 = v17;
        if ( a2 )
        {
          LOWORD(v39) = *((unsigned __int8 *)a2 + 4);
          v37 = a2[1];
          v18 = *a2;
        }
        else
        {
          v37 = -1;
          LOWORD(v39) = -1;
          v18 = -1;
        }
        v40 = v18;
        v41 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v16,
          byte_1400C889A,
          (const GUID *)v53,
          v16,
          (__int64)&v41,
          (__int64)&v40,
          (__int64)&v37,
          (__int64)&v39,
          (__int64)v36,
          (__int64)&v38,
          (__int64)&v43);
      }
      if ( a2 )
      {
        if ( *((_BYTE *)a2 + 4) == 1 )
        {
          if ( v9 )
          {
            *(_OWORD *)v53 = 0LL;
            WLGetTSActivityId(v53);
            v20 = wil::details::FeatureLogging::Provider(v19);
            if ( *(_DWORD *)v20 > 5u && tlgKeywordOn((__int64)v20, 10LL, v21, v20) )
            {
              v23 = *a5;
              LOWORD(v37) = *((unsigned __int8 *)a2 + 4);
              v40 = a2[1];
              v38 = *a2;
              v41 = v23;
              v43 = a8;
              LOBYTE(v36[0]) = 1;
              v39 = v11;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                v22,
                byte_1400C8702,
                (const GUID *)v53,
                v22,
                (__int64)&v39,
                (__int64)&v38,
                (__int64)&v40,
                (__int64)&v37,
                (__int64)v36,
                (__int64)&v41,
                (__int64)&v43);
            }
          }
        }
      }
    }
    else if ( a6 )
    {
      *(_OWORD *)v53 = 0LL;
      WLGetTSActivityId(v53);
      v25 = wil::details::FeatureLogging::Provider(v24);
      if ( *(_DWORD *)v25 > 5u && tlgKeywordOn((__int64)v25, 4LL, v26, v25) )
      {
        LOBYTE(v39) = v9 != 0;
        LOBYTE(v36[0]) = (_BYTE)a7;
        v28 = *(_DWORD *)a6;
        v43 = a8;
        v41 = v28;
        if ( a2 )
        {
          LOWORD(v37) = *((unsigned __int8 *)a2 + 4);
          v38 = a2[1];
          v29 = *a2;
        }
        else
        {
          v38 = -1;
          LOWORD(v37) = -1;
          v29 = -1;
        }
        v40 = v29;
        LODWORD(v42) = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          v27,
          byte_1400C867A,
          (const GUID *)v53,
          v27,
          (__int64)&v42,
          (__int64)&v40,
          (__int64)&v38,
          (__int64)&v37,
          (__int64)&v39,
          (__int64)&v41,
          (__int64)v36,
          (__int64)&v43);
      }
    }
    else if ( a3 )
    {
      *(_OWORD *)v54 = 0LL;
      WLGetTSActivityId(v54);
      v31 = wil::details::FeatureLogging::Provider(v30);
      if ( *(_DWORD *)v31 > 2u && tlgKeywordOn((__int64)v31, 1LL, v32, v31) )
      {
        v34 = *((_DWORD *)a3 + 20);
        v45 = *((_QWORD *)a3 + 11);
        v41 = *((_DWORD *)a3 + 8);
        v46 = *((_QWORD *)a3 + 5);
        v47 = *((_QWORD *)a3 + 6);
        v48 = *((_QWORD *)a3 + 12);
        v49 = *((_QWORD *)a3 + 9);
        LOWORD(v39) = *((_WORD *)a3 + 28);
        v50 = *((_QWORD *)a3 + 8);
        v51 = *((_QWORD *)a3 + 2);
        v52 = *((_QWORD *)a3 + 3);
        v36[0] = *((_WORD *)a3 + 2);
        v53[0] = *((_QWORD *)a3 + 1);
        v40 = *(_DWORD *)a3;
        LODWORD(v42) = v34;
        if ( a2 )
        {
          LOWORD(v37) = *((unsigned __int8 *)a2 + 4);
          v38 = a2[1];
          v35 = *a2;
        }
        else
        {
          v38 = -1;
          LOWORD(v37) = -1;
          v35 = -1;
        }
        LODWORD(v44) = v35;
        LODWORD(v43) = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v33,
          (unsigned __int8 *)dword_1400C877A,
          (const GUID *)v54,
          v33,
          (__int64)&v43,
          (__int64)&v44,
          (__int64)&v38,
          (__int64)&v37,
          (__int64)&v40,
          (const unsigned __int16 **)v53,
          (__int64)v36,
          (const unsigned __int16 **)&v52,
          (const unsigned __int16 **)&v51,
          (const unsigned __int16 **)&v50,
          (__int64)&v39,
          (const unsigned __int16 **)&v49,
          (const unsigned __int16 **)&v48,
          (const unsigned __int16 **)&v47,
          (const unsigned __int16 **)&v46,
          (__int64)&v41,
          (const unsigned __int16 **)&v45,
          (__int64)&v42);
      }
    }
  }
}
