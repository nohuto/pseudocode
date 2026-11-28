/*
 * XREFs of FormatApplicationUserModelId @ 0x180065F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall FormatApplicationUserModelId(
        PCWSTR packageFamilyName,
        PCWSTR packageRelativeApplicationId,
        UINT32 *applicationUserModelIdLength,
        PWSTR applicationUserModelId)
{
  unsigned __int16 *v5; // [rsp+28h] [rbp+28h]

  return ARI::Internal::FormatApplicationUserModelId(
           (ARI::Internal *)packageFamilyName,
           (ReservedForLocalUse *)packageRelativeApplicationId,
           (const unsigned __int16 *)applicationUserModelIdLength,
           (unsigned int *)applicationUserModelId,
           v5);
}
