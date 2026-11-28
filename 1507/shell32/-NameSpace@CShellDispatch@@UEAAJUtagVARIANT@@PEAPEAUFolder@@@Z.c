/*
 * XREFs of ?NameSpace@CShellDispatch@@UEAAJUtagVARIANT@@PEAPEAUFolder@@@Z @ 0x180528FD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x18052DF4C (-CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x18052F758 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 *     VariantToIDList @ 0x1805841E8 (VariantToIDList.c)
 */

__int64 __fastcall CShellDispatch::NameSpace(IUnknown **this, struct tagVARIANT *a2, struct Folder **a3)
{
  int SafeForScripting; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else if ( (int)VariantToIDList(a2, &pv) < 0 )
  {
    return 1;
  }
  else
  {
    SafeForScripting = CFolder_Create(
                         0LL,
                         (const struct _ITEMIDLIST_RELATIVE *)pv,
                         0LL,
                         &GUID_bbcbde60_c3ff_11ce_8350_444553540000,
                         (void **)a3);
    if ( SafeForScripting >= 0 )
    {
      IUnknown_SetSite((IUnknown *)*a3, this[9]);
      if ( *((_DWORD *)this + 4) )
        SafeForScripting = MakeSafeForScripting((struct IUnknown **)a3);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)SafeForScripting;
}
