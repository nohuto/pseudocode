/*
 * XREFs of ?subtract_final_reference@?$root_implements@VCDesktopSpotlightNextContextMenuVerb@@UIExplorerCommand@@@impl@winrt@@IEAAIXZ @ 0x180225FDC
 * Callers:
 *     ??1?$root_implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@impl@winrt@@MEAA@XZ @ 0x180225FB8 (--1-$root_implements@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PE.c)
 *     ?Release@?$implements@VSkipOwnerDisableSite@@UIServiceProvider@@@winrt@@UEAAKXZ @ 0x180478250 (-Release@-$implements@VSkipOwnerDisableSite@@UIServiceProvider@@@winrt@@UEAAKXZ.c)
 *     ?subtract_reference@?$root_implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@impl@winrt@@IEAAIXZ @ 0x180498538 (-subtract_reference@-$root_implements@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::root_implements<CDesktopSpotlightNextContextMenuVerb,IExplorerCommand>::subtract_final_reference(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 8);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), v1 - 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return winrt::impl::weak_ref<1,1>::decrement_strong((volatile signed __int32 *)(2 * v1));
}
