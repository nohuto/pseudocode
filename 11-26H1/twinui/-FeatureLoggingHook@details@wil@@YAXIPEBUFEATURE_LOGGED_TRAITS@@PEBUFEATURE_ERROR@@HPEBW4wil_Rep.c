/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x180040690
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapSz@D@@U2@U3@U3@U3@U2@U3@U3@U3@U3@U1@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapSz@D@@455545555353@Z @ 0x1800015BC (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U1@U-$_tlgWrapSz@D@@U2@U3@U3@U3.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@35AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001898 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$00@@U1@U3@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001970 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$00@@U1@U-$.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x180040AE8 (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 *     ?Provider@FeatureLogging@details@wil@@SAPEBU_tlgProvider_t@@XZ @ 0x180112944 (-Provider@FeatureLogging@details@wil@@SAPEBU_tlgProvider_t@@XZ.c)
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
  const struct _tlgProvider_t *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // eax
  int v20; // eax
  const struct _tlgProvider_t *v21; // rax
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // ecx
  const struct _tlgProvider_t *v26; // rax
  __int64 v27; // r8
  __int64 v28; // r8
  __int64 v29; // r9
  int v30; // eax
  int v31; // eax
  const struct _tlgProvider_t *v32; // rax
  __int64 v33; // r8
  __int64 v34; // r8
  __int64 v35; // r9
  int v36; // ecx
  int v37; // eax
  _WORD v38[2]; // [rsp+B0h] [rbp-80h] BYREF
  int v39; // [rsp+B4h] [rbp-7Ch] BYREF
  int v40; // [rsp+B8h] [rbp-78h] BYREF
  int v41; // [rsp+BCh] [rbp-74h] BYREF
  int v42; // [rsp+C0h] [rbp-70h] BYREF
  int v43; // [rsp+C4h] [rbp-6Ch] BYREF
  int v44; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-60h] BYREF
  int v46; // [rsp+D8h] [rbp-58h] BYREF
  const CHAR *v47; // [rsp+E0h] [rbp-50h] BYREF
  const CHAR *v48; // [rsp+E8h] [rbp-48h] BYREF
  const CHAR *v49; // [rsp+F0h] [rbp-40h] BYREF
  const CHAR *v50; // [rsp+F8h] [rbp-38h] BYREF
  const CHAR *v51; // [rsp+100h] [rbp-30h] BYREF
  const CHAR *v52; // [rsp+108h] [rbp-28h] BYREF
  const CHAR *v53; // [rsp+110h] [rbp-20h] BYREF
  const CHAR *v54; // [rsp+118h] [rbp-18h] BYREF
  const CHAR *v55; // [rsp+120h] [rbp-10h] BYREF

  v9 = (int)a4;
  v11 = (int)this;
  v12 = *(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                       this,
                       _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                   + 8);
  if ( v12 && *v12 )
  {
    if ( a5 )
    {
      v13 = wil::details::FeatureLogging::Provider();
      if ( *(_DWORD *)v13 > 5u && (unsigned __int8)tlgKeywordOn(v13, 2LL, v14, v15) )
      {
        v19 = *a5;
        v45 = a8;
        LOBYTE(v38[0]) = v9 != 0;
        v40 = v19;
        if ( a2 )
        {
          LOWORD(v41) = *((unsigned __int8 *)a2 + 4);
          v39 = a2[1];
          v20 = *a2;
        }
        else
        {
          v39 = -1;
          LOWORD(v41) = -1;
          v20 = -1;
        }
        v42 = v20;
        v43 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v16,
          (__int64)&unk_180469716,
          v17,
          v18,
          (__int64)&v43,
          (__int64)&v42,
          (__int64)&v39,
          (__int64)&v41,
          (__int64)v38,
          (__int64)&v40,
          (__int64)&v45);
      }
      if ( a2 )
      {
        if ( *((_BYTE *)a2 + 4) == 1 )
        {
          if ( v9 )
          {
            v21 = wil::details::FeatureLogging::Provider();
            if ( *(_DWORD *)v21 > 5u )
            {
              if ( (unsigned __int8)tlgKeywordOn(v21, 10LL, v22, v21) )
              {
                v25 = *a5;
                LOWORD(v39) = *((unsigned __int8 *)a2 + 4);
                v42 = a2[1];
                v40 = *a2;
                v43 = v25;
                v45 = a8;
                LOBYTE(v38[0]) = 1;
                v41 = v11;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                  v24,
                  (__int64)&unk_18046992F,
                  v23,
                  v24,
                  (__int64)&v41,
                  (__int64)&v40,
                  (__int64)&v42,
                  (__int64)&v39,
                  (__int64)v38,
                  (__int64)&v43,
                  (__int64)&v45);
              }
            }
          }
        }
      }
    }
    else if ( a6 )
    {
      v26 = wil::details::FeatureLogging::Provider();
      if ( *(_DWORD *)v26 > 5u && (unsigned __int8)tlgKeywordOn(v26, 4LL, v27, v26) )
      {
        LOBYTE(v41) = v9 != 0;
        LOBYTE(v38[0]) = (_BYTE)a7;
        v30 = *(_DWORD *)a6;
        v45 = a8;
        v43 = v30;
        if ( a2 )
        {
          LOWORD(v39) = *((unsigned __int8 *)a2 + 4);
          v40 = a2[1];
          v31 = *a2;
        }
        else
        {
          v40 = -1;
          LOWORD(v39) = -1;
          v31 = -1;
        }
        v42 = v31;
        v44 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          v29,
          (__int64)&unk_180469787,
          v28,
          v29,
          (__int64)&v44,
          (__int64)&v42,
          (__int64)&v40,
          (__int64)&v39,
          (__int64)&v41,
          (__int64)&v43,
          (__int64)v38,
          (__int64)&v45);
      }
    }
    else if ( a3 )
    {
      v32 = wil::details::FeatureLogging::Provider();
      if ( *(_DWORD *)v32 > 2u )
      {
        if ( (unsigned __int8)tlgKeywordOn(v32, 1LL, v33, v32) )
        {
          v36 = *((_DWORD *)a3 + 20);
          v47 = (const CHAR *)*((_QWORD *)a3 + 11);
          v43 = *((_DWORD *)a3 + 8);
          v48 = (const CHAR *)*((_QWORD *)a3 + 5);
          v49 = (const CHAR *)*((_QWORD *)a3 + 6);
          v50 = (const CHAR *)*((_QWORD *)a3 + 12);
          v51 = (const CHAR *)*((_QWORD *)a3 + 9);
          LOWORD(v41) = *((_WORD *)a3 + 28);
          v52 = (const CHAR *)*((_QWORD *)a3 + 8);
          v53 = (const CHAR *)*((_QWORD *)a3 + 2);
          v54 = (const CHAR *)*((_QWORD *)a3 + 3);
          v38[0] = *((_WORD *)a3 + 2);
          v55 = (const CHAR *)*((_QWORD *)a3 + 1);
          v42 = *(_DWORD *)a3;
          v44 = v36;
          if ( a2 )
          {
            LOWORD(v39) = *((unsigned __int8 *)a2 + 4);
            v40 = a2[1];
            v37 = *a2;
          }
          else
          {
            v40 = -1;
            LOWORD(v39) = -1;
            v37 = -1;
          }
          v46 = v37;
          LODWORD(v45) = v11;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v35,
            (__int64)&unk_18046980F,
            v34,
            v35,
            (__int64)&v45,
            (__int64)&v46,
            (__int64)&v40,
            (__int64)&v39,
            (__int64)&v42,
            &v55,
            (__int64)v38,
            &v54,
            &v53,
            &v52,
            (__int64)&v41,
            &v51,
            &v50,
            &v49,
            &v48,
            (__int64)&v43,
            &v47,
            (__int64)&v44);
        }
      }
    }
  }
}
