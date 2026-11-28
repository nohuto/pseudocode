/*
 * XREFs of ?AttemptPrependRoots@CProperTreeHost@@AEAAXXZ @ 0x1803B0B60
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18011DF68 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1801057B0 (SHRegGetUSDWORDW.c)
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ @ 0x180119D40 (-EnsureNeededFolders@CProperTreeHost@@AEAAJXZ.c)
 *     ?AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z @ 0x1803B0980 (-AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z.c)
 */

void __fastcall CProperTreeHost::AttemptPrependRoots(CProperTreeHost *this)
{
  CProperTreeHost::EnsureNeededFolders(this);
  if ( (unsigned int)SHRegGetUSDWORDW(
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                       L"PrependCFDRoots",
                       0) )
    CProperTreeHost::AppendCFDAppRoots((struct IShellItem **)this, 0);
}
