/*
 * XREFs of ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x180596CCC
 * Callers:
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1800BA49C (-IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     ??$GetConditionOperationResult@M@DeviceCapabilitiesW@Internal@Windows@@YA_NMMW4tagCONDITION_OPERATION@@@Z @ 0x180596A84 (--$GetConditionOperationResult@M@DeviceCapabilitiesW@Internal@Windows@@YA_NMMW4tagCONDITION_OPER.c)
 *     ?IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_OPERATION@@@Z @ 0x180596C68 (-IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_.c)
 */

char __fastcall Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(
        Windows::Internal::DeviceCapabilitiesW *a1,
        float a2,
        const WCHAR *a3)
{
  char v3; // bl
  __int64 v4; // rsi
  char *i; // rdi
  float v6; // xmm6_4
  char ConditionOperation; // al
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v3 = 1;
  if ( (dword_18071A8E0 & 1) == 0 )
  {
    dword_18071A6D4 = LODWORD(FLOAT_9_9899998);
    qword_18071A6F8 = 0LL;
    dword_18071A8E0 |= 1u;
    dword_18071A6EC = LODWORD(FLOAT_8_5);
    qword_18071A6E0 = (__int64)L"SmallScreenEnhancements";
    dword_18071A6D8 = 5;
    byte_18071A6DC = 1;
    dword_18071A6E8 = 1;
    dword_18071A6F0 = 5;
    byte_18071A6F4 = 0;
  }
  v4 = 0LL;
  for ( i = (char *)&unk_18071A6D0; *(_DWORD *)i != (_DWORD)a1; i += 24 )
  {
    v4 = (unsigned int)(v4 + 1);
    if ( (unsigned int)v4 >= 2 )
      return 0;
  }
  v6 = *((float *)i + 1);
  if ( i[12]
    && (a3 = (const WCHAR *)*((_QWORD *)i + 2)) != 0LL
    && !byte_18071A6C8[v4]
    && SHRegGetDWORDW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceCapabilities", a3, &v9) >= 0
    && v9 )
  {
    ConditionOperation = Windows::Internal::DeviceCapabilitiesW::GetConditionOperationResult<float>(
                           (float)v9 / 1000.0,
                           v6,
                           *((_DWORD *)i + 2));
  }
  else
  {
    byte_18071A6C8[v4] = 1;
    ConditionOperation = Windows::Internal::DeviceCapabilitiesW::IsScreenPresentMatchingSizeCondition(
                           a1,
                           a2,
                           (enum tagCONDITION_OPERATION)a3);
  }
  if ( !ConditionOperation )
    return 0;
  return v3;
}
