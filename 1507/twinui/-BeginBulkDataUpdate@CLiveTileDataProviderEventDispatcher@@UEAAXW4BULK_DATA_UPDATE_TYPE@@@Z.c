/*
 * XREFs of ?BeginBulkDataUpdate@CLiveTileDataProviderEventDispatcher@@UEAAXW4BULK_DATA_UPDATE_TYPE@@@Z @ 0x1802B8B00
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_BeginBulkDataUpdate@@YAXW4BULK_DATA_UPDATE_TYPE@@PEAUIUnknown@@@Z @ 0x18057C974 (-IUnknown_BeginBulkDataUpdate@@YAXW4BULK_DATA_UPDATE_TYPE@@PEAUIUnknown@@@Z.c)
 */

DWORD __fastcall CLiveTileDataProviderEventDispatcher::BeginBulkDataUpdate(__int64 a1, unsigned int a2)
{
  DWORD result; // eax

  result = GetCurrentThreadId();
  if ( *(_DWORD *)(a1 + 32) == result )
    return IUnknown_BeginBulkDataUpdate(a2, *(_QWORD *)(a1 + 24));
  return result;
}
