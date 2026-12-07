/*
 * XREFs of BiCloseStore
 * Callers:
 *     BcdCloseStore
 *     BiOpenSystemStore
 * Callees:
 *     BiCloseKey
 *     BiExportStoreAlterationsToFirmware
 *     BiLogMessage
 *     BiSetFirmwareModified
 *     BiUnloadHiveByHandle
 *     BiWasFirmwareModified
 */

__int64 __fastcall BiCloseStore(__int64 a1, char a2)
{
  unsigned int v2; // edi
  void *v3; // rbx
  __int64 v5; // r8
  int v6; // eax
  void *v7; // r8

  v2 = 0;
  v3 = (void *)(a1 & 0xFFFFFFFFFFFFFFFDuLL);
  if ( (a2 & 4) != 0 && BiWasFirmwareModified(a1 & 0xFFFFFFFFFFFFFFFDuLL) )
  {
    BiLogMessage(2LL, (__int64)L"Exporting alterations to firmware.", v5);
    v6 = BiExportStoreAlterationsToFirmware(v3);
    v2 = v6;
    if ( v6 < 0 )
    {
      BiLogMessage(4LL, (__int64)L"Failed to export alterations to firmware. Status: %x", (unsigned int)v6);
    }
    else
    {
      BiSetFirmwareModified((unsigned __int64)v3, 0, v7);
    }
  }
  if ( (a2 & 2) != 0 )
  {
    BiUnloadHiveByHandle(v3, 0);
  }
  else
  {
    BiCloseKey(v3);
  }
  return v2;
}
