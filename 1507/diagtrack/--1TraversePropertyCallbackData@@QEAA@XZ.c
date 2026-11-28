/*
 * XREFs of ??1TraversePropertyCallbackData@@QEAA@XZ @ 0x18004F978
 * Callers:
 *     _Microsoft::Diagnostics::CProperty::TraverseProperty_::_1_::dtor$0 @ 0x1800E40E0 (_Microsoft--Diagnostics--CProperty--TraverseProperty_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CProperty::TraverseProperty_::_1_::dtor$2 @ 0x1800E40F8 (_Microsoft--Diagnostics--CProperty--TraverseProperty_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CProperty::TraverseProperty_::_1_::dtor$3 @ 0x1800E4104 (_Microsoft--Diagnostics--CProperty--TraverseProperty_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CInFlightScenario::WriteInFlightScenarioToFile_::_1_::dtor$7 @ 0x1800E6AE7 (_Microsoft--Diagnostics--CInFlightScenario--WriteInFlightScenarioToFile_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::CreateComplexPropertyJsonValue_::_1_::dtor$2 @ 0x1800E8438 (_Microsoft--Diagnostics--CAsimovTriggerSerializer--CreateComplexPropertyJsonValue_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall TraversePropertyCallbackData::~TraversePropertyCallbackData(void **this)
{
  if ( (unsigned __int64)this[11] >= 8 )
    operator delete(this[8]);
  this[11] = (void *)7;
  this[10] = 0LL;
  *((_WORD *)this + 32) = 0;
  if ( (unsigned __int64)this[4] >= 8 )
    operator delete(this[1]);
  this[4] = (void *)7;
  this[3] = 0LL;
  *((_WORD *)this + 4) = 0;
}
