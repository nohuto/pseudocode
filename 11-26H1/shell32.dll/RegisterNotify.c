/*
 * XREFs of ?RegisterNotify@@YAKPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@KIH@Z
 * Callers:
 *     ?_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z
 * Callees:
 *     <none>
 */

ULONG __fastcall RegisterNotify(HWND a1, UINT a2, const ITEMIDLIST *a3, LONG a4, unsigned int a5, BOOL a6)
{
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-18h] BYREF

  pshcne.fRecursive = a6;
  pshcne.pidl = a3;
  return SHChangeNotifyRegister(a1, 32771, a4, a2, 1, &pshcne);
}
