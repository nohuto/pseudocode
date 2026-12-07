/*
 * XREFs of _lambda_929277ac521dc47c3b1fb156be250a52_::operator()
 * Callers:
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_KeyboardHosting::TextUIViewInfo_________lambda_929277ac521dc47c3b1fb156be250a52___
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@UPeoplePaneViewInfo@@@std@@@?$vector@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@V?$allocator@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@UPeoplePaneViewInfo@@@1@QEAV21@AEBV21@@Z
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 */

char __fastcall lambda_929277ac521dc47c3b1fb156be250a52_::operator()(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r9
  _QWORD *v3; // rcx
  __int64 v4; // r9

  if ( *(_DWORD *)(*a2 + 4LL) != *(_DWORD *)a1 )
  {
    return 0;
  }
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD **)(v2 + 8);
  if ( v3 == *(_QWORD **)(v2 + 16) )
  {
    std::vector<std::shared_ptr<PeoplePaneViewInfo>>::_Emplace_reallocate<std::shared_ptr<PeoplePaneViewInfo> const &>(
      (char **)v2,
      *(char **)(v2 + 8),
      a2);
  }
  else
  {
    std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(v3, a2);
    *(_QWORD *)(v4 + 8) += 16LL;
  }
  return 1;
}
