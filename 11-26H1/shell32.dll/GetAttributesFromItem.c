/*
 * XREFs of ?GetAttributesFromItem@@YAKPEAUIShellItem@@K@Z
 * Callers:
 *     ?IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetAttributesFromItem(struct IShellItem *a1, __int64 a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0;
  ((void (__fastcall *)(struct IShellItem *, __int64, unsigned int *))lpVtbl->GetAttributes)(a1, a2, &v4);
  return v4;
}
