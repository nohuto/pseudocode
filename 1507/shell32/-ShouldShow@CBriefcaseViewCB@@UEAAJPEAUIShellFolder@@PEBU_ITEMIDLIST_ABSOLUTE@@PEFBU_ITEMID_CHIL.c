/*
 * XREFs of ?ShouldShow@CBriefcaseViewCB@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802C9AD0
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CBriefcaseViewCB::ShouldShow(
        CBriefcaseViewCB *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMID_CHILD *a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  CControlPanelCategoryFolder *v7; // rcx
  WCHAR String1[264]; // [rsp+30h] [rbp-228h] BYREF

  v5 = 0;
  v6 = *((_QWORD *)this + 1);
  if ( v6 )
    v7 = (CControlPanelCategoryFolder *)(v6 + 48);
  else
    v7 = 0LL;
  if ( DisplayNameOfW(v7, a4, 0x8001u, String1, 0x104u) >= 0 && !lstrcmpiW(String1, (LPCWSTR)this + 10) )
    return 1;
  return v5;
}
