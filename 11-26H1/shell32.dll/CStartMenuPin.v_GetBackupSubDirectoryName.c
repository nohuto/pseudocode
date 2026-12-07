/*
 * XREFs of ?v_GetBackupSubDirectoryName@CStartMenuPin@@MEAAJPEAGI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CStartMenuPin::v_GetBackupSubDirectoryName(
        CStartMenuPin *this,
        unsigned __int16 *a2,
        unsigned int a3)
{
  return StringCchCopyW(a2, a3, L"StartMenu");
}
