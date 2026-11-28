/*
 * XREFs of ?GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z @ 0x1805449E8
 * Callers:
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x180544740 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall GetPCSettingsFormatString(int a1, int a2)
{
  const WCHAR *result; // rax
  unsigned __int64 i; // r8

  result = &pszStr1;
  for ( i = 0LL; i < 0x60; i += 16LL )
  {
    if ( *result )
      break;
    if ( *(_DWORD *)((char *)&unk_1806AB140 + i) == a1 && *(_DWORD *)((char *)&unk_1806AB140 + i + 4) == a2 )
      result = *(const WCHAR **)((char *)&unk_1806AB140 + i + 8);
  }
  return result;
}
