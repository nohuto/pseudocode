/*
 * XREFs of ?Commit@CPackageInformation@@UEAAJH@Z @ 0x1801D91B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CommitApplicationViewNodeUninstall@CPackageInformation@@AEAAXXZ @ 0x1801D91E0 (-_CommitApplicationViewNodeUninstall@CPackageInformation@@AEAAXXZ.c)
 */

__int64 __fastcall CPackageInformation::Commit(CPackageInformation *this)
{
  if ( (unsigned int)(*((_DWORD *)this + 32) + 1) > 1 )
    return CPackageInformation::_CommitApplicationViewNodeInstall(this);
  CPackageInformation::_CommitApplicationViewNodeUninstall(this);
  return 0LL;
}
