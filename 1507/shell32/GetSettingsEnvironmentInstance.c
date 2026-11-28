/*
 * XREFs of GetSettingsEnvironmentInstance @ 0x1800A1E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall GetSettingsEnvironmentInstance(
        struct IInspectable **a1,
        struct SystemSettings::Environment::SettingsEnvironment **a2)
{
  return SystemSettings::Environment::GetSettingsEnvironment(a1, a2);
}
