/*
 * XREFs of TraceLoggingIntegerOverflow @ 0x1C001164C
 * Callers:
 *     AllocDeviceResources @ 0x1C001F6A4 (AllocDeviceResources.c)
 * Callees:
 *     _TlgWrite @ 0x1C0004558 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00045F8 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1C0004628 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C0007760 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingIntegerOverflow(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  __int64 v2; // rcx
  int v3; // r9d
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  __int16 v6; // [rsp+30h] [rbp-79h] BYREF
  __int16 v7; // [rsp+34h] [rbp-75h] BYREF
  int v8; // [rsp+38h] [rbp-71h] BYREF
  int v9; // [rsp+3Ch] [rbp-6Dh] BYREF
  int v10; // [rsp+40h] [rbp-69h] BYREF
  _BYTE hProvider[68]; // [rsp+44h] [rbp-65h] BYREF
  __int64 v12; // [rsp+88h] [rbp-21h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+90h] [rbp-19h] BYREF
  _BYTE *v14; // [rsp+A0h] [rbp-9h]
  __int64 v15; // [rsp+A8h] [rbp-1h]
  int *v16; // [rsp+B0h] [rbp+7h]
  __int64 v17; // [rsp+B8h] [rbp+Fh]
  int *v18; // [rsp+C0h] [rbp+17h]
  __int64 v19; // [rsp+C8h] [rbp+1Fh]
  int *v20; // [rsp+D0h] [rbp+27h]
  __int64 v21; // [rsp+D8h] [rbp+2Fh]

  if ( (unsigned int)dword_1C0019010 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v2 )
      v6 = *(_WORD *)(v2 + 32);
    else
      v6 = 0;
    if ( v2 )
      v7 = *(_WORD *)(v2 + 34);
    else
      v7 = 0;
    *(_DWORD *)hProvider = 110;
    *(_QWORD *)&hProvider[44] = &v6;
    v8 = v3;
    *(_QWORD *)&hProvider[60] = &v7;
    v9 = 312;
    v10 = 0;
    *(_QWORD *)&hProvider[52] = 2LL;
    v12 = 2LL;
    TlgCreateSz(&pDesc, "drivers\\input\\hid\\hidcore\\hidclass\\device.c");
    v15 = 4LL;
    v16 = &v8;
    v14 = hProvider;
    v18 = &v9;
    v20 = &v10;
    v17 = 4LL;
    v19 = 4LL;
    v21 = 4LL;
    TlgWrite((TraceLoggingHProvider)hProvider, &unk_1C0015AEC, v4, v5, 9u, (EVENT_DATA_DESCRIPTOR *)&hProvider[12]);
  }
}
