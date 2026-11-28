/*
 * XREFs of ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z @ 0x180015290
 * Callers:
 *     ?Close@FindFileHandle@?A0x3f6af734@@QEAAXXZ @ 0x180015228 (-Close@FindFileHandle@-A0x3f6af734@@QEAAXXZ.c)
 * Callees:
 *     FindClose_0 @ 0x180157C0A (FindClose_0.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::DefaultFindCloseCallback(void *a1, void *a2)
{
  FindClose_0(a2);
  return 0LL;
}
