/*
 * XREFs of PackageFamilyNameFromProductId @ 0x1800B3130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall PackageFamilyNameFromProductId(
        struct _GUID *this,
        const struct PACKAGE_ID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  return ARI::Internal::PackageFamilyNameFromProductId(this, a2, a3, a4);
}
