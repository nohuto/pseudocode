/*
 * XREFs of ?Resolve@?$weak_ref@$0A@$00@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?load@?$_Atomic_storage@I$03@std@@QEBAIW4memory_order@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::weak_ref<0,1>::Resolve(__int64 a1, __int64 a2, __int64 a3)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  __int64 v5; // rdx
  _QWORD *v6; // r8
  __int64 v7; // r9
  __int64 v8; // r10
  signed __int32 v9; // ett
  __int64 result; // rax

  v3 = (volatile signed __int32 *)(a1 + 24);
  v4 = std::_Atomic_storage<unsigned int,4>::load((unsigned int *)(a1 + 24), 0LL, a3, a1);
  while ( v4 )
  {
    v9 = v4;
    v4 = _InterlockedCompareExchange(v3, v4 + 1, v4);
    if ( v9 == v4 )
    {
      result = (***(__int64 (__fastcall ****)(_QWORD, __int64))(v7 + 16))(*(_QWORD *)(v7 + 16), v8);
      _InterlockedDecrement(v3);
      return result;
    }
  }
  *v6 = v5;
  return 0LL;
}
