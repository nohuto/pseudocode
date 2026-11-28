/*
 * XREFs of KSetIsUnlockSettingEnabled @ 0x1800B87B4
 * Callers:
 *     SetIsDeveloperModeEnabled @ 0x1800B8720 (SetIsDeveloperModeEnabled.c)
 *     SetIsSideloadingEnabled @ 0x1800B8770 (SetIsSideloadingEnabled.c)
 * Callees:
 *     KGetUnlockSetting @ 0x18006D0B8 (KGetUnlockSetting.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180097D48 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180097D84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180097DB0 (_TlgWrite.c)
 *     KSetUnlockSetting @ 0x1800B8930 (KSetUnlockSetting.c)
 */

__int64 __fastcall KSetIsUnlockSettingEnabled(_UNICODE_STRING *a1, char a2)
{
  BOOL v4; // r14d
  int v5; // eax
  const struct _TlgProvider_t *v6; // rcx
  unsigned int v7; // esi
  unsigned int v8; // ebx
  signed int v9; // eax
  const WCHAR *Buffer; // rdx
  int v11; // r10d
  _BYTE v13[4]; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v14; // [rsp+3Ch] [rbp-55h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-51h] BYREF
  int v16; // [rsp+48h] [rbp-49h] BYREF
  const wchar_t *v17; // [rsp+50h] [rbp-41h]
  _UNICODE_STRING v18; // [rsp+58h] [rbp-39h] BYREF
  char pData[32]; // [rsp+68h] [rbp-29h] BYREF
  unsigned int *v20; // [rsp+88h] [rbp-9h]
  int v21; // [rsp+90h] [rbp-1h]
  int v22; // [rsp+94h] [rbp+3h]
  char v23[16]; // [rsp+98h] [rbp+7h] BYREF
  _BYTE *v24; // [rsp+A8h] [rbp+17h]
  int v25; // [rsp+B0h] [rbp+1Fh]
  int v26; // [rsp+B4h] [rbp+23h]
  unsigned int *v27; // [rsp+B8h] [rbp+27h]
  int v28; // [rsp+C0h] [rbp+2Fh]
  int v29; // [rsp+C4h] [rbp+33h]

  v16 = 9830548;
  v17 = L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock";
  *(_DWORD *)&v18.Length = 7733364;
  v14 = 0xFFFF;
  v18.Buffer = L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx";
  v4 = a2 != 0;
  v5 = KGetUnlockSetting(&v18, a1, &v14);
  v7 = v14;
  v8 = v5;
  if ( v5 >= 0 )
  {
    if ( v14 == 0xFFFF )
      v8 = KSetUnlockSetting(&v16, a1, v4);
    else
      v8 = -1073281812;
  }
  if ( (unsigned int)dword_1801B5220 > 5 && TlgKeywordOn(v6, 0x200000000000uLL) )
  {
    v9 = RtlNtStatusToDosError(v8);
    if ( v9 > 0 )
      v9 = (unsigned __int16)v9 | 0x80070000;
    Buffer = a1->Buffer;
    v22 = 0;
    v14 = v9;
    v20 = &v14;
    v13[0] = a2;
    v15 = v7;
    v21 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, Buffer);
    v26 = 0;
    v29 = 0;
    v27 = &v15;
    v24 = v13;
    v25 = 1;
    v28 = v11;
    TlgWrite((TraceLoggingHProvider)v13, &unk_18018CFB8, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v8;
}
