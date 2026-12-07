/*
 * XREFs of ?QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetCachedItemFromShellItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     IPropertyStore_GetUnknown
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall QueryInterfacePropVariant(const struct tagPROPVARIANT *a1, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  if ( a1->vt == 13 )
  {
    return (**(__int64 (__fastcall ***)(LARGE_INTEGER, const struct _GUID *))a1->hVal.QuadPart)(a1->hVal, a2);
  }
  result = 2147500034LL;
  if ( a1->vt == 66 )
  {
    return (**(__int64 (__fastcall ***)(LARGE_INTEGER, const struct _GUID *))a1->hVal.QuadPart)(a1->hVal, a2);
  }
  return result;
}
