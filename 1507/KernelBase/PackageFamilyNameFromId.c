/*
 * XREFs of PackageFamilyNameFromId @ 0x18006F010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall PackageFamilyNameFromId(
        const PACKAGE_ID *packageId,
        UINT32 *packageFamilyNameLength,
        PWSTR packageFamilyName)
{
  unsigned __int16 *v3; // r9

  return ARI::Internal::PackageFamilyNameFromId(
           (ARI::Internal *)packageId,
           (const struct PACKAGE_ID *)packageFamilyNameLength,
           (unsigned int *)packageFamilyName,
           v3);
}
