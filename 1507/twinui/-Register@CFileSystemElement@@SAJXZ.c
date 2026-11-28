/*
 * XREFs of ?Register@CFileSystemElement@@SAJXZ @ 0x180366870
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCFileSystemElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCFileSystemElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18036674C (-Register@-$ClassInfo@VCFileSystemElement@@VTouchButton@DirectUI@@V-$StandardCreator@VCFileSyste.c)
 */

__int64 __fastcall CFileSystemElement::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CFileSystemElement,DirectUI::TouchButton,DirectUI::StandardCreator<CFileSystemElement>>::Register(
           a1,
           a2,
           a3);
}
