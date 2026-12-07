/*
 * XREFs of BiDeleteRegistryValue
 * Callers:
 *     BiMarkTreatAsSystemStore
 *     BiSetFirmwareModified
 * Callees:
 *     BiOpenKey
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwDeleteValueKey
 */

__int64 __fastcall BiDeleteRegistryValue(__int64 a1, const WCHAR *a2, void *a3)
{
  HANDLE v4; // rsi
  int v5; // edi
  UNICODE_STRING ValueName; // [rsp+20h] [rbp-18h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp+18h] BYREF

  KeyHandle = a3;
  ValueName = 0LL;
  RtlInitUnicodeString(&ValueName, a2);
  v4 = (HANDLE)(a1 & 0xFFFFFFFFFFFFFFFDuLL);
  KeyHandle = 0LL;
  v5 = BiOpenKey((unsigned __int64)v4, L"Description", 0x2001Fu, &KeyHandle);
  if ( v5 >= 0 )
  {
    v5 = ZwDeleteValueKey(KeyHandle, &ValueName);
  }
  if ( KeyHandle != v4 && KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v5;
}
