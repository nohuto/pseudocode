/*
 * XREFs of ?_IsVolumeRootButNotSymLink@@YA_NPEAUIShellItem2@@@Z @ 0x18042711C
 * Callers:
 *     ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x1804281C8 (-_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall _IsVolumeRootButNotSymLink(struct IShellItem2 *a1)
{
  char v2; // di
  int v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+24h] [rbp-14h] BYREF

  v2 = 0;
  if ( ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, int *))a1->lpVtbl->GetBool)(
         a1,
         &PKEY_Volume_IsRoot,
         &v4) >= 0 )
  {
    if ( v4 )
    {
      v2 = 1;
      if ( ((int (__fastcall *)(struct IShellItem2 *, void *, int *))a1->lpVtbl->GetUInt32)(
             a1,
             &PKEY_FileReparsePointTag,
             &v5) >= 0 )
        return v5 != -1610612724;
    }
  }
  return v2;
}
