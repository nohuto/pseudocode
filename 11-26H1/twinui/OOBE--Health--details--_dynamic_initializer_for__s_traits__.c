/*
 * XREFs of OOBE::Health::details::_dynamic_initializer_for__s_traits__ @ 0x1800AFBB0
 * Callers:
 *     <none>
 * Callees:
 *     ??0OOBEScenarioEvents@details@Health@OOBE@@QEAA@XZ @ 0x1800AFBD0 (--0OOBEScenarioEvents@details@Health@OOBE@@QEAA@XZ.c)
 */

int __fastcall OOBE::Health::details::_dynamic_initializer_for__s_traits__(
        OOBE::Health::details::OOBEScenarioEvents *a1)
{
  OOBE::Health::details::OOBEScenarioEvents::OOBEScenarioEvents(a1);
  return atexit((void (__cdecl *)())OOBE::Health::details::_dynamic_atexit_destructor_for__s_traits__);
}
