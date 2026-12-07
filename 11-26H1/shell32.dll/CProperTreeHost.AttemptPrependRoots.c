/*
 * XREFs of ?AttemptPrependRoots@CProperTreeHost@@AEAAXXZ
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     ?AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ
 *     SHRegGetUSDWORDW
 */

void __fastcall CProperTreeHost::AttemptPrependRoots(CProperTreeHost *this)
{
  CProperTreeHost::EnsureNeededFolders(this);
  if ( (unsigned int)SHRegGetUSDWORDW(
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                       L"PrependCFDRoots",
                       0) )
  {
    CProperTreeHost::AppendCFDAppRoots((struct IShellItem **)this, 0);
  }
}
