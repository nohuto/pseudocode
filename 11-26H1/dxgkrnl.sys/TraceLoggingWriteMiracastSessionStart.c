/*
 * XREFs of TraceLoggingWriteMiracastSessionStart
 * Callers:
 *     DpiMiracastHandleStartSessionDone
 *     DxgkMiracastStartMiracastSession
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U?$_tlgWrapSz@G@@U3@U3@U3@U3@U2@U2@U3@U3@U3@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@444444AEBU?$_tlgWrapSz@G@@55554455544444444@Z
 *     _tlgKeywordOn
 */

void TraceLoggingWriteMiracastSessionStart()
{
  __int64 v0; // r8
  __int64 v1; // r9
  unsigned int v2; // [rsp+F0h] [rbp-80h] BYREF
  int v3; // [rsp+F4h] [rbp-7Ch] BYREF
  int v4; // [rsp+F8h] [rbp-78h] BYREF
  int v5; // [rsp+FCh] [rbp-74h] BYREF
  int v6; // [rsp+100h] [rbp-70h] BYREF
  int v7; // [rsp+104h] [rbp-6Ch] BYREF
  int v8; // [rsp+108h] [rbp-68h] BYREF
  int v9; // [rsp+10Ch] [rbp-64h] BYREF
  int v10; // [rsp+110h] [rbp-60h] BYREF
  int v11; // [rsp+114h] [rbp-5Ch] BYREF
  int v12; // [rsp+118h] [rbp-58h] BYREF
  int v13; // [rsp+11Ch] [rbp-54h] BYREF
  int v14; // [rsp+120h] [rbp-50h] BYREF
  int v15; // [rsp+124h] [rbp-4Ch] BYREF
  void *v16; // [rsp+128h] [rbp-48h] BYREF
  void *v17; // [rsp+130h] [rbp-40h] BYREF
  void *v18; // [rsp+138h] [rbp-38h] BYREF
  void *v19; // [rsp+140h] [rbp-30h] BYREF
  void *v20; // [rsp+148h] [rbp-28h] BYREF
  void *v21; // [rsp+150h] [rbp-20h] BYREF
  void *v22; // [rsp+158h] [rbp-18h] BYREF
  void *v23; // [rsp+160h] [rbp-10h] BYREF
  __int64 v24; // [rsp+168h] [rbp-8h] BYREF
  int v25; // [rsp+188h] [rbp+18h] BYREF
  int v26; // [rsp+190h] [rbp+20h] BYREF
  int v27; // [rsp+198h] [rbp+28h] BYREF

  if ( (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x800000000002LL) )
  {
    v2 = *(_DWORD *)(v0 + 600);
    v19 = &unk_1400D2458;
    v25 = (v2 >> 2) & 1;
    v23 = &unk_1400D2458;
    v26 = (v2 >> 1) & 1;
    v27 = v2 & 1;
    v3 = *(_QWORD *)(v0 + 624) >> 16;
    v4 = *(_QWORD *)(v0 + 616) >> 16;
    v5 = *(_QWORD *)(v0 + 608) >> 16;
    v6 = *(_DWORD *)(v0 + 776);
    v16 = (void *)(v0 + 708);
    v17 = *(void **)(v0 + 384);
    v18 = *(void **)(v0 + 376);
    v7 = *(_DWORD *)(v0 + 196);
    v8 = *(_DWORD *)(v0 + 192);
    v20 = *(void **)(v0 + 360);
    v21 = *(void **)(v0 + 344);
    v22 = *(void **)(v0 + 336);
    v9 = *(_DWORD *)(v0 + 780);
    v10 = *(_DWORD *)(v0 + 700);
    v11 = *(_DWORD *)(v0 + 784);
    v12 = *(_DWORD *)(v0 + 416);
    v13 = *(_DWORD *)(v0 + 704);
    v14 = *(_DWORD *)(v0 + 652);
    v15 = *(_DWORD *)(v0 + 788);
    v24 = v0 + 112;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&unk_1400D2458,
      byte_14014962C,
      (const GUID *)(v0 + 112),
      v1,
      &v24,
      (__int64)&v15,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&v12,
      (__int64)&v11,
      (__int64)&v10,
      (__int64)&v9,
      &v23,
      &v22,
      &v21,
      &v20,
      &v19,
      (__int64)&v8,
      (__int64)&v7,
      &v18,
      &v17,
      &v16,
      (__int64)&v6,
      (__int64)&v5,
      (__int64)&v4,
      (__int64)&v3,
      (__int64)&v2,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v25);
  }
}
