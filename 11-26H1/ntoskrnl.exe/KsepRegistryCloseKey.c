/*
 * XREFs of KsepRegistryCloseKey
 * Callers:
 *     KsepDbQueryRegistryDeviceData
 *     KsepDbQueryRegistryDeviceDataList
 *     KsepEngineReadFlags
 *     KsepMatchInitBiosInfo
 *     KsepRegistryQueryDriverShims
 *     KseSetDeviceFlags
 * Callees:
 *     ZwClose
 */

NTSTATUS __fastcall KsepRegistryCloseKey(void *a1)
{
  NTSTATUS result; // eax

  if ( a1 )
  {
    result = ZwClose(a1);
    _InterlockedIncrement(&dword_140F154BC);
  }
  return result;
}
