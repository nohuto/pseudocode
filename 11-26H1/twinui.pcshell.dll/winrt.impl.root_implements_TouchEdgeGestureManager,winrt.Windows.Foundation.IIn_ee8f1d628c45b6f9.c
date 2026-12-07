/*
 * XREFs of ?subtract_final_reference@?$root_implements@VTouchEdgeGestureManager@@UIInspectable@Foundation@Windows@winrt@@UITouchEdgeGesture@@UIGameFocusEvents@@@impl@winrt@@IEAAIXZ
 * Callers:
 *     ??1?$root_implements@VTouchEdgeGestureManager@@UIInspectable@Foundation@Windows@winrt@@UITouchEdgeGesture@@UIGameFocusEvents@@@impl@winrt@@MEAA@XZ
 *     ?Release@?$implements@VTouchEdgeGestureManager@@UIInspectable@Foundation@Windows@winrt@@UITouchEdgeGesture@@UIGameFocusEvents@@@winrt@@UEAAKXZ
 * Callees:
 *     ?decrement_strong@?$weak_ref@$00$00@impl@winrt@@QEAAIXZ
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z
 */

__int64 __fastcall winrt::impl::root_implements<TouchEdgeGestureManager,winrt::Windows::Foundation::IInspectable,ITouchEdgeGesture,IGameFocusEvents>::subtract_final_reference(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  signed __int64 v3; // rax
  volatile signed __int64 *v4; // rcx
  unsigned int v6; // edx
  signed __int64 v7; // rtt

  v3 = std::_Atomic_storage<unsigned __int64,8>::load(a1 + 8, 0LL, a3);
  do
  {
    if ( v3 < 0 )
    {
      return winrt::impl::weak_ref<1,1>::decrement_strong((volatile signed __int32 *)(2 * v3));
    }
    v6 = v3 - 1;
    v7 = v3;
    v3 = _InterlockedCompareExchange64(v4, v3 - 1, v3);
  }
  while ( v7 != v3 );
  return v6;
}
