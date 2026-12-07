/*
 * XREFs of ?GetClassIdentity@CCDBurnFolderPropertyStore@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CCDBurnFolderPropertyStore::GetClassIdentity(
        CCDBurnFolderPropertyStore *this,
        unsigned __int16 **a2)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, L"CDBurnFolderPropStore", a2);
}
