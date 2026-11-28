/*
 * XREFs of ?v_GetBackupSubDirectoryName@CStartMenuPin@@MEAAJPEAGI@Z @ 0x18039A4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartMenuPin::v_GetBackupSubDirectoryName(CStartMenuPin *this, char *a2, unsigned int a3)
{
  return StringCchCopyW(a2, a3, (char *)L"StartMenu");
}
