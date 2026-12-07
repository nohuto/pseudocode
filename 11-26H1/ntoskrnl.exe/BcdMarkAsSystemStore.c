/*
 * XREFs of BcdMarkAsSystemStore
 * Callers:
 *     BcdSetSystemStore
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiReleaseBcdSyncMutant
 *     BiSetRegistryValue
 */

NTSTATUS BcdMarkAsSystemStore(HANDLE BcdStoreHandle)
{
  char v2; // di
  NTSTATUS result; // eax
  NTSTATUS v4; // ebx
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  v2 = (unsigned __int8)BcdStoreHandle & 1;
  result = BiAcquireBcdSyncMutant((unsigned __int8)BcdStoreHandle & 1);
  if ( result >= 0 )
  {
    v5 = 1;
    v4 = BiSetRegistryValue((unsigned __int64)BcdStoreHandle, L"System", L"Description", 4u, &v5, 4u);
    BiReleaseBcdSyncMutant(v2);
    return v4;
  }
  return result;
}
