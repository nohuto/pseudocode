/*
 * XREFs of ?_IsLink@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?_IsThereAnyLink@@YA_NPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@@Z
 *     ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall _IsLink(struct IShellItem *a1)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v3; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v3 = 0;
  return ((unsigned int (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(
           a1,
           1073807360LL,
           &v3) == 0;
}
