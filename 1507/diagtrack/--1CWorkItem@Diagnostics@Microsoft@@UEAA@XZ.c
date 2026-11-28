/*
 * XREFs of ??1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x180032768
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@IAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x180031364 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 *     ??1CSetupWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x180031BA8 (--1CSetupWorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GCSetupWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180032730 (--_GCSetupWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CWorkItem::~CWorkItem(Microsoft::Diagnostics::CWorkItem *this)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rsi

  *(_QWORD *)this = &Microsoft::Diagnostics::CWorkItem::`vftable';
  v2 = (_QWORD *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 6);
    while ( v2 != v3 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v2);
      v2 += 2;
    }
    operator delete(*((void **)this + 5));
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
  }
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)this + 3);
}
