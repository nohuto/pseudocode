/*
 * XREFs of ?QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x18008BA24
 * Callers:
 *     IPropertyStore_GetUnknown @ 0x18008B9A0 (IPropertyStore_GetUnknown.c)
 *     GetCachedItemFromShellItem @ 0x1804FD078 (GetCachedItemFromShellItem.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall QueryInterfacePropVariant(const struct tagPROPVARIANT *a1, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 2147500034LL;
  if ( a1->vt == 13 || a1->vt == 66 )
    return (**(__int64 (__fastcall ***)(LARGE_INTEGER, const struct _GUID *, void **))a1->hVal.QuadPart)(
             a1->hVal,
             a2,
             a3);
  return result;
}
