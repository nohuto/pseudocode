/*
 * XREFs of ?SetLatestProcessedVersion@CTileCollection@@UEAAXI@Z @ 0x180063F50
 * Callers:
 *     ?_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180125A0C (-_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileCollection::SetLatestProcessedVersion(CTileCollection *this, int a2)
{
  *((_DWORD *)this + 21) = a2;
}
