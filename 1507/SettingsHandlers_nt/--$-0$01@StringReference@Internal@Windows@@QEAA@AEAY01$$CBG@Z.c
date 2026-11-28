/*
 * XREFs of ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x1801DF7D0
 * Callers:
 *     ??$CreatePicker@UIFileOpenPicker@Pickers@Storage@Windows@@@CAddExclusion@DataModel@SystemSettings@@QEAAPEAUIFileOpenPicker@Pickers@Storage@Windows@@QEBG00@Z @ 0x1801DF8B4 (--$CreatePicker@UIFileOpenPicker@Pickers@Storage@Windows@@@CAddExclusion@DataModel@SystemSetting.c)
 *     ??$CreatePicker@UIFolderPicker@Pickers@Storage@Windows@@@CAddExclusion@DataModel@SystemSettings@@QEAAPEAUIFolderPicker@Pickers@Storage@Windows@@QEBG00@Z @ 0x1801DFA90 (--$CreatePicker@UIFolderPicker@Pickers@Storage@Windows@@@CAddExclusion@DataModel@SystemSettings@.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[2])
{
  if ( WindowsCreateStringReference(L"*", 1u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
