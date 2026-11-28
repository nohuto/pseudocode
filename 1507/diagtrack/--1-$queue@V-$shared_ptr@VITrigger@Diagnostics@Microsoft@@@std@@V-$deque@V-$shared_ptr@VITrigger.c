/*
 * XREFs of ??1?$queue@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAA@XZ @ 0x180004318
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerBuffer::CTriggerBuffer_::_1_::dtor$0 @ 0x1800E5149 (_Microsoft--Diagnostics--CTriggerBuffer--CTriggerBuffer_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::queue<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::~queue<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>(
        __int64 a1)
{
  return std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>(a1);
}
