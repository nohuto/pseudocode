/*
 * XREFs of ?IsConsentLevelEverything@CWERLoggerPhone@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800BCD80
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x1800142FC (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

bool __fastcall Microsoft::Diagnostics::CWERLoggerPhone::IsConsentLevelEverything(
        Microsoft::Diagnostics::CWERLoggerPhone *this)
{
  const struct _TlgProvider_t *v1; // rcx
  const GUID *v2; // r8
  const GUID *v3; // r9
  bool v5; // [rsp+30h] [rbp-9h] BYREF
  unsigned int v6[3]; // [rsp+34h] [rbp-5h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp+7h] BYREF
  const char *v8; // [rsp+60h] [rbp+27h]
  int v9; // [rsp+68h] [rbp+2Fh]
  int v10; // [rsp+6Ch] [rbp+33h]
  bool *v11; // [rsp+70h] [rbp+37h]
  int v12; // [rsp+78h] [rbp+3Fh]
  int v13; // [rsp+7Ch] [rbp+43h]

  v5 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
              L"SOFTWARE\\Microsoft\\SQMClient\\Windows",
              L"CEIPEnable",
              v6) >= 0 )
    v5 = v6[0] != 0;
  if ( (unsigned int)dword_180143610 > 4
    && (qword_180143620 & 0x10000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
  {
    v10 = 0;
    v13 = 0;
    v8 = "Phone";
    v11 = &v5;
    v9 = 6;
    v12 = 1;
    TlgWrite(v1, &unk_18011338A, v2, v3, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v5;
}
