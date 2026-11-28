/*
 * XREFs of Internal_EnumLanguageGroupLocales @ 0x1800A03C0
 * Callers:
 *     EnumLanguageGroupLocalesW @ 0x1800A0300 (EnumLanguageGroupLocalesW.c)
 * Callees:
 *     OpenLocaleKey @ 0x18000DC74 (OpenLocaleKey.c)
 *     OpenAltSortsKey @ 0x18000DCD8 (OpenAltSortsKey.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     SetupSystemLocaleHashNode @ 0x180051D40 (SetupSystemLocaleHashNode.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 *     IsValidLanguageGroup @ 0x18009E150 (IsValidLanguageGroup.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800A0940 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall Internal_EnumLanguageGroupLocales(
        unsigned int (__fastcall *a1)(_QWORD, _QWORD, WCHAR *, __int64),
        LGRPID a2,
        int a3,
        __int64 a4,
        int a5)
{
  ULONG v5; // r12d
  int v10; // esi
  DWORD v11; // ecx
  HANDLE v12; // r15
  NTSTATUS v13; // eax
  ULONG ResultLength; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v16; // [rsp+54h] [rbp-ACh] BYREF
  ULONG Value; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SourceString[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+90h] [rbp-70h] BYREF
  int v21; // [rsp+94h] [rbp-6Ch]
  int v22; // [rsp+98h] [rbp-68h]
  unsigned int v23; // [rsp+9Ch] [rbp-64h]
  int v24; // [rsp+A0h] [rbp-60h]
  WCHAR v25; // [rsp+A4h] [rbp-5Ch]
  WCHAR v26; // [rsp+A6h] [rbp-5Ah]
  WCHAR v27; // [rsp+A8h] [rbp-58h]
  WCHAR v28; // [rsp+AAh] [rbp-56h]
  WCHAR v29; // [rsp+ACh] [rbp-54h]
  WCHAR v30; // [rsp+AEh] [rbp-52h]
  WCHAR v31; // [rsp+B0h] [rbp-50h]
  WCHAR v32; // [rsp+B2h] [rbp-4Eh]

  v5 = 0;
  if ( a1 && (v10 = 2, IsValidLanguageGroup(a2, 2u)) )
  {
    if ( a3 )
    {
      v11 = 1004;
    }
    else
    {
      if ( !gpSysLocHashN )
        SetupSystemLocaleHashNode(0);
      if ( !(unsigned int)OpenLocaleKey() || !(unsigned int)OpenAltSortsKey() )
        return 0LL;
      v12 = hLocaleKey;
      while ( 1 )
      {
        memset_0(KeyValueInformation, 0, 0x214uLL);
        v13 = NtEnumerateValueKey(v12, 0, KeyValueFullInformation, KeyValueInformation, 0x214u, &ResultLength);
        if ( v13 != -2147483622 )
          break;
LABEL_24:
        v12 = hAltSortsKey;
        --v10;
        v5 = 0;
        if ( v10 <= 0 )
          return 1LL;
      }
      while ( v13 >= 0 )
      {
        if ( v24 == 16
          && ((unsigned __int16)(v25 - 48) <= 9u || (unsigned __int16)((v25 | 0x20) - 97) <= 5u)
          && v21 == 1
          && v23 > 2 )
        {
          RtlInitUnicodeString(&DestinationString, (PCWSTR)&KeyValueInformation[v22]);
          if ( RtlUnicodeStringToInteger(&DestinationString, 0x10u, &Value) >= 0 && Value == a2 )
          {
            SourceString[0] = v25;
            SourceString[1] = v26;
            SourceString[2] = v27;
            SourceString[3] = v28;
            SourceString[4] = v29;
            SourceString[5] = v30;
            SourceString[6] = v31;
            SourceString[7] = v32;
            SourceString[8] = 0;
            RtlInitUnicodeString(&DestinationString, SourceString);
            if ( RtlUnicodeStringToInteger(&DestinationString, 0x10u, &v16) < 0 )
              break;
            if ( v16 != 4096 )
            {
              if ( a5 )
              {
                if ( a1(a2, v16, SourceString, a4) != 1 )
                  goto LABEL_24;
              }
              else if ( (unsigned int)NlsDispatchAnsiEnumProc(
                                        *(_DWORD *)gpSysLocHashN,
                                        (_DWORD)a1,
                                        0,
                                        (unsigned int)SourceString,
                                        0LL,
                                        a2,
                                        v16,
                                        a4,
                                        2) != 1 )
              {
                goto LABEL_24;
              }
            }
          }
        }
        ++v5;
        memset_0(KeyValueInformation, 0, 0x214uLL);
        v13 = NtEnumerateValueKey(v12, v5, KeyValueFullInformation, KeyValueInformation, 0x214u, &ResultLength);
        if ( v13 == -2147483622 )
          goto LABEL_24;
      }
      v11 = 1009;
    }
  }
  else
  {
    v11 = 87;
  }
  SetLastError_0(v11);
  return 0LL;
}
