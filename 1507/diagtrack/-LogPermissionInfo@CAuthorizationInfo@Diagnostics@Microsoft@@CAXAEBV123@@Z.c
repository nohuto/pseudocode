/*
 * XREFs of ?LogPermissionInfo@CAuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x18002AD5C
 * Callers:
 *     ?PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18002AAE4 (-PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CAuthorizationInfo::LogPermissionInfo(
        const struct Microsoft::Diagnostics::CAuthorizationInfo *a1,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  unsigned int v4; // ecx
  bool v5; // al
  const struct _TlgProvider_t *v6; // rcx
  bool v7; // [rsp+30h] [rbp-79h] BYREF
  bool v8; // [rsp+31h] [rbp-78h] BYREF
  bool v9; // [rsp+32h] [rbp-77h] BYREF
  bool v10; // [rsp+33h] [rbp-76h] BYREF
  bool v11; // [rsp+34h] [rbp-75h] BYREF
  bool v12; // [rsp+35h] [rbp-74h] BYREF
  bool v13; // [rsp+36h] [rbp-73h] BYREF
  char v14; // [rsp+37h] [rbp-72h] BYREF
  char v15; // [rsp+38h] [rbp-71h] BYREF
  char pData[32]; // [rsp+40h] [rbp-69h] BYREF
  char *v17; // [rsp+60h] [rbp-49h]
  __int64 v18; // [rsp+68h] [rbp-41h]
  bool *v19; // [rsp+70h] [rbp-39h]
  __int64 v20; // [rsp+78h] [rbp-31h]
  bool *v21; // [rsp+80h] [rbp-29h]
  __int64 v22; // [rsp+88h] [rbp-21h]
  bool *v23; // [rsp+90h] [rbp-19h]
  __int64 v24; // [rsp+98h] [rbp-11h]
  bool *v25; // [rsp+A0h] [rbp-9h]
  __int64 v26; // [rsp+A8h] [rbp-1h]
  bool *v27; // [rsp+B0h] [rbp+7h]
  __int64 v28; // [rsp+B8h] [rbp+Fh]
  bool *v29; // [rsp+C0h] [rbp+17h]
  __int64 v30; // [rsp+C8h] [rbp+1Fh]
  bool *v31; // [rsp+D0h] [rbp+27h]
  __int64 v32; // [rsp+D8h] [rbp+2Fh]
  char *v33; // [rsp+E0h] [rbp+37h]
  __int64 v34; // [rsp+E8h] [rbp+3Fh]

  if ( (unsigned int)dword_180143610 > 3
    && (qword_180143620 & 0x10000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
  {
    v4 = *(_DWORD *)a1;
    v15 = v4 & 1;
    v17 = &v15;
    v18 = 1LL;
    v9 = (v4 & 2) != 0;
    v19 = &v9;
    v20 = 1LL;
    v13 = (v4 & 4) != 0;
    v21 = &v13;
    v22 = 1LL;
    v11 = (v4 & 8) != 0;
    v23 = &v11;
    v24 = 1LL;
    v7 = (v4 & 0x10) != 0;
    v25 = &v7;
    v26 = 1LL;
    v8 = (v4 & 0x20) != 0;
    v27 = &v8;
    v28 = 1LL;
    v10 = (v4 & 0x40) != 0;
    v29 = &v10;
    v5 = (v4 & 0x80) != 0;
    v6 = (const struct _TlgProvider_t *)(v4 >> 8);
    v12 = v5;
    LOBYTE(v6) = (unsigned __int8)v6 & 1;
    v30 = 1LL;
    v31 = &v12;
    v33 = &v14;
    v32 = 1LL;
    v14 = (char)v6;
    v34 = 1LL;
    TlgWrite(v6, &unk_180110EE6, (LPCGUID)1, a4, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
