/*
 * XREFs of PackageIdFromProductId @ 0x1800B3150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall PackageIdFromProductId(
        struct _GUID *a1,
        const struct _GUID *a2,
        __int64 a3,
        unsigned int *a4,
        unsigned __int16 *a5)
{
  if ( a1 && a2 && a4 && (!*a4 || a5) )
    return ReservedForLocalUse::FormatPackageId(a1, a2, a4, a5);
  else
    return 87;
}
