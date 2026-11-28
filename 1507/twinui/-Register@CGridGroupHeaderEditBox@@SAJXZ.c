/*
 * XREFs of ?Register@CGridGroupHeaderEditBox@@SAJXZ @ 0x180138630
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCGridGroupHeaderEditBox@@VTouchEdit2@DirectUI@@V?$StandardCreator@VCGridGroupHeaderEditBox@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18012AAD0 (-Register@-$ClassInfo@VCGridGroupHeaderEditBox@@VTouchEdit2@DirectUI@@V-$StandardCreator@VCGridG.c)
 */

__int64 __fastcall CGridGroupHeaderEditBox::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CGridGroupHeaderEditBox,DirectUI::TouchEdit2,DirectUI::StandardCreator<CGridGroupHeaderEditBox>>::Register(
           a1,
           a2,
           a3);
}
