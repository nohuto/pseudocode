/*
 * XREFs of ?Resolve@?$weak_ref@$00$00@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$detach_abi@I$0A@@winrt@@YA?A_P$$QEAI@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ?load@?$_Atomic_storage@I$03@std@@QEBAIW4memory_order@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::weak_ref<1,1>::Resolve(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _QWORD *v4; // r8
  int v5; // ecx
  unsigned int v6; // eax
  __int64 v7; // r9
  volatile signed __int32 *v8; // rbx
  signed __int32 v9; // eax
  __int64 v10; // r9
  __int64 v11; // r11
  signed __int32 v12; // edx
  unsigned int v13; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+48h] [rbp+20h] BYREF

  result = std::_Atomic_storage<unsigned int,4>::load(a1 + 24, 0LL, a3);
  v5 = result;
  do
  {
    v13 = result;
    if ( !(_DWORD)result )
    {
      *v4 = 0LL;
      return result;
    }
    v14 = v5 + 1;
    v6 = winrt::detach_abi<unsigned int,0>(&v13);
    v8 = (volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                                      v7 + 24,
                                      v6);
    v9 = winrt::detach_abi<unsigned int,0>(&v14);
    result = (unsigned int)_InterlockedCompareExchange(v8, v9, v12);
    v5 = result;
  }
  while ( v12 != (_DWORD)result );
  result = (***(__int64 (__fastcall ****)(_QWORD, __int64))(v10 + 16))(*(_QWORD *)(v10 + 16), v11);
  _InterlockedDecrement(v8);
  return result;
}
