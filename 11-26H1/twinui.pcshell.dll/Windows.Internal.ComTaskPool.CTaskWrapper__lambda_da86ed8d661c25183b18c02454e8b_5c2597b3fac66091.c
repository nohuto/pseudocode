/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da86ed8d661c25183b18c02454e8bd0c___::CTaskWrapper__lambda_da86ed8d661c25183b18c02454e8bd0c_____lambda_da86ed8d661c25183b18c02454e8bd0c___
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da86ed8d661c25183b18c02454e8bd0c_____lambda_da86ed8d661c25183b18c02454e8bd0c___
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da86ed8d661c25183b18c02454e8bd0c___::CTaskWrapper__lambda_da86ed8d661c25183b18c02454e8bd0c_____lambda_da86ed8d661c25183b18c02454e8bd0c___(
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
  *a1 = &off_1807869F8;
  return a1;
}
