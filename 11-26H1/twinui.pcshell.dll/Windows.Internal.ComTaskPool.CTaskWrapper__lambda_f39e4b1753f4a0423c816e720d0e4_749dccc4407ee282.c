/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f39e4b1753f4a0423c816e720d0e424f___::CTaskWrapper__lambda_f39e4b1753f4a0423c816e720d0e424f_____lambda_f39e4b1753f4a0423c816e720d0e424f___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f39e4b1753f4a0423c816e720d0e424f___
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f39e4b1753f4a0423c816e720d0e424f___::CTaskWrapper__lambda_f39e4b1753f4a0423c816e720d0e424f_____lambda_f39e4b1753f4a0423c816e720d0e424f___(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v4; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  std::wstring::wstring((__int64)(a1 + 2), a2);
  v4 = (_QWORD *)(a2 + 32);
  a1[6] = 0LL;
  if ( a1 + 6 != (_QWORD *)(a2 + 32) )
  {
    a1[6] = *v4;
    *v4 = 0LL;
  }
  a1[7] = *(_QWORD *)(a2 + 40);
  *a1 = &off_180787050;
  return a1;
}
