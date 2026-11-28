/*
 * XREFs of SetLocaleInfoW @ 0x18009FA10
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 *     GetModuleFileNameW @ 0x180057970 (GetModuleFileNameW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     CheckGroupPolicyEnabled @ 0x18009D0E0 (CheckGroupPolicyEnabled.c)
 *     NlsGetEtwStringByteSize @ 0x18009E4A8 (NlsGetEtwStringByteSize.c)
 *     SetLocaleInfoHelper @ 0x18009EF3C (SetLocaleInfoHelper.c)
 *     NlsEventDataDescCreate @ 0x1800A5FE0 (NlsEventDataDescCreate.c)
 *     NlsWriteEtwEvent @ 0x1800A6150 (NlsWriteEtwEvent.c)
 */

BOOL __stdcall SetLocaleInfoW(LCID Locale, LCTYPE LCType, LPCWSTR lpLCData)
{
  int *v4; // rsi
  DWORD v5; // ecx
  __int64 v6; // rdx
  int UniqueProcess; // ecx
  int EtwStringByteSize; // eax
  int v9; // eax
  LCTYPE Buffer; // [rsp+30h] [rbp-D0h] BYREF
  int v12; // [rsp+38h] [rbp-C8h] BYREF
  ULONGLONG RegHandle; // [rsp+40h] [rbp-C0h] BYREF
  LCID v14; // [rsp+48h] [rbp-B8h] BYREF
  int *v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+58h] [rbp-A8h]
  int v17; // [rsp+5Ch] [rbp-A4h]
  WCHAR *v18; // [rsp+60h] [rbp-A0h] BYREF
  int v19; // [rsp+68h] [rbp-98h]
  int v20; // [rsp+6Ch] [rbp-94h]
  int *v21; // [rsp+70h] [rbp-90h]
  int v22; // [rsp+78h] [rbp-88h]
  int v23; // [rsp+7Ch] [rbp-84h]
  LCTYPE *p_Buffer; // [rsp+80h] [rbp-80h]
  int v25; // [rsp+88h] [rbp-78h]
  int v26; // [rsp+8Ch] [rbp-74h]
  LPCWSTR v27; // [rsp+90h] [rbp-70h]
  int v28; // [rsp+98h] [rbp-68h]
  int v29; // [rsp+9Ch] [rbp-64h]
  WCHAR Filename[512]; // [rsp+A0h] [rbp-60h] BYREF

  RegHandle = 0LL;
  v14 = Locale;
  Buffer = LCType;
  v4 = NlsValidateLocale((int *)&v14, 0);
  if ( !v4 || !lpLCData )
  {
    v5 = 87;
    goto LABEL_13;
  }
  if ( (unsigned int)CheckGroupPolicyEnabled(L"PreventUserOverrides", 1) )
  {
    NlsEventDataDescCreate(&v15, 1LL, &v12, 4LL);
    NlsEventDataDescCreate(&v18, 0LL, Filename, 1024LL);
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_POLICY_NO_USER_OVERRIDE, 2LL, &v15);
    v5 = 1260;
LABEL_13:
    SetLastError_0(v5);
    return 0;
  }
  v6 = Buffer;
  Buffer &= ~0x40000000u;
  LODWORD(v6) = Buffer;
  if ( !(unsigned int)SetLocaleInfoHelper((__int64)v4, v6, (__int16 *)lpLCData) )
    return 0;
  if ( !EtwEventRegister(&NLS_ETW_PROVIDER, 0LL, 0LL, &RegHandle)
    && EtwEventEnabled(RegHandle, &NLS_ETW_EVENT_SET_LOCALE_INFO) )
  {
    if ( GetModuleFileNameW(0LL, Filename, 0x200u) )
    {
      UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
      v17 = 0;
      v15 = &v12;
      v12 = UniqueProcess;
      v18 = Filename;
      v16 = 4;
      EtwStringByteSize = NlsGetEtwStringByteSize((__int64)Filename);
      v20 = 0;
      v23 = 0;
      v26 = 0;
      v19 = EtwStringByteSize;
      p_Buffer = &Buffer;
      v21 = v4;
      v22 = 4;
      v25 = 4;
      v27 = lpLCData;
      v9 = NlsGetEtwStringByteSize((__int64)lpLCData);
      v29 = 0;
      v28 = v9;
      NlsWriteEtwEvent(RegHandle, &NLS_ETW_EVENT_SET_LOCALE_INFO, 5LL, &v15);
    }
    EtwEventUnregister(RegHandle);
  }
  RtlPublishWnfStateData(WNF_NLS_LOCALE_INFO_CHANGED, 0LL, &Buffer, 4u, 0LL);
  return 1;
}
