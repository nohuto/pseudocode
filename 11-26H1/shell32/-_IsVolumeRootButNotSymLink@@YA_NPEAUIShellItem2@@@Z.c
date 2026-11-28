/*
 * XREFs of ?_IsVolumeRootButNotSymLink@@YA_NPEAUIShellItem2@@@Z @ 0x18014E14C
 * Callers:
 *     ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x18014DF30 (-_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall _IsVolumeRootButNotSymLink(struct IShellItem2 *a1)
{
  struct IShellItem2Vtbl *lpVtbl; // rax
  char v3; // bl
  struct IShellItem2Vtbl *v5; // rax
  int v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h] BYREF

  lpVtbl = a1->lpVtbl;
  v6 = 0;
  v3 = 0;
  if ( ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, int *))lpVtbl->GetBool)(
         a1,
         &PKEY_Volume_IsRoot,
         &v6) >= 0 )
  {
    if ( v6 )
    {
      v5 = a1->lpVtbl;
      v7 = 0;
      v3 = 1;
      if ( ((int (__fastcall *)(struct IShellItem2 *, const struct _tagpropertykey *, int *))v5->GetUInt32)(
             a1,
             &PKEY_FileReparsePointTag,
             &v7) >= 0 )
        return v7 != -1610612724;
    }
  }
  return v3;
}
