/*
 * XREFs of ?QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F2DFC
 * Callers:
 *     IPropertyStore_GetUnknown @ 0x18006EC58 (IPropertyStore_GetUnknown.c)
 *     ?GetCachedItemFromShellItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CE850 (-GetCachedItemFromShellItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall QueryInterfacePropVariant(const struct tagPROPVARIANT *a1, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  if ( a1->vt == 13 )
    return (**(__int64 (__fastcall ***)(LARGE_INTEGER, const struct _GUID *))a1->hVal.QuadPart)(a1->hVal, a2);
  result = 2147500034LL;
  if ( a1->vt == 66 )
    return (**(__int64 (__fastcall ***)(LARGE_INTEGER, const struct _GUID *))a1->hVal.QuadPart)(a1->hVal, a2);
  return result;
}
