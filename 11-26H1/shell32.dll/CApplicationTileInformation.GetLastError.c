/*
 * XREFs of ?GetLastError@CApplicationTileInformation@@UEAAJPEAW4TILE_INSTALLATION_ERROR_INFO@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CApplicationTileInformation::GetLastError(
        CApplicationTileInformation *this,
        enum TILE_INSTALLATION_ERROR_INFO *a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax

  *(_DWORD *)a2 = *((_DWORD *)this + 32);
  *a3 = 0LL;
  result = *((_QWORD *)this + 17);
  if ( result )
  {
    return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, *((const WCHAR **)this + 17), a3);
  }
  return result;
}
