/*
 * XREFs of ?ShouldShowExtension@CFileSysItemString@@UEAAHXZ @ 0x1803F9CD0
 * Callers:
 *     ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x1803F96C0 (-SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z.c)
 *     ?_ShowExtension@CFSFolder@@IEAAHPEBU_ITEMID_CHILD@@PEFBUIDFOLDER@@@Z @ 0x1804064C0 (-_ShowExtension@CFSFolder@@IEAAHPEBU_ITEMID_CHILD@@PEFBUIDFOLDER@@@Z.c)
 *     ?UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z @ 0x18043C2D8 (-UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSysItemString::ShouldShowExtension(CFileSysItemString *this)
{
  return CFileExtension::_ShouldShowExtension(
           this,
           (((*(_BYTE *)(*((_QWORD *)this + 73) + 2LL) & 0x37) - 49) & 0xFB) == 0);
}
