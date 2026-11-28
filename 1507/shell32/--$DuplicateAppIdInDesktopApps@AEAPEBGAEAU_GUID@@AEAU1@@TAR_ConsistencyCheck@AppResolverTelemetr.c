/*
 * XREFs of ??$DuplicateAppIdInDesktopApps@AEAPEBGAEAU_GUID@@AEAU1@@TAR_ConsistencyCheck@AppResolverTelemetry@@QEAAXAEAPEBGAEAU_GUID@@1@Z @ 0x1805A8A2C
 * Callers:
 *     sub_1805ADC44 @ 0x1805ADC44 (sub_1805ADC44.c)
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18008AD98 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall AppResolverTelemetry::TAR_ConsistencyCheck::DuplicateAppIdInDesktopApps<unsigned short const * &,_GUID &,_GUID &>(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int128 *a4)
{
  __int64 v4; // rax
  LPCWSTR *v7; // r9
  __int128 v8; // xmm0
  __int128 v9; // xmm0
  __int64 v10; // r11
  TraceLoggingHProvider v11; // r10
  __int128 v13; // [rsp+30h] [rbp-29h] BYREF
  __int128 v14; // [rsp+40h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v16[16]; // [rsp+70h] [rbp+17h] BYREF
  __int128 *v17; // [rsp+80h] [rbp+27h]
  int v18; // [rsp+88h] [rbp+2Fh]
  int v19; // [rsp+8Ch] [rbp+33h]
  __int128 *v20; // [rsp+90h] [rbp+37h]
  int v21; // [rsp+98h] [rbp+3Fh]
  int v22; // [rsp+9Ch] [rbp+43h]

  v4 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(v4 + 40) > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(*(TraceLoggingHProvider *)(v4 + 40), 0x200000000000uLL);
    if ( (_BYTE)v4 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, *v7);
      v8 = *a3;
      v19 = 0;
      v22 = 0;
      v14 = v8;
      v17 = &v14;
      v9 = *a4;
      v18 = 16;
      v20 = &v13;
      v13 = v9;
      v21 = 16;
      LOBYTE(v4) = TlgWrite(
                     v11,
                     &unk_1806570B8,
                     (LPCGUID)(*(_QWORD *)(v10 + 48) + 8LL),
                     0LL,
                     5u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v4;
}
