/*
 * XREFs of VerifyPackageFamilyName @ 0x1800B3B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall VerifyPackageFamilyName(PCWSTR packageFamilyName)
{
  const unsigned __int16 *v1; // rdx

  return ARI::Internal::VerifyPackageFamilyName((ARI::Internal *)packageFamilyName, v1);
}
