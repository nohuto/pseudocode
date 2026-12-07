/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f0c3f3b9dac8c91239cd11dbc79c661___::CTaskWrapper__lambda_3f0c3f3b9dac8c91239cd11dbc79c661_____lambda_3f0c3f3b9dac8c91239cd11dbc79c661___
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f0c3f3b9dac8c91239cd11dbc79c661_____lambda_3f0c3f3b9dac8c91239cd11dbc79c661___
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f0c3f3b9dac8c91239cd11dbc79c661___::CTaskWrapper__lambda_3f0c3f3b9dac8c91239cd11dbc79c661_____lambda_3f0c3f3b9dac8c91239cd11dbc79c661___(
        _QWORD *a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  a1[2] = 0LL;
  if ( a1 + 2 != (_QWORD *)a2 )
  {
    a1[2] = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  a1[3] = *(_QWORD *)(a2 + 8);
  std::wstring::wstring(a1 + 4, (__int64 **)(a2 + 16));
  std::wstring::wstring(a1 + 8, (__int64 **)(a2 + 48));
  *a1 = &off_1807859F8;
  return a1;
}
