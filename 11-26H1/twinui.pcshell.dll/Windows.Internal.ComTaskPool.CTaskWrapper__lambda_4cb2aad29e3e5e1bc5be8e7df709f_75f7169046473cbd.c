/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4___::CTaskWrapper__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_____lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4___
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_____lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4___
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4___::CTaskWrapper__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_____lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  std::wstring::wstring((_QWORD *)(a1 + 16), (__int64 **)a2);
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a2 + 32);
  *(_BYTE *)(a1 + 52) = *(_BYTE *)(a2 + 36);
  v4 = (_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( a1 + 56 != a2 + 40 )
  {
    *(_QWORD *)(a1 + 56) = *v4;
    *v4 = 0LL;
  }
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)a1 = &off_180786F18;
  return a1;
}
