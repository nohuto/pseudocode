/*
 * XREFs of ?IncludeItem@CScopeTreeRootFilter@@UEAAJPEAUIShellItem@@@Z @ 0x18044F230
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeTreeRootFilter::IncludeItem(CScopeTreeRootFilter *this, struct IShellItem *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v5; // ebx
  struct IShellItemVtbl *v6; // rax
  struct IShellItemVtbl *v7; // rax
  __int64 v8; // rdx
  LPCWSTR pszStr2; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  int v12; // [rsp+40h] [rbp-10h] BYREF

  lpVtbl = a2->lpVtbl;
  v12 = 0;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a2, 541065216LL, &v12);
  if ( v5 >= 0 )
  {
    if ( (v12 & 0x20000000) != 0 )
    {
      if ( (v12 & 0x400000) == 0 )
        goto LABEL_9;
      v6 = a2->lpVtbl;
      v11 = 0LL;
      v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))v6->QueryInterface)(
             a2,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v11);
      if ( v5 >= 0 )
      {
        pszStr2 = 0LL;
        if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)v11 + 136LL))(
               v11,
               &PKEY_FileExtension,
               &pszStr2) >= 0 )
        {
          v5 = StrCmpICW(L".library-ms", pszStr2) != 0;
          CoTaskMemFree((LPVOID)pszStr2);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      if ( !v5 )
      {
LABEL_9:
        v7 = a2->lpVtbl;
        v8 = *((_QWORD *)this + 3);
        LODWORD(pszStr2) = 0;
        v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64, LPCWSTR *))v7->Compare)(
               a2,
               v8,
               0x10000000LL,
               &pszStr2);
        if ( v5 >= 0 )
          return v5 == 0;
      }
    }
    else
    {
      return 1;
    }
  }
  return (unsigned int)v5;
}
