/*
 * XREFs of PackageFullNameFromProductId @ 0x1800B3140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall PackageFullNameFromProductId(
        struct _GUID *this,
        const struct _GUID *a2,
        const struct PACKAGE_ID *a3,
        unsigned int *a4)
{
  return ARI::Internal::PackageFullNameFromProductId(this, a2, a3, a4);
}
