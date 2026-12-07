/*
 * XREFs of ?VidSchiProcessExitTelemetry@@YAXPEAU_VIDSCH_PROCESS@@@Z
 * Callers:
 *     VidSchTerminateProcess
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U?$_tlgWrapSz@D@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@AEBU?$_tlgWrapSz@D@@3333AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

void __fastcall VidSchiProcessExitTelemetry(struct _VIDSCH_PROCESS *a1, __int64 a2, __int64 a3)
{
  __m128i v3; // xmm2
  __int128 v4; // xmm1
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int16 *v9; // r10
  __int64 v10; // r11
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int16 *v14; // r10
  __int64 v15; // r11
  int v16; // [rsp+70h] [rbp-90h] BYREF
  __int64 v17; // [rsp+78h] [rbp-88h] BYREF
  __int64 v18; // [rsp+80h] [rbp-80h] BYREF
  PVOID *v19; // [rsp+88h] [rbp-78h] BYREF
  __int64 v20; // [rsp+90h] [rbp-70h] BYREF
  __int64 v21; // [rsp+98h] [rbp-68h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-60h] BYREF
  PVOID *v23; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v24; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v25; // [rsp+B8h] [rbp-48h] BYREF
  __m128i v26; // [rsp+C0h] [rbp-40h]
  __int128 v27; // [rsp+D0h] [rbp-30h]
  __int128 v28; // [rsp+E0h] [rbp-20h]
  PVOID P[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v30; // [rsp+100h] [rbp+0h] BYREF

  v3 = *((__m128i *)a1 + 177);
  v4 = *((_OWORD *)a1 + 179);
  v27 = *((_OWORD *)a1 + 178);
  *(_OWORD *)P = *((_OWORD *)a1 + 180);
  v26 = v3;
  v28 = v4;
  if ( (unsigned __int8)_mm_cvtsi128_si32(v3) )
  {
    v5 = *((_QWORD *)a1 + 2);
    v30 = 0LL;
    v30 = *(_OWORD *)(v5 + 144);
    if ( (unsigned __int64)v27 <= (unsigned __int64)v28 )
    {
      if ( (unsigned int)dword_14008C048 > 5 && tlgKeywordOn((__int64)&dword_14008C048, 0x400000000010LL, a3, a1) )
      {
        v16 = 1;
        v25 = (__int64)&v30;
        v22 = v26.m128i_i64[1];
        v21 = *((_QWORD *)&v27 + 1);
        v20 = *(_QWORD *)(v13 + 2648);
        v19 = P;
        v18 = *((_QWORD *)&v28 + 1);
        v24 = v15;
        v23 = (PVOID *)v14;
        v17 = 0x2000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
          v11,
          byte_14007F42A,
          v12,
          v13,
          (__int64)&v17,
          (__int64)&v18,
          (unsigned __int16 **)&v19,
          (void **)&v20,
          (__int64)&v21,
          (__int64)&v22,
          (__int64)&v23,
          (__int64)&v24,
          (__int64)&v16,
          &v25);
      }
    }
    else if ( (unsigned int)dword_14008C048 > 5 && tlgKeywordOn((__int64)&dword_14008C048, 0x400000000010LL, a3, a1) )
    {
      v16 = 1;
      v17 = (__int64)&v30;
      v20 = v26.m128i_i64[1];
      v21 = *((_QWORD *)&v27 + 1);
      v22 = *(_QWORD *)(v8 + 2648);
      v23 = P;
      v24 = *((_QWORD *)&v28 + 1);
      v18 = v10;
      v19 = (PVOID *)v9;
      v25 = 0x2000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
        v6,
        byte_14007F508,
        v7,
        v8,
        (__int64)&v25,
        (__int64)&v24,
        (unsigned __int16 **)&v23,
        (void **)&v22,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v16,
        &v17);
    }
  }
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 0);
  }
}
