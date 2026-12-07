/*
 * XREFs of _KeyboardHosting::TextUIViewRegistry::RemoveViewInfosByProcess_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@QEAA@XZ
 */

void __fastcall KeyboardHosting::TextUIViewRegistry::RemoveViewInfosByProcess_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 160) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 160) &= ~1u;
    std::vector<std::shared_ptr<KeyboardHosting::TextUIViewInfo>>::~vector<std::shared_ptr<KeyboardHosting::TextUIViewInfo>>(*(_QWORD *)(a2 + 152));
  }
}
