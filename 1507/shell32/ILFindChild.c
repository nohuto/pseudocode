/*
 * XREFs of ILFindChild @ 0x1800BE020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPITEMIDLIST __stdcall ILFindChild(LPITEMIDLIST pidlParent, LPCITEMIDLIST pidlChild)
{
  return (LPITEMIDLIST)ILIsParent(pidlParent, pidlChild, 0LL);
}
