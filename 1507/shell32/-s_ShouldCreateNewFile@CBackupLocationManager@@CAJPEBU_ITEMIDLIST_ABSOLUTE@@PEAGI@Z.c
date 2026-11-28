/*
 * XREFs of ?s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z @ 0x1804649FC
 * Callers:
 *     ?_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z @ 0x180463718 (-_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z.c)
 *     ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180463A58 (-_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     PathYetAnotherMakeUniqueNameEx @ 0x18011FA74 (PathYetAnotherMakeUniqueNameEx.c)
 */

__int64 __fastcall CBackupLocationManager::s_ShouldCreateNewFile(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        unsigned __int16 *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( PathFileExistsW(a2) && !(unsigned int)PathYetAnotherMakeUniqueNameEx((char *)a2, a2, 0LL, 0LL, 2, 0LL) )
    return (unsigned int)-2147467259;
  return v3;
}
