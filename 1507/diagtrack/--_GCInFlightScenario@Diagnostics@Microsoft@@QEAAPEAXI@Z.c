/*
 * XREFs of ??_GCInFlightScenario@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180057B7C
 * Callers:
 *     _std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario_::_Resetp_Microsoft::Diagnostics::CInFlightScenario__::_1_::catch$0 @ 0x1800E4CB6 (_std--shared_ptr_Microsoft--Diagnostics--CInFlightScenario_--_Resetp_Microsoft--Diagnostics--CIn.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CInFlightScenario *__fastcall Microsoft::Diagnostics::CInFlightScenario::`scalar deleting destructor'(
        Microsoft::Diagnostics::CInFlightScenario *this)
{
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)this + 6);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)this + 4);
  operator delete(this);
  return this;
}
