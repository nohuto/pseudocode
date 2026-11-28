/*
 * XREFs of ?GetSubQueries@CScopeDialog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18044F180
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::GetSubQueries(CScopeDialog *this, const struct _GUID *a2, void **a3)
{
  __int64 v4; // rcx
  HRESULT v6; // ebx
  IShellItemArray *ppsiItemArray; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 20);
  v6 = -2147467259;
  if ( v4 )
  {
    if ( *(_DWORD *)v4 )
    {
      ppsiItemArray = 0LL;
      v6 = SHCreateShellItemArrayFromIDLists(*(_DWORD *)v4, *(LPCITEMIDLIST **)(v4 + 8), &ppsiItemArray);
      if ( v6 >= 0 )
      {
        v6 = ((__int64 (__fastcall *)(IShellItemArray *, const struct _GUID *, void **))ppsiItemArray->lpVtbl->QueryInterface)(
               ppsiItemArray,
               a2,
               a3);
        ((void (__fastcall *)(IShellItemArray *))ppsiItemArray->lpVtbl->Release)(ppsiItemArray);
      }
    }
  }
  return (unsigned int)v6;
}
