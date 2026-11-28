/*
 * XREFs of ?BeginBulkDataUpdate@CTileModel@@UEAAXW4BULK_DATA_UPDATE_TYPE@@@Z @ 0x1802B3F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileModel::BeginBulkDataUpdate(__int64 a1, unsigned int a2)
{
  return IUnknown_BeginBulkDataUpdate(a2, *(_QWORD *)(a1 + 24));
}
