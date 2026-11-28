/*
 * XREFs of ??1?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@QEAA@XZ @ 0x1800AB3D4
 * Callers:
 *     _Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::ParseFilter_::_1_::dtor$2 @ 0x1800EB6B3 (_Microsoft--Diagnostics--CToggleTraceWithCustomFilterAction--ParseFilter_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<unsigned long,std::vector<ValueTypePair>>::~pair<unsigned long,std::vector<ValueTypePair>>(
        __int64 a1)
{
  std::vector<PropertyKey>::_Tidy(a1 + 8);
}
