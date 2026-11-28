/*
 * XREFs of ?_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18009AEF0
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18009B314 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?_IsInCFD@CProperTreeHost@@AEAA_NXZ @ 0x18009AF6C (-_IsInCFD@CProperTreeHost@@AEAA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall CProperTreeHost::_IsRemovableAndNotInCFD(CProperTreeHost *this, struct IShellItem *a2)
{
  char v3; // di
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( !CProperTreeHost::_IsInCFD(this) )
    return ((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
             a2,
             0x2000000LL,
             v5) == 0;
  return v3;
}
