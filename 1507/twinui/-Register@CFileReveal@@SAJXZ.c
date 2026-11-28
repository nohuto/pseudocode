/*
 * XREFs of ?Register@CFileReveal@@SAJXZ @ 0x180369AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCFileReveal@@VElement@DirectUI@@V?$StandardCreator@VCFileReveal@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803699CC (-Register@-$ClassInfo@VCFileReveal@@VElement@DirectUI@@V-$StandardCreator@VCFileReveal@@@3@@Dire.c)
 */

__int64 __fastcall CFileReveal::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CFileReveal,DirectUI::Element,DirectUI::StandardCreator<CFileReveal>>::Register(a1, a2, a3);
}
