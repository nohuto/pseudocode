/*
 * XREFs of ?Register@UINewFolderBar@@SAJXZ @ 0x18043C9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VUINewFolderBar@@VUIInputLimitedEditBoxHost@@V?$StandardCreator@VUINewFolderBar@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18043C8AC (-Register@-$ClassInfo@VUINewFolderBar@@VUIInputLimitedEditBoxHost@@V-$StandardCreator@VUINewFold.c)
 */

__int64 __fastcall UINewFolderBar::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<UINewFolderBar,UIInputLimitedEditBoxHost,DirectUI::StandardCreator<UINewFolderBar>>::Register(
           a1,
           a2,
           a3);
}
