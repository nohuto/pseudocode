/*
 * XREFs of ?_AddAggregatorCookieIfAvailable@CDelegateFolderBaseNoUI@@IEAAJPEAUIPropertyBag@@PEAUIBindCtx@@@Z @ 0x18053EF7C
 * Callers:
 *     ?_CreateAndInit@CDelegateFolderBaseNoUI@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180265508 (-_CreateAndInit@CDelegateFolderBaseNoUI@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18013F1E0 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     IUnknown_GetCookieFromProvider @ 0x18053AEE0 (IUnknown_GetCookieFromProvider.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::_AddAggregatorCookieIfAvailable(
        CDelegateFolderBaseNoUI *this,
        struct IPropertyBag *a2,
        struct IBindCtx *a3)
{
  int CookieFromProvider; // ebx
  __int64 v5; // rdx
  CDelegateFolderBaseNoUI *value; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp+18h] BYREF

  value = this;
  CookieFromProvider = 0;
  v8 = 0LL;
  if ( a3
    && (int)GetObjectFromBindCtx(
              a3,
              L"ProgressAggregatorProvider",
              &GUID_00000000_0000_0000_c000_000000000046,
              (void **)&v8) >= 0 )
  {
    LODWORD(value) = 0;
    CookieFromProvider = IUnknown_GetCookieFromProvider(v8, v5, &value);
    if ( CookieFromProvider >= 0 )
      CookieFromProvider = PSPropertyBag_WriteDWORD(a2, L"AggregatorCookie", (DWORD)value);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[2])(v8);
  }
  return (unsigned int)CookieFromProvider;
}
