/*
 * XREFs of ?EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18037B670
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z @ 0x18037BDDC (-_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z.c)
 *     ?_CheckEllapsedTime@CFolderInfoTip@@AEAAJXZ @ 0x18037C218 (-_CheckEllapsedTime@CFolderInfoTip@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderInfoTip::EnterFolder(CFolderInfoTip *this, struct IShellFolder *a2, const ITEMIDLIST *a3)
{
  unsigned int v6; // r9d
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( *((_DWORD *)this + 15) == 1 )
  {
    ++*((_DWORD *)this + 12);
    if ( (unsigned int)SHGetAttributesWithBindCtx(a2, a3, (__int64)a3, 0x80000) != 0x80000
      && DisplayNameOfW((CControlPanelCategoryFolder *)a2, (const struct _ITEMID_CHILD *)a3, 1u, pszPath, 0x104u) >= 0 )
    {
      CFolderInfoTip::_BufferInsert(
        (CFolderInfoTip *)((char *)this - 24),
        (unsigned __int16 *)this + 94,
        (unsigned int *)this + 77,
        v6,
        pszPath,
        *((_DWORD *)this + 12));
    }
  }
  ++*((_DWORD *)this + 15);
  return CFolderInfoTip::_CheckEllapsedTime((CFolderInfoTip *)((char *)this - 24));
}
