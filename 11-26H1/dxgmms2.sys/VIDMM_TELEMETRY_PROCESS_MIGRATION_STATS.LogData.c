/*
 * XREFs of ?LogData@VIDMM_TELEMETRY_PROCESS_MIGRATION_STATS@@QEAAXPEAVDXGPROCESS@@PEAVDXGADAPTER@@@Z
 * Callers:
 *     ??1VIDMM_PROCESS_ADAPTER_INFO@@QEAA@XZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U?$_tlgWrapperByVal@$03@@U5@U_tlgWrapperPtrSize@@U6@U6@U6@U6@U6@U6@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@AEBU?$_tlgWrapperByVal@$03@@7AEBU_tlgWrapperPtrSize@@888888@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

void __fastcall VIDMM_TELEMETRY_PROCESS_MIGRATION_STATS::LogData(
        VIDMM_TELEMETRY_PROCESS_MIGRATION_STATS *this,
        struct DXGPROCESS *a2,
        struct DXGADAPTER *a3)
{
  __int64 v5; // rbx
  _QWORD *v6; // r10
  signed __int64 v7; // r8
  unsigned __int64 v8; // rax
  __int64 v9; // r8
  int *v10; // r9
  __int64 v11; // rax
  __int128 v12; // xmm0
  __int16 v13[2]; // [rsp+98h] [rbp-80h] BYREF
  int v14; // [rsp+9Ch] [rbp-7Ch] BYREF
  int v15; // [rsp+A0h] [rbp-78h] BYREF
  unsigned __int16 *v16; // [rsp+A8h] [rbp-70h] BYREF
  __int128 *v17; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v18; // [rsp+B8h] [rbp-60h] BYREF
  _BYTE *v19; // [rsp+C0h] [rbp-58h] BYREF
  int v20; // [rsp+C8h] [rbp-50h]
  _BYTE *v21; // [rsp+D0h] [rbp-48h] BYREF
  int v22; // [rsp+D8h] [rbp-40h]
  _DWORD *v23; // [rsp+E0h] [rbp-38h] BYREF
  int v24; // [rsp+E8h] [rbp-30h]
  _DWORD *v25; // [rsp+F0h] [rbp-28h] BYREF
  int v26; // [rsp+F8h] [rbp-20h]
  _DWORD *v27; // [rsp+100h] [rbp-18h] BYREF
  int v28; // [rsp+108h] [rbp-10h]
  _DWORD *v29; // [rsp+110h] [rbp-8h] BYREF
  int v30; // [rsp+118h] [rbp+0h]
  _DWORD *v31; // [rsp+120h] [rbp+8h] BYREF
  int v32; // [rsp+128h] [rbp+10h]
  __int128 v33; // [rsp+130h] [rbp+18h] BYREF
  _BYTE v34[176]; // [rsp+148h] [rbp+30h] BYREF
  _BYTE v35[176]; // [rsp+1F8h] [rbp+E0h] BYREF

  if ( *((_BYTE *)this + 976) )
  {
    v5 = 22LL;
    v6 = (_QWORD *)((char *)this + 272);
    v7 = v34 - (_BYTE *)this;
    do
    {
      *(_QWORD *)((char *)v6 + v35 - (_BYTE *)this - 272) = (unsigned __int64)(10000000LL * *(v6 - 22))
                                                          / VIDMM_GLOBAL::_QpcFrequency.QuadPart;
      v8 = 10000000LL * *v6++;
      *(_QWORD *)((char *)v6 + v7 - 280) = v8 / VIDMM_GLOBAL::_QpcFrequency.QuadPart;
      --v5;
    }
    while ( v5 );
    if ( (unsigned int)dword_14008C048 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_14008C048, 0x400000000008LL, v7, this) )
      {
        v19 = v34;
        v20 = 176;
        v21 = v35;
        v23 = v10 + 222;
        v25 = v10 + 200;
        v27 = v10 + 156;
        v29 = v10 + 112;
        v31 = v10 + 2;
        v14 = v10[1];
        v15 = *v10;
        v16 = (unsigned __int16 *)*((_QWORD *)a3 + 255);
        v11 = *((_QWORD *)a2 + 8);
        v22 = 176;
        v28 = 176;
        v30 = 176;
        v12 = *(_OWORD *)(v11 + 144);
        v24 = 88;
        v17 = &v33;
        v26 = 88;
        v32 = 88;
        v33 = v12;
        v13[0] = 1;
        v18 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByRef<16>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
          88LL,
          byte_14007E74A,
          v9,
          (__int64)v10,
          (__int64)&v18,
          (__int64)v13,
          (__int64 *)&v17,
          &v16,
          (__int64)&v15,
          (__int64)&v14,
          (__int64 *)&v31,
          (__int64 *)&v29,
          (__int64 *)&v27,
          (__int64 *)&v25,
          (__int64 *)&v23,
          (__int64 *)&v21,
          (__int64 *)&v19);
      }
    }
  }
}
