/*
 * XREFs of ?OnCreating@CClientExtractIcon@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x180308990
 * Callers:
 *     <none>
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CClientExtractIcon::OnCreating(LPCITEMIDLIST *this, struct ICreateProcessInputs *a2)
{
  WCHAR v4[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (int)SHGetNameAndFlagsW(this[4], 0x8000u, v4, 0x104u, 0LL) >= 0 )
  {
    ((void (__fastcall *)(struct ICreateProcessInputs *, WCHAR *))a2->lpVtbl->SetTitle)(a2, v4);
    ((void (__fastcall *)(struct ICreateProcessInputs *, __int64))a2->lpVtbl->AddStartupFlags)(a2, 2048LL);
  }
  return 0LL;
}
