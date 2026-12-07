/*
 * XREFs of BiSetRegistryValue
 * Callers:
 *     BcdMarkAsSystemStore
 *     BcdSetBootBcdAsSystemStore
 *     BcdSetElementDataWithFlags
 *     BiAddStoreFromFile
 *     BiMarkTreatAsSystemStore
 *     BiSaveFirmwareVariable
 *     BiSetFirmwareModified
 *     BiSetObjectDescription
 * Callees:
 *     BiCloseKey
 *     BiOpenKey
 *     RtlInitUnicodeString
 *     ZwSetValueKey
 */

__int64 __fastcall BiSetRegistryValue(
        unsigned __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        ULONG a4,
        PVOID Data,
        ULONG DataSize)
{
  unsigned int i; // esi
  int v11; // edi
  HANDLE KeyHandle; // [rsp+38h] [rbp-50h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF

  DestinationString = 0LL;
  for ( i = 0; ; ++i )
  {
    RtlInitUnicodeString(&DestinationString, a2);
    a1 &= ~2uLL;
    KeyHandle = 0LL;
    if ( a3 )
    {
      v11 = BiOpenKey(a1, a3, 0x2001Fu, &KeyHandle);
      if ( v11 < 0 )
      {
        goto LABEL_5;
      }
    }
    else
    {
      KeyHandle = (HANDLE)a1;
    }
    v11 = ZwSetValueKey(KeyHandle, &DestinationString, 0, a4, Data, DataSize);
LABEL_5:
    if ( KeyHandle != (HANDLE)a1 && KeyHandle )
    {
      BiCloseKey(KeyHandle);
    }
    if ( v11 == -1073741443 )
    {
      __debugbreak();
      if ( i < 5 )
      {
        continue;
      }
    }
    break;
  }
  return (unsigned int)v11;
}
