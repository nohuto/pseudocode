/*
 * XREFs of ?FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180271FD4
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180272F20 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x180071F30 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x180272564 (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     ?_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z @ 0x180276468 (-_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z.c)
 */

void __fastcall OpenWithTelemetry::FindInPCButtonClicked_(
        OpenWithTelemetry *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3)
{
  OpenWithTelemetry *v5; // rcx
  struct OpenWithTelemetry *v6; // rax
  TraceLoggingHProvider v7; // r10
  unsigned __int64 cData; // [rsp+20h] [rbp-E0h]
  int v9; // [rsp+30h] [rbp-D0h]
  int v10; // [rsp+40h] [rbp-C0h] BYREF
  int v11; // [rsp+44h] [rbp-BCh] BYREF
  int v12; // [rsp+48h] [rbp-B8h] BYREF
  int v13; // [rsp+4Ch] [rbp-B4h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v15[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v16[16]; // [rsp+80h] [rbp-80h] BYREF
  const char *v17; // [rsp+90h] [rbp-70h]
  __int64 v18; // [rsp+98h] [rbp-68h]
  const char *v19; // [rsp+A0h] [rbp-60h]
  __int64 v20; // [rsp+A8h] [rbp-58h]
  const char *v21; // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+B8h] [rbp-48h]
  const char *v23; // [rsp+C0h] [rbp-40h]
  __int64 v24; // [rsp+C8h] [rbp-38h]
  int *v25; // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+D8h] [rbp-28h]
  _BYTE v27[16]; // [rsp+E0h] [rbp-20h] BYREF
  const char *v28; // [rsp+F0h] [rbp-10h]
  __int64 v29; // [rsp+F8h] [rbp-8h]
  int *v30; // [rsp+100h] [rbp+0h]
  __int64 v31; // [rsp+108h] [rbp+8h]
  int *v32; // [rsp+110h] [rbp+10h]
  __int64 v33; // [rsp+118h] [rbp+18h]
  int *v34; // [rsp+120h] [rbp+20h]
  __int64 v35; // [rsp+128h] [rbp+28h]
  const char *v36; // [rsp+130h] [rbp+30h]
  __int64 v37; // [rsp+138h] [rbp+38h]
  CHAR v38[48]; // [rsp+140h] [rbp+40h] BYREF
  CHAR psz[272]; // [rsp+170h] [rbp+70h] BYREF

  memset_0(psz, 0, 0x104uLL);
  memset_0(v38, 0, 0x27uLL);
  if ( OpenWithTelemetry::_GeneratePageContextStrings(v5, a2, a3, psz, cData, v38, v9) )
  {
    v6 = OpenWithTelemetry::Instance();
    if ( **((_DWORD **)v6 + 1) > 5u )
    {
      if ( TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x400000000000uLL) )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v15, "OpenWithDialog");
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v16, psz);
        v18 = 1LL;
        v17 = byte_1805E00CA;
        v25 = &v11;
        v19 = byte_1805E00CA;
        v20 = 1LL;
        v21 = byte_1805E00CA;
        v22 = 1LL;
        v23 = byte_1805E00CA;
        v24 = 1LL;
        v11 = 0;
        v26 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v27, v38);
        v28 = byte_1805E00CA;
        v30 = &v12;
        v10 = 0;
        v32 = &v13;
        v34 = &v10;
        v29 = 1LL;
        v12 = 0;
        v31 = 4LL;
        v13 = 0;
        v33 = 4LL;
        v35 = 4LL;
        v36 = byte_1805E00CA;
        v37 = 1LL;
        TlgWrite(v7, &unk_18062236D, 0LL, 0LL, 0xFu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
