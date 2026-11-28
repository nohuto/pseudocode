/*
 * XREFs of ?ShouldShow@CPublishedItemEnumerator@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x180471D40
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x180083CF0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?PathMapUNCToLocal@@YAJPEBGPEAPEAG@Z @ 0x1804715BC (-PathMapUNCToLocal@@YAJPEBGPEAPEAG@Z.c)
 *     ?_EnsureDescription@CPublishedItemEnumerator@@AEAAJXZ @ 0x180472430 (-_EnsureDescription@CPublishedItemEnumerator@@AEAAJXZ.c)
 *     ?_GetItemDescAt@CPublishedItemEnumerator@@AEAAJKHPEAPEAUIPublishedItemDescription@@@Z @ 0x18047276C (-_GetItemDescAt@CPublishedItemEnumerator@@AEAAJKHPEAPEAUIPublishedItemDescription@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemEnumerator::ShouldShow(
        CPublishedItemEnumerator *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4)
{
  unsigned int v7; // ebx
  int v8; // r8d
  const WCHAR *v9; // rsi
  unsigned int v10; // edi
  LPCWSTR pszStr2; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR pszStr1; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  struct IPublishedItemDescription *v15; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v16[264]; // [rsp+50h] [rbp-B0h] BYREF

  v7 = 0;
  if ( (int)CPublishedItemEnumerator::_EnsureDescription((CPublishedItemEnumerator *)((char *)this - 8)) >= 0
    && DisplayNameOfW((__int64)a2, a4, 0x8000u, v16, 0x104u) >= 0 )
  {
    pszStr2 = 0LL;
    v9 = v16;
    if ( (int)PathMapUNCToLocal(v16, (unsigned __int16 **)&pszStr2) >= 0 )
      v9 = pszStr2;
    v10 = 0;
    do
    {
      if ( v10 >= *((_DWORD *)this + 8) )
        break;
      v15 = 0LL;
      if ( !(unsigned int)CPublishedItemEnumerator::_GetItemDescAt(
                            (CPublishedItemEnumerator *)((char *)this - 8),
                            v10,
                            v8,
                            &v15) )
      {
        v14 = 0LL;
        if ( (*(int (__fastcall **)(struct IPublishedItemDescription *, GUID *, __int64 *))(*(_QWORD *)v15 + 40LL))(
               v15,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v14) >= 0 )
        {
          pszStr1 = 0LL;
          if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v14 + 40LL))(v14, 2147844096LL, &pszStr1) >= 0 )
          {
            if ( !StrCmpICW(pszStr1, v9) )
              v7 = 1;
            CoTaskMemFree((LPVOID)pszStr1);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        (*(void (__fastcall **)(struct IPublishedItemDescription *))(*(_QWORD *)v15 + 16LL))(v15);
      }
      ++v10;
    }
    while ( !v7 );
    CoTaskMemFree((LPVOID)pszStr2);
  }
  return v7;
}
