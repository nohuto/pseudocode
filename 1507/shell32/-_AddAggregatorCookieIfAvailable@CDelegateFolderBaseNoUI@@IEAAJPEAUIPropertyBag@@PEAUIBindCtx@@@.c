/*
 * XREFs of ?_AddAggregatorCookieIfAvailable@CDelegateFolderBaseNoUI@@IEAAJPEAUIPropertyBag@@PEAUIBindCtx@@@Z @ 0x18050A198
 * Callers:
 *     ?_CreateAndInit@CDelegateFolderBaseNoUI@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18050A238 (-_CreateAndInit@CDelegateFolderBaseNoUI@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180064E5C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IUnknown_GetCookieFromProvider @ 0x1804E9954 (IUnknown_GetCookieFromProvider.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::_AddAggregatorCookieIfAvailable(
        CDelegateFolderBaseNoUI *this,
        struct IPropertyBag *a2,
        struct IBindCtx *a3)
{
  int CookieFromProvider; // esi
  __int64 v5; // rdx
  CDelegateFolderBaseNoUI *value; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp+18h] BYREF

  value = this;
  CookieFromProvider = 0;
  if ( a3
    && (int)GetObjectFromBindCtx(
              a3,
              L"ProgressAggregatorProvider",
              &GUID_00000000_0000_0000_c000_000000000046,
              (void **)&v8) >= 0 )
  {
    CookieFromProvider = IUnknown_GetCookieFromProvider(v8, v5, &value);
    if ( CookieFromProvider >= 0 )
      CookieFromProvider = PSPropertyBag_WriteDWORD(a2, L"AggregatorCookie", (DWORD)value);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[2])(v8);
  }
  return (unsigned int)CookieFromProvider;
}
