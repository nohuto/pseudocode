/*
 * XREFs of PrExtExportRecordData
 * Callers:
 *     HalpLoadMicrocode
 * Callees:
 *     GetMicrocodePatchData
 */

__int64 __fastcall PrExtExportRecordData(_DWORD *a1, unsigned __int64 a2, __int64 a3, void **a4)
{
  if ( a1 && *a1 != 1 && *a1 != 2 )
  {
    if ( *a1 == 3 || *a1 == 4 || *a1 == 5 || *a1 == 6 || *a1 == 7 || *a1 == 9 )
    {
      return 3221226021LL;
    }
    if ( *a1 != 13 )
    {
      return 3221225473LL;
    }
  }
  return GetMicrocodePatchData((__int64)a1, a2, a3, a4);
}
