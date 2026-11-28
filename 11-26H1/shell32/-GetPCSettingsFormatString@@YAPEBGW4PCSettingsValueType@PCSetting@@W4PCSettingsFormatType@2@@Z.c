/*
 * XREFs of ?GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z @ 0x18058EE18
 * Callers:
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x18058EB38 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall GetPCSettingsFormatString(__int64 a1, int a2)
{
  const WCHAR *v2; // r8
  unsigned __int64 i; // rcx

  v2 = &pszStart;
  for ( i = 0LL; i < 6; ++i )
  {
    if ( *v2 )
      break;
    if ( !*((_DWORD *)&unk_180628810 + 4 * i) && *((_DWORD *)&unk_180628810 + 4 * i + 1) == a2 )
      v2 = (const WCHAR *)*((_QWORD *)&unk_180628810 + 2 * i + 1);
  }
  return v2;
}
