/*
 * XREFs of ?_HaveDeletedItems@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18040E160
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBitBucketViewCB::_HaveDeletedItems(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rcx
  int v6; // ebx

  if ( (*((unsigned int (__fastcall **)(struct IUnknownVtbl *, struct IShellItemArray *))a1[13].lpVtbl->QueryInterface
        + 7))(
         a1[13].lpVtbl,
         a2) )
  {
    v5 = 1LL;
    v6 = 0;
  }
  else
  {
    v5 = 0LL;
    v6 = 2;
  }
  UpdateRecycleBinIcon(v5);
  *a4 = v6;
  return 0LL;
}
