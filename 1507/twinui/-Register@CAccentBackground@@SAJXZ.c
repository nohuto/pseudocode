/*
 * XREFs of ?Register@CAccentBackground@@SAJXZ @ 0x1801385B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCAccentBackground@@VElement@DirectUI@@V?$StandardCreator@VCAccentBackground@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801337C0 (-Register@-$ClassInfo@VCAccentBackground@@VElement@DirectUI@@V-$StandardCreator@VCAccentBackgrou.c)
 */

__int64 __fastcall CAccentBackground::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CAccentBackground,DirectUI::Element,DirectUI::StandardCreator<CAccentBackground>>::Register(
           a1,
           a2,
           a3);
}
