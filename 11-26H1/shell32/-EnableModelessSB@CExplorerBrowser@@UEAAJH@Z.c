/*
 * XREFs of ?EnableModelessSB@CExplorerBrowser@@UEAAJH@Z @ 0x1803237B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::EnableModelessSB(CExplorerBrowser *this, int a2)
{
  int v2; // eax
  bool v3; // zf

  v2 = a2 != 0 ? -1 : 1;
  v3 = v2 + *((_DWORD *)this + 100) == 0;
  *((_DWORD *)this + 100) += v2;
  IUnknown_EnableModeless(*((_QWORD *)this + 13), v3);
  return 0LL;
}
