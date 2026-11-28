/*
 * XREFs of ??$InfraFailure@AEA_NAEAJ@StartMenuExperienceTelemetry@@SAXAEA_NAEAJ@Z @ 0x180251DA8
 * Callers:
 *     ?OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x180069C60 (-OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?Instance@StartMenuExperienceLogging@@KAPEAV1@XZ @ 0x1800BA2F0 (-Instance@StartMenuExperienceLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

BOOLEAN __fastcall StartMenuExperienceTelemetry::InfraFailure<bool &,long &>(unsigned __int8 *a1, __int64 a2)
{
  BOOLEAN result; // al
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  int v7; // eax
  int v8; // [rsp+38h] [rbp-9h] BYREF
  BOOL fPending; // [rsp+3Ch] [rbp-5h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-1h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp+7h] BYREF
  int *v12; // [rsp+68h] [rbp+27h]
  int v13; // [rsp+70h] [rbp+2Fh]
  int v14; // [rsp+74h] [rbp+33h]
  __int64 v15; // [rsp+78h] [rbp+37h]
  int v16; // [rsp+80h] [rbp+3Fh]
  int v17; // [rsp+84h] [rbp+43h]

  if ( (`StartMenuExperienceTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `StartMenuExperienceTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`StartMenuExperienceTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`StartMenuExperienceTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_18072F9E8 = (__int64)&BackTelemetry::`vftable';
    Context = &qword_18072F9E8;
    qword_18072F9F0 = *((_QWORD *)StartMenuExperienceLogging::Instance() + 1);
    byte_18072F9F8 = 0;
    dword_18072F9FC = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18072F9E8 + 8))(&qword_18072F9E8);
    InitOnceComplete(&`StartMenuExperienceTelemetry::Instance'::`2'::wrapper, 0, &qword_18072F9E8);
  }
  result = (unsigned __int8)Context;
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    result = TlgKeywordOn(v5, 0x200000000000uLL);
    if ( result )
    {
      v7 = *a1;
      v14 = 0;
      v17 = 0;
      v8 = v7;
      v12 = &v8;
      v13 = 4;
      v15 = a2;
      v16 = 4;
      return TlgWrite(v6, &unk_18061EDCE, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
