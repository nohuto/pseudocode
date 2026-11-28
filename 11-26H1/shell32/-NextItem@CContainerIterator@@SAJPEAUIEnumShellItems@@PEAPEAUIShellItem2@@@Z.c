/*
 * XREFs of ?NextItem@CContainerIterator@@SAJPEAUIEnumShellItems@@PEAPEAUIShellItem2@@@Z @ 0x18024501C
 * Callers:
 *     ?s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z @ 0x180474D20 (-s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContainerIterator::NextItem(struct IEnumShellItems *a1, struct IShellItem2 **a2)
{
  struct IEnumShellItemsVtbl *lpVtbl; // rax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  v6 = 0LL;
  v7 = 0;
  v4 = ((__int64 (__fastcall *)(struct IEnumShellItems *, __int64, __int64 *, int *))lpVtbl->Next)(a1, 1LL, &v6, &v7);
  if ( !v4 )
  {
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItem2 **))v6)(
           v6,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
