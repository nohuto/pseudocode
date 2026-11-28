/*
 * XREFs of ?_CanRestoreItems@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18040CFA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBitBucketViewCB::_CanRestoreItems(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  int v6; // edx
  int v7; // ecx
  int v8; // eax
  int v10; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0;
  v10 = 0;
  if ( a2
    && ((v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v10), v6 >= 0)
      ? (v7 = v10)
      : (v7 = 0),
        v7) )
  {
    v8 = 0;
  }
  else
  {
    v8 = 2;
  }
  *a4 = v8;
  return (unsigned int)v6;
}
