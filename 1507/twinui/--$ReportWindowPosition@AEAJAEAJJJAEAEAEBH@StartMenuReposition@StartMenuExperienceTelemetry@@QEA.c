/*
 * XREFs of ??$ReportWindowPosition@AEAJAEAJJJAEAEAEBH@StartMenuReposition@StartMenuExperienceTelemetry@@QEAAXAEAJ0$$QEAJ1AEAEAEBH@Z @ 0x18005EA1C
 * Callers:
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x1800697D4 (-PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall StartMenuExperienceTelemetry::StartMenuReposition::ReportWindowPosition<long &,long &,long,long,unsigned char &,int const &>(
        __int64 a1,
        int *a2,
        int *a3,
        __int64 a4,
        int *a5,
        unsigned __int8 *a6,
        __int64 a7)
{
  __int64 v7; // r11
  int *v10; // r9
  const struct _TlgProvider_t *v11; // r10
  __int64 v12; // r11
  int v13; // ecx
  int v14; // ecx
  int v15; // [rsp+30h] [rbp-71h] BYREF
  int v16; // [rsp+34h] [rbp-6Dh] BYREF
  int v17; // [rsp+38h] [rbp-69h] BYREF
  int v18; // [rsp+3Ch] [rbp-65h] BYREF
  int v19; // [rsp+40h] [rbp-61h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-51h] BYREF
  int *v21; // [rsp+70h] [rbp-31h]
  __int64 v22; // [rsp+78h] [rbp-29h]
  int *v23; // [rsp+80h] [rbp-21h]
  __int64 v24; // [rsp+88h] [rbp-19h]
  int *v25; // [rsp+90h] [rbp-11h]
  __int64 v26; // [rsp+98h] [rbp-9h]
  int *v27; // [rsp+A0h] [rbp-1h]
  __int64 v28; // [rsp+A8h] [rbp+7h]
  int *v29; // [rsp+B0h] [rbp+Fh]
  __int64 v30; // [rsp+B8h] [rbp+17h]
  __int64 v31; // [rsp+C0h] [rbp+1Fh]
  __int64 v32; // [rsp+C8h] [rbp+27h]

  v7 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(v7 + 40) > 5u )
  {
    if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v7 + 40), 0x200000000000uLL) )
    {
      v19 = *a2;
      v21 = &v19;
      v17 = *a3;
      v23 = &v17;
      v15 = *v10;
      v25 = &v15;
      v22 = 4LL;
      v24 = 4LL;
      v26 = 4LL;
      v13 = *a5;
      v27 = &v16;
      v16 = v13;
      v28 = 4LL;
      v30 = 4LL;
      v14 = *a6;
      v29 = &v18;
      v31 = a7;
      v18 = v14;
      v32 = 4LL;
      TlgWrite(v11, &unk_18061ED7C, (LPCGUID)(v12 + 8), 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
