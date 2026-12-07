/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapSz@D@@U2@U3@U3@U3@U2@U3@U3@U3@U3@U1@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapSz@D@@455545555353@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@35AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?IsEnabled@FeatureLogging@details@wil@@SA_NE_K@Z
 *     ?Provider@FeatureLogging@details@wil@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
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
  int v8; // r14d
  int v11; // r15d
  const struct _tlgProvider_t *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  int v17; // eax
  const struct _tlgProvider_t *v18; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // ecx
  const struct _tlgProvider_t *v22; // rax
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // eax
  int v26; // eax
  const struct _tlgProvider_t *v27; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  int v30; // ecx
  int v31; // eax
  _WORD v32[2]; // [rsp+B0h] [rbp-80h] BYREF
  int v33; // [rsp+B4h] [rbp-7Ch] BYREF
  int v34; // [rsp+B8h] [rbp-78h] BYREF
  int v35; // [rsp+BCh] [rbp-74h] BYREF
  int v36; // [rsp+C0h] [rbp-70h] BYREF
  int v37; // [rsp+C4h] [rbp-6Ch] BYREF
  int v38; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v39; // [rsp+D0h] [rbp-60h] BYREF
  int v40; // [rsp+D8h] [rbp-58h] BYREF
  const char *v41; // [rsp+E0h] [rbp-50h] BYREF
  const char *v42; // [rsp+E8h] [rbp-48h] BYREF
  const char *v43; // [rsp+F0h] [rbp-40h] BYREF
  const char *v44; // [rsp+F8h] [rbp-38h] BYREF
  const char *v45; // [rsp+100h] [rbp-30h] BYREF
  const char *v46; // [rsp+108h] [rbp-28h] BYREF
  const char *v47; // [rsp+110h] [rbp-20h] BYREF
  const char *v48; // [rsp+118h] [rbp-18h] BYREF
  const char *v49; // [rsp+120h] [rbp-10h] BYREF

  v8 = (int)a4;
  v11 = (int)this;
  if ( wil::details::FeatureLogging::IsEnabled() )
  {
    if ( a5 )
    {
      v12 = wil::details::FeatureLogging::Provider();
      if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 2LL) )
      {
        v16 = *a5;
        v39 = a8;
        LOBYTE(v32[0]) = v8 != 0;
        v34 = v16;
        if ( a2 )
        {
          LOWORD(v35) = *((unsigned __int8 *)a2 + 4);
          v33 = a2[1];
          v17 = *a2;
        }
        else
        {
          v33 = -1;
          LOWORD(v35) = -1;
          v17 = -1;
        }
        v36 = v17;
        v37 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v13,
          byte_1803C927A,
          v14,
          v15,
          (__int64)&v37,
          (__int64)&v36,
          (__int64)&v33,
          (__int64)&v35,
          (__int64)v32,
          (__int64)&v34,
          (__int64)&v39);
      }
      if ( a2 )
      {
        if ( *((_BYTE *)a2 + 4) == 1 )
        {
          if ( v8 )
          {
            v18 = wil::details::FeatureLogging::Provider();
            if ( *(_DWORD *)v18 > 5u && tlgKeywordOn((__int64)v18, 10LL) )
            {
              v21 = *a5;
              LOWORD(v33) = *((unsigned __int8 *)a2 + 4);
              v36 = a2[1];
              v34 = *a2;
              v37 = v21;
              v39 = a8;
              LOBYTE(v32[0]) = 1;
              v35 = v11;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                v19,
                byte_1803C9493,
                v19,
                v20,
                (__int64)&v35,
                (__int64)&v34,
                (__int64)&v36,
                (__int64)&v33,
                (__int64)v32,
                (__int64)&v37,
                (__int64)&v39);
            }
          }
        }
      }
    }
    else if ( a6 )
    {
      v22 = wil::details::FeatureLogging::Provider();
      if ( *(_DWORD *)v22 > 5u && tlgKeywordOn((__int64)v22, 4LL) )
      {
        LOBYTE(v35) = v8 != 0;
        LOBYTE(v32[0]) = (_BYTE)a7;
        v25 = *(_DWORD *)a6;
        v39 = a8;
        v37 = v25;
        if ( a2 )
        {
          LOWORD(v33) = *((unsigned __int8 *)a2 + 4);
          v34 = a2[1];
          v26 = *a2;
        }
        else
        {
          v34 = -1;
          LOWORD(v33) = -1;
          v26 = -1;
        }
        v36 = v26;
        v38 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          v23,
          byte_1803C92EB,
          v23,
          v24,
          (__int64)&v38,
          (__int64)&v36,
          (__int64)&v34,
          (__int64)&v33,
          (__int64)&v35,
          (__int64)&v37,
          (__int64)v32,
          (__int64)&v39);
      }
    }
    else if ( a3 )
    {
      v27 = wil::details::FeatureLogging::Provider();
      if ( *(_DWORD *)v27 > 2u && tlgKeywordOn((__int64)v27, 1LL) )
      {
        v30 = *((_DWORD *)a3 + 20);
        v41 = (const char *)*((_QWORD *)a3 + 11);
        v37 = *((_DWORD *)a3 + 8);
        v42 = (const char *)*((_QWORD *)a3 + 5);
        v43 = (const char *)*((_QWORD *)a3 + 6);
        v44 = (const char *)*((_QWORD *)a3 + 12);
        v45 = (const char *)*((_QWORD *)a3 + 9);
        LOWORD(v35) = *((_WORD *)a3 + 28);
        v46 = (const char *)*((_QWORD *)a3 + 8);
        v47 = (const char *)*((_QWORD *)a3 + 2);
        v48 = (const char *)*((_QWORD *)a3 + 3);
        v32[0] = *((_WORD *)a3 + 2);
        v49 = (const char *)*((_QWORD *)a3 + 1);
        v36 = *(_DWORD *)a3;
        v38 = v30;
        if ( a2 )
        {
          LOWORD(v33) = *((unsigned __int8 *)a2 + 4);
          v34 = a2[1];
          v31 = *a2;
        }
        else
        {
          v34 = -1;
          LOWORD(v33) = -1;
          v31 = -1;
        }
        v40 = v31;
        LODWORD(v39) = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v28,
          byte_1803C9373,
          v28,
          v29,
          (__int64)&v39,
          (__int64)&v40,
          (__int64)&v34,
          (__int64)&v33,
          (__int64)&v36,
          &v49,
          (__int64)v32,
          &v48,
          &v47,
          &v46,
          (__int64)&v35,
          &v45,
          &v44,
          &v43,
          &v42,
          (__int64)&v37,
          &v41,
          (__int64)&v38);
      }
    }
  }
}
