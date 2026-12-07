/*
 * XREFs of ?Settings@PTP@InputTraceLogging@@SAXAEBUtagTOUCHPAD_PARAMETERS_INTERNAL@@@Z
 * Callers:
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 *     UpdateTPCurrentActiveState
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333333333333333333333333333333333AEBU?$_tlgWrapSz@D@@@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::PTP::Settings(const struct tagTOUCHPAD_PARAMETERS_INTERNAL *a1)
{
  int *v1; // r8
  __int64 v2; // r9
  int v3; // ecx
  int v4; // ecx
  const char *v5; // rax
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // [rsp+140h] [rbp-80h] BYREF
  int v11; // [rsp+144h] [rbp-7Ch] BYREF
  int v12; // [rsp+148h] [rbp-78h] BYREF
  int v13; // [rsp+14Ch] [rbp-74h] BYREF
  int v14; // [rsp+150h] [rbp-70h] BYREF
  int v15; // [rsp+154h] [rbp-6Ch] BYREF
  int v16; // [rsp+158h] [rbp-68h] BYREF
  int v17; // [rsp+15Ch] [rbp-64h] BYREF
  int v18; // [rsp+160h] [rbp-60h] BYREF
  int v19; // [rsp+164h] [rbp-5Ch] BYREF
  int v20; // [rsp+168h] [rbp-58h] BYREF
  int v21; // [rsp+16Ch] [rbp-54h] BYREF
  int v22; // [rsp+170h] [rbp-50h] BYREF
  int v23; // [rsp+174h] [rbp-4Ch] BYREF
  int v24; // [rsp+178h] [rbp-48h] BYREF
  int v25; // [rsp+17Ch] [rbp-44h] BYREF
  int v26; // [rsp+180h] [rbp-40h] BYREF
  int v27; // [rsp+184h] [rbp-3Ch] BYREF
  int v28; // [rsp+188h] [rbp-38h] BYREF
  int v29; // [rsp+18Ch] [rbp-34h] BYREF
  int v30; // [rsp+190h] [rbp-30h] BYREF
  int v31; // [rsp+194h] [rbp-2Ch] BYREF
  int v32; // [rsp+198h] [rbp-28h] BYREF
  int v33; // [rsp+19Ch] [rbp-24h] BYREF
  int v34; // [rsp+1A0h] [rbp-20h] BYREF
  int v35; // [rsp+1A4h] [rbp-1Ch] BYREF
  int v36; // [rsp+1A8h] [rbp-18h] BYREF
  int v37; // [rsp+1ACh] [rbp-14h] BYREF
  int v38; // [rsp+1B0h] [rbp-10h] BYREF
  int v39; // [rsp+1B4h] [rbp-Ch] BYREF
  int v40; // [rsp+1B8h] [rbp-8h] BYREF
  int v41; // [rsp+1BCh] [rbp-4h] BYREF
  const char *v42; // [rsp+1C0h] [rbp+0h] BYREF
  int v43; // [rsp+1E8h] [rbp+28h] BYREF
  int v44; // [rsp+1F0h] [rbp+30h] BYREF
  int v45; // [rsp+1F8h] [rbp+38h] BYREF

  if ( (unsigned int)dword_1402ABEE8 > 4 && tlgKeywordOn((__int64)&dword_1402ABEE8, 128LL) )
  {
    v3 = v1[15];
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 == 1 )
        {
          v5 = "RightEdge";
        }
        else
        {
          v5 = "UNKNOWN";
        }
      }
      else
      {
        v5 = "LeftEdge";
      }
    }
    else
    {
      v5 = "Disabled";
    }
    v42 = v5;
    v6 = v1[12];
    v43 = v1[14];
    v44 = v1[13];
    v45 = -__CFSHR__(v6, 5);
    v10 = -__CFSHR__(v6, 4);
    v11 = -__CFSHR__(v6, 3);
    v12 = -__CFSHR__(v6, 2);
    v13 = -(v6 & 1);
    v7 = v1[11];
    v14 = -__CFSHR__(v7, 3);
    v15 = -__CFSHR__(v7, 2);
    v17 = v1[10];
    v18 = v1[9];
    v19 = v1[8];
    v20 = v1[7];
    v21 = v1[6];
    v16 = -(v7 & 1);
    v8 = v1[4];
    v22 = -__CFSHR__(v8, 10);
    v23 = -__CFSHR__(v8, 9);
    v24 = -__CFSHR__(v8, 8);
    v25 = -__CFSHR__(v8, 7);
    v26 = -__CFSHR__(v8, 6);
    v27 = -__CFSHR__(v8, 5);
    v28 = -__CFSHR__(v8, 4);
    v29 = -__CFSHR__(v8, 3);
    v30 = -__CFSHR__(v8, 2);
    v31 = -(v8 & 1);
    v9 = v1[3];
    v32 = -__CFSHR__(v9, 7);
    v33 = -__CFSHR__(v9, 6);
    v34 = -__CFSHR__(v9, 5);
    v35 = -__CFSHR__(v9, 4);
    v36 = -__CFSHR__(v9, 3);
    v37 = -__CFSHR__(v9, 2);
    v39 = v1[2];
    v40 = v1[1];
    v41 = *v1;
    v38 = -(v9 & 1);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (__int64)&dword_1402ABEE8,
      byte_140284957,
      (__int64)v1,
      v2,
      (__int64)&v41,
      (__int64)&v40,
      (__int64)&v39,
      (__int64)&v38,
      (__int64)&v37,
      (__int64)&v36,
      (__int64)&v35,
      (__int64)&v34,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v31,
      (__int64)&v30,
      (__int64)&v29,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v25,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&v12,
      (__int64)&v11,
      (__int64)&v10,
      (__int64)&v45,
      (__int64)&v44,
      (__int64)&v43,
      (void **)&v42);
  }
}
