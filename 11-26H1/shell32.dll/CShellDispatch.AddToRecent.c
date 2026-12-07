/*
 * XREFs of ?AddToRecent@CShellDispatch@@UEAAJUtagVARIANT@@PEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     VariantToIDList
 */

__int64 __fastcall CShellDispatch::AddToRecent(CShellDispatch *this, struct tagVARIANT *a2, unsigned __int16 *a3)
{
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 4) )
  {
    return 2147942405LL;
  }
  pidl = 0LL;
  if ( (int)VariantToIDList((__int64)a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl) < 0
    && (!a3 || StrCmpICW(a3, L"clearall")) )
  {
    return 2147942487LL;
  }
  STORAGE_SHAddToRecentDocs(1LL, (__int64)pidl);
  ILFree(pidl);
  return 0LL;
}
